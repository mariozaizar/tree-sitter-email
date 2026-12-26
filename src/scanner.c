#include "tree_sitter/parser.h"
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

enum TokenType {
  MEDIA_TYPE,
  BOUNDARY_VALUE,
  TRANSFER_ENCODING,
  HEADER_BODY_SEPARATOR,
  MULTIPART_START,
  BOUNDARY_DELIMITER,
  BOUNDARY_END,
  PREAMBLE,
  EPILOGUE,
  HTML_BODY,
  XML_BODY,
  JSON_BODY,
  DIFF_BODY,
  CALENDAR_BODY,
  RFC822_BODY,
  DSN_LINE_START,
  BASE64_BODY,
  QP_LINE_START,
  PLAIN_LINE_START,
  MBOX_FROM_MARKER,
};

enum ContentTypeKind {
  CT_PLAIN = 0,
  CT_HTML = 1,
  CT_MULTIPART = 2,
  CT_OTHER = 3,
  CT_XML = 4,
  CT_JSON = 5,
  CT_DIFF = 6,
  CT_CALENDAR = 7,
  CT_RFC822 = 8,
  CT_DELIVERY_STATUS = 9,
};

enum TransferEncodingKind {
  ENC_NONE = 0,
  ENC_BASE64 = 1,
  ENC_QP = 2,
};

#define MAX_BOUNDARY_DEPTH 8
#define MAX_BOUNDARY_LEN 72

typedef struct {
  uint8_t is_mbox;
  uint8_t boundary_depth;
  uint8_t part_content_type;
  uint8_t part_encoding;
  uint8_t boundary_lens[MAX_BOUNDARY_DEPTH];
  char boundaries[MAX_BOUNDARY_DEPTH][MAX_BOUNDARY_LEN];
} Scanner;

static void reset_part_state(Scanner *s) {
  s->part_content_type = CT_PLAIN;
  s->part_encoding = ENC_NONE;
}

void *tree_sitter_email_external_scanner_create(void) {
  Scanner *s = calloc(1, sizeof(Scanner));
  return s;
}

void tree_sitter_email_external_scanner_destroy(void *payload) {
  free(payload);
}

unsigned tree_sitter_email_external_scanner_serialize(void *payload, char *buffer) {
  Scanner *s = (Scanner *)payload;
  unsigned size = 0;
  buffer[size++] = (char)s->is_mbox;
  buffer[size++] = (char)s->boundary_depth;
  buffer[size++] = (char)s->part_content_type;
  buffer[size++] = (char)s->part_encoding;

  uint8_t depth = s->boundary_depth;
  if (depth > MAX_BOUNDARY_DEPTH) depth = MAX_BOUNDARY_DEPTH;

  for (uint8_t i = 0; i < depth; i++) {
    uint8_t len = s->boundary_lens[i];
    if (len > MAX_BOUNDARY_LEN) len = MAX_BOUNDARY_LEN;
    if (size + 1 + len >= TREE_SITTER_SERIALIZATION_BUFFER_SIZE) break;
    buffer[size++] = (char)len;
    memcpy(buffer + size, s->boundaries[i], len);
    size += len;
  }
  return size;
}

void tree_sitter_email_external_scanner_deserialize(void *payload, const char *buffer, unsigned length) {
  Scanner *s = (Scanner *)payload;
  memset(s, 0, sizeof(Scanner));
  if (length < 4) return;

  unsigned pos = 0;
  s->is_mbox = (uint8_t)buffer[pos++];
  s->boundary_depth = (uint8_t)buffer[pos++];
  if (s->boundary_depth > MAX_BOUNDARY_DEPTH) {
    s->boundary_depth = MAX_BOUNDARY_DEPTH;
  }
  s->part_content_type = (uint8_t)buffer[pos++];
  s->part_encoding = (uint8_t)buffer[pos++];

  for (uint8_t i = 0; i < s->boundary_depth; i++) {
    if (pos >= length) {
      s->boundary_depth = i;
      break;
    }
    uint8_t len = (uint8_t)buffer[pos++];
    if (len > MAX_BOUNDARY_LEN) len = MAX_BOUNDARY_LEN;
    if (pos + len > length) {
      s->boundary_depth = i;
      break;
    }
    s->boundary_lens[i] = len;
    memcpy(s->boundaries[i], buffer + pos, len);
    pos += len;
  }
}

static inline void advance(TSLexer *lexer) {
  lexer->advance(lexer, false);
}

static inline bool is_eof(TSLexer *lexer) {
  return lexer->eof(lexer);
}

static inline char ascii_lower(char c) {
  return (c >= 'A' && c <= 'Z') ? (char)(c + ('a' - 'A')) : c;
}

static bool ascii_ieq(const char *a, size_t a_len, const char *b) {
  size_t i = 0;
  for (; i < a_len && b[i] != '\0'; i++) {
    if (ascii_lower(a[i]) != ascii_lower(b[i])) {
      return false;
    }
  }
  return i == a_len && b[i] == '\0';
}

static bool ascii_iprefix(const char *a, size_t a_len, const char *prefix) {
  for (size_t i = 0; prefix[i] != '\0'; i++) {
    if (i >= a_len || ascii_lower(a[i]) != ascii_lower(prefix[i])) {
      return false;
    }
  }
  return true;
}

static bool ascii_isuffix(const char *a, size_t a_len, const char *suffix) {
  size_t s_len = 0;
  while (suffix[s_len] != '\0') s_len++;
  if (a_len < s_len) return false;
  size_t offset = a_len - s_len;
  for (size_t i = 0; i < s_len; i++) {
    if (ascii_lower(a[offset + i]) != ascii_lower(suffix[i])) {
      return false;
    }
  }
  return true;
}

static void consume_line_ending(TSLexer *lexer) {
  if (lexer->lookahead == '\r') {
    advance(lexer);
  }
  if (lexer->lookahead == '\n') {
    advance(lexer);
  }
}

static void skip_to_eol(TSLexer *lexer) {
  while (!is_eof(lexer) && lexer->lookahead != '\r' && lexer->lookahead != '\n') {
    advance(lexer);
  }
  consume_line_ending(lexer);
}

// Check if the current line (at column 0) matches a boundary in the stack.
// Returns the matched stack index (0..depth-1), or -1 if no match.
// Sets *is_end = true if it is a closing "--boundary--" line.
// Note: advances lexer as it inspects; caller MUST call mark_end before calling
// if it wants to rewind!
static int match_boundary_at_bol(Scanner *s, TSLexer *lexer, bool *is_end) {
  *is_end = false;
  if (s->boundary_depth == 0) return -1;
  if (lexer->lookahead != '-') return -1;
  advance(lexer);
  if (lexer->lookahead != '-') return -1;
  advance(lexer);

  char line_buf[MAX_BOUNDARY_LEN + 4];
  uint8_t line_len = 0;
  while (!is_eof(lexer) && lexer->lookahead != '\r' && lexer->lookahead != '\n' &&
         line_len < MAX_BOUNDARY_LEN + 3) {
    line_buf[line_len++] = (char)lexer->lookahead;
    advance(lexer);
  }

  // Trim trailing linear whitespace (RFC 2046 allows transport padding after boundary)
  uint8_t trimmed_len = line_len;
  while (trimmed_len > 0 && (line_buf[trimmed_len - 1] == ' ' || line_buf[trimmed_len - 1] == '\t')) {
    trimmed_len--;
  }

  // Check from innermost boundary outward
  for (int i = (int)s->boundary_depth - 1; i >= 0; i--) {
    uint8_t blen = s->boundary_lens[i];
    if (trimmed_len == blen && memcmp(line_buf, s->boundaries[i], blen) == 0) {
      // Ensure rest of line is only whitespace
      while (!is_eof(lexer) && (lexer->lookahead == ' ' || lexer->lookahead == '\t')) {
        advance(lexer);
      }
      if (is_eof(lexer) || lexer->lookahead == '\r' || lexer->lookahead == '\n') {
        *is_end = false;
        return i;
      }
    } else if (trimmed_len == blen + 2 &&
               memcmp(line_buf, s->boundaries[i], blen) == 0 &&
               line_buf[blen] == '-' && line_buf[blen + 1] == '-') {
      while (!is_eof(lexer) && (lexer->lookahead == ' ' || lexer->lookahead == '\t')) {
        advance(lexer);
      }
      if (is_eof(lexer) || lexer->lookahead == '\r' || lexer->lookahead == '\n') {
        *is_end = true;
        return i;
      }
    }
  }

  return -1;
}

// Check if current line starts with "From " (MBOX separator).
// Advances lexer while checking; caller must mark_end beforehand.
static bool match_mbox_from_at_bol(TSLexer *lexer) {
  const char *prefix = "From ";
  for (int i = 0; i < 5; i++) {
    if (lexer->lookahead != prefix[i]) return false;
    advance(lexer);
  }
  return true;
}

static bool scan_media_type(Scanner *s, TSLexer *lexer) {
  char buf[64];
  size_t len = 0;
  while (!is_eof(lexer)) {
    int32_t c = lexer->lookahead;
    if (c == ';' || c == ' ' || c == '\t' || c == '\r' || c == '\n') break;
    if (len < sizeof(buf) - 1) {
      buf[len++] = (char)c;
    }
    advance(lexer);
  }
  if (len == 0) return false;
  buf[len] = '\0';

  if (ascii_ieq(buf, len, "text/html") || ascii_ieq(buf, len, "text/x-amp-html")) {
    s->part_content_type = CT_HTML;
  } else if (ascii_iprefix(buf, len, "multipart/")) {
    s->part_content_type = CT_MULTIPART;
  } else if (ascii_ieq(buf, len, "text/xml") || ascii_ieq(buf, len, "application/xml") ||
             ascii_isuffix(buf, len, "+xml")) {
    s->part_content_type = CT_XML;
  } else if (ascii_ieq(buf, len, "application/json") || ascii_ieq(buf, len, "text/json") ||
             ascii_isuffix(buf, len, "+json")) {
    s->part_content_type = CT_JSON;
  } else if (ascii_ieq(buf, len, "text/x-diff") || ascii_ieq(buf, len, "text/x-patch") ||
             ascii_ieq(buf, len, "application/x-patch")) {
    s->part_content_type = CT_DIFF;
  } else if (ascii_ieq(buf, len, "text/calendar")) {
    s->part_content_type = CT_CALENDAR;
  } else if (ascii_ieq(buf, len, "message/rfc822")) {
    s->part_content_type = CT_RFC822;
  } else if (ascii_ieq(buf, len, "message/delivery-status")) {
    s->part_content_type = CT_DELIVERY_STATUS;
  } else if (ascii_iprefix(buf, len, "text/")) {
    s->part_content_type = CT_PLAIN;
  } else {
    s->part_content_type = CT_OTHER;
  }

  lexer->mark_end(lexer);
  lexer->result_symbol = MEDIA_TYPE;
  return true;
}

static bool scan_boundary_value(Scanner *s, TSLexer *lexer) {
  char raw[MAX_BOUNDARY_LEN];
  uint8_t raw_len = 0;
  bool quoted = false;

  if (lexer->lookahead == '"') {
    quoted = true;
    advance(lexer);
    while (!is_eof(lexer) && lexer->lookahead != '"' &&
           lexer->lookahead != '\r' && lexer->lookahead != '\n') {
      if (raw_len < MAX_BOUNDARY_LEN) {
        raw[raw_len++] = (char)lexer->lookahead;
      }
      advance(lexer);
    }
    if (lexer->lookahead == '"') {
      advance(lexer);
    }
  } else {
    while (!is_eof(lexer) && lexer->lookahead != ';' &&
           lexer->lookahead != ' ' && lexer->lookahead != '\t' &&
           lexer->lookahead != '\r' && lexer->lookahead != '\n') {
      if (raw_len < MAX_BOUNDARY_LEN) {
        raw[raw_len++] = (char)lexer->lookahead;
      }
      advance(lexer);
    }
  }

  if (raw_len == 0 && !quoted) return false;

  if (raw_len > 0 && s->boundary_depth < MAX_BOUNDARY_DEPTH) {
    uint8_t idx = s->boundary_depth++;
    s->boundary_lens[idx] = raw_len;
    memcpy(s->boundaries[idx], raw, raw_len);
  }

  lexer->mark_end(lexer);
  lexer->result_symbol = BOUNDARY_VALUE;
  return true;
}

static bool scan_transfer_encoding(Scanner *s, TSLexer *lexer) {
  char buf[32];
  size_t len = 0;
  while (!is_eof(lexer)) {
    int32_t c = lexer->lookahead;
    if (c == ' ' || c == '\t' || c == '\r' || c == '\n' || c == ';') break;
    if (len < sizeof(buf) - 1) {
      buf[len++] = (char)c;
    }
    advance(lexer);
  }
  if (len == 0) return false;
  buf[len] = '\0';

  if (ascii_ieq(buf, len, "base64")) {
    s->part_encoding = ENC_BASE64;
  } else if (ascii_ieq(buf, len, "quoted-printable")) {
    s->part_encoding = ENC_QP;
  } else {
    s->part_encoding = ENC_NONE;
  }

  lexer->mark_end(lexer);
  lexer->result_symbol = TRANSFER_ENCODING;
  return true;
}

// Scan body content line-by-line until an active boundary, mbox "From " (if top-level mbox), or EOF.
static bool scan_body_block(Scanner *s, TSLexer *lexer, enum TokenType symbol) {
  bool consumed_any = false;
  lexer->mark_end(lexer);

  while (!is_eof(lexer)) {
    // At start of each line, check for active boundary or top-level mbox separator
    if (s->boundary_depth > 0 && lexer->lookahead == '-') {
      bool is_end = false;
      int matched = match_boundary_at_bol(s, lexer, &is_end);
      if (matched >= 0) {
        // Stop BEFORE this boundary line (mark_end already points to start of line)
        break;
      }
      // Not a boundary: finish the rest of this line
      skip_to_eol(lexer);
      lexer->mark_end(lexer);
      consumed_any = true;
      continue;
    }

    if (s->is_mbox && s->boundary_depth == 0 && lexer->lookahead == 'F') {
      if (match_mbox_from_at_bol(lexer)) {
        // Stop BEFORE the next mbox message
        break;
      }
      skip_to_eol(lexer);
      lexer->mark_end(lexer);
      consumed_any = true;
      continue;
    }

    skip_to_eol(lexer);
    lexer->mark_end(lexer);
    consumed_any = true;
  }

  if (!consumed_any) return false;
  lexer->result_symbol = symbol;
  return true;
}

// Zero-width check at start of a body line: returns true if more body lines remain
// (i.e., not EOF, not an active MIME boundary, and not a top-level MBOX "From " line).
static bool scan_body_line_start(Scanner *s, TSLexer *lexer, enum TokenType symbol) {
  if (is_eof(lexer)) return false;

  lexer->mark_end(lexer);

  if (s->boundary_depth > 0 && lexer->lookahead == '-') {
    bool is_end = false;
    if (match_boundary_at_bol(s, lexer, &is_end) >= 0) {
      return false;
    }
  }

  if (s->is_mbox && s->boundary_depth == 0 && lexer->lookahead == 'F') {
    if (match_mbox_from_at_bol(lexer)) {
      return false;
    }
  }

  // mark_end remains at start of line (zero-width token)
  lexer->result_symbol = symbol;
  return true;
}

bool tree_sitter_email_external_scanner_scan(
  void *payload,
  TSLexer *lexer,
  const bool *valid_symbols
) {
  Scanner *s = (Scanner *)payload;

  // Guard against error recovery mode where all external tokens are valid
  bool in_error_recovery = valid_symbols[MEDIA_TYPE] &&
                           valid_symbols[BOUNDARY_VALUE] &&
                           valid_symbols[TRANSFER_ENCODING] &&
                           valid_symbols[HTML_BODY] &&
                           valid_symbols[PLAIN_LINE_START];
  if (in_error_recovery) return false;

  // 1. Header-specific external tokens
  if (valid_symbols[MEDIA_TYPE]) {
    return scan_media_type(s, lexer);
  }
  if (valid_symbols[BOUNDARY_VALUE]) {
    return scan_boundary_value(s, lexer);
  }
  if (valid_symbols[TRANSFER_ENCODING]) {
    return scan_transfer_encoding(s, lexer);
  }

  // 2. MBOX "From " line at start of message
  if (valid_symbols[MBOX_FROM_MARKER] && lexer->lookahead == 'F') {
    lexer->mark_end(lexer);
    if (match_mbox_from_at_bol(lexer)) {
      s->is_mbox = 1;
      s->boundary_depth = 0;
      reset_part_state(s);
      lexer->mark_end(lexer);
      lexer->result_symbol = MBOX_FROM_MARKER;
      return true;
    }
    return false;
  }

  // 3. Blank line separating headers from body
  if (valid_symbols[HEADER_BODY_SEPARATOR]) {
    if (lexer->lookahead == '\r') {
      advance(lexer);
      if (lexer->lookahead == '\n') {
        advance(lexer);
        lexer->mark_end(lexer);
        lexer->result_symbol = HEADER_BODY_SEPARATOR;
        return true;
      }
      return false;
    }
    if (lexer->lookahead == '\n') {
      advance(lexer);
      lexer->mark_end(lexer);
      lexer->result_symbol = HEADER_BODY_SEPARATOR;
      return true;
    }
  }

  // 3b. Zero-width marker to enter multipart_body deterministically
  if (valid_symbols[MULTIPART_START] && s->part_content_type == CT_MULTIPART && s->boundary_depth > 0) {
    lexer->mark_end(lexer);
    lexer->result_symbol = MULTIPART_START;
    return true;
  }

  // 4. MIME boundary delimiter or closing boundary
  if ((valid_symbols[BOUNDARY_DELIMITER] || valid_symbols[BOUNDARY_END]) &&
      s->boundary_depth > 0 && lexer->lookahead == '-') {
    lexer->mark_end(lexer);
    bool is_end = false;
    int matched = match_boundary_at_bol(s, lexer, &is_end);
    if (matched >= 0) {
      int top = (int)s->boundary_depth - 1;
      if (matched == top) {
        if (!is_end && valid_symbols[BOUNDARY_DELIMITER]) {
          consume_line_ending(lexer);
          reset_part_state(s);
          lexer->mark_end(lexer);
          lexer->result_symbol = BOUNDARY_DELIMITER;
          return true;
        }
        if (is_end && valid_symbols[BOUNDARY_END]) {
          consume_line_ending(lexer);
          s->boundary_depth = (uint8_t)matched;
          reset_part_state(s);
          lexer->mark_end(lexer);
          lexer->result_symbol = BOUNDARY_END;
          return true;
        }
      }
      // If an outer boundary was matched while inside an unclosed inner multipart,
      // do not consume it as an inner token — let the parser close the inner multipart first.
      return false;
    }
  }

  // 5. Multipart preamble (only when current container is multipart and has an active boundary)
  if (valid_symbols[PREAMBLE] && s->part_content_type == CT_MULTIPART && s->boundary_depth > 0) {
    return scan_body_block(s, lexer, PREAMBLE);
  }

  // 6. Multipart epilogue (trailing text after --boundary--)
  if (valid_symbols[EPILOGUE]) {
    return scan_body_block(s, lexer, EPILOGUE);
  }

  // 7. Body blocks (only when NOT a multipart container with an active boundary)
  if (!(s->part_content_type == CT_MULTIPART && s->boundary_depth > 0)) {
    if (valid_symbols[BASE64_BODY] && s->part_encoding == ENC_BASE64) {
      return scan_body_block(s, lexer, BASE64_BODY);
    }
    if (valid_symbols[HTML_BODY] && s->part_content_type == CT_HTML) {
      return scan_body_block(s, lexer, HTML_BODY);
    }
    if (valid_symbols[XML_BODY] && s->part_content_type == CT_XML) {
      return scan_body_block(s, lexer, XML_BODY);
    }
    if (valid_symbols[JSON_BODY] && s->part_content_type == CT_JSON) {
      return scan_body_block(s, lexer, JSON_BODY);
    }
    if (valid_symbols[DIFF_BODY] && s->part_content_type == CT_DIFF) {
      return scan_body_block(s, lexer, DIFF_BODY);
    }
    if (valid_symbols[CALENDAR_BODY] && s->part_content_type == CT_CALENDAR) {
      return scan_body_block(s, lexer, CALENDAR_BODY);
    }
    if (valid_symbols[RFC822_BODY] && s->part_content_type == CT_RFC822) {
      return scan_body_block(s, lexer, RFC822_BODY);
    }
    if (valid_symbols[DSN_LINE_START] && s->part_content_type == CT_DELIVERY_STATUS) {
      return scan_body_line_start(s, lexer, DSN_LINE_START);
    }
    if (valid_symbols[QP_LINE_START] && s->part_encoding == ENC_QP) {
      return scan_body_line_start(s, lexer, QP_LINE_START);
    }
    if (valid_symbols[PLAIN_LINE_START] && s->part_encoding != ENC_QP && s->part_content_type != CT_DELIVERY_STATUS) {
      return scan_body_line_start(s, lexer, PLAIN_LINE_START);
    }
  }

  return false;
}
