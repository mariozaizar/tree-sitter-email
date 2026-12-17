#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 595
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 127
#define ALIAS_COUNT 0
#define TOKEN_COUNT 81
#define EXTERNAL_TOKEN_COUNT 20
#define FIELD_COUNT 8
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 19

enum ts_symbol_identifiers {
  aux_sym_mbox_from_line_token1 = 1,
  aux_sym_mbox_from_line_token2 = 2,
  aux_sym_mbox_from_line_token3 = 3,
  aux_sym_content_type_header_token1 = 4,
  anon_sym_COLON = 5,
  anon_sym_SEMI = 6,
  aux_sym_boundary_parameter_token1 = 7,
  anon_sym_EQ = 8,
  aux_sym_header_parameter_token1 = 9,
  aux_sym_header_parameter_token2 = 10,
  aux_sym_transfer_encoding_header_token1 = 11,
  anon_sym_Received = 12,
  anon_sym_received = 13,
  anon_sym_RECEIVED = 14,
  aux_sym_received_header_token1 = 15,
  aux_sym_received_header_token2 = 16,
  aux_sym_received_header_token3 = 17,
  anon_sym_from = 18,
  anon_sym_by = 19,
  anon_sym_via = 20,
  anon_sym_with = 21,
  anon_sym_id = 22,
  anon_sym_for = 23,
  anon_sym_FROM = 24,
  anon_sym_BY = 25,
  anon_sym_VIA = 26,
  anon_sym_WITH = 27,
  anon_sym_ID = 28,
  anon_sym_FOR = 29,
  aux_sym_address_header_token1 = 30,
  anon_sym_COMMA = 31,
  sym__address_word = 32,
  anon_sym_LT = 33,
  aux_sym_angle_address_token1 = 34,
  anon_sym_GT = 35,
  sym_email_address = 36,
  aux_sym_subject_header_token1 = 37,
  aux_sym_date_header_token1 = 38,
  aux_sym_message_id_header_token1 = 39,
  aux_sym_message_id_header_token2 = 40,
  sym_message_id = 41,
  aux_sym_unstructured_value_token1 = 42,
  sym_header_comment = 43,
  sym_url = 44,
  sym_ip_address = 45,
  anon_sym_EQ_QMARK = 46,
  aux_sym_encoded_word_token1 = 47,
  anon_sym_QMARK = 48,
  aux_sym_encoded_word_token2 = 49,
  aux_sym_encoded_word_token3 = 50,
  anon_sym_QMARK_EQ = 51,
  sym_quoted_string = 52,
  aux_sym__fws_token1 = 53,
  sym__newline = 54,
  aux_sym__qp_line_token1 = 55,
  sym_qp_escape = 56,
  sym_qp_soft_break = 57,
  aux_sym__plain_line_token1 = 58,
  aux_sym__plain_line_token2 = 59,
  sym_quoted_line = 60,
  sym__media_type = 61,
  sym__boundary_value = 62,
  sym__transfer_encoding = 63,
  sym__header_body_separator = 64,
  sym__multipart_start = 65,
  sym_boundary_delimiter = 66,
  sym_boundary_end = 67,
  sym_preamble = 68,
  sym_epilogue = 69,
  sym_html_body = 70,
  sym_xml_body = 71,
  sym_json_body = 72,
  sym_diff_body = 73,
  sym_calendar_body = 74,
  sym_rfc822_body = 75,
  sym_delivery_status_body = 76,
  sym_base64_body = 77,
  sym__qp_line_start = 78,
  sym__plain_line_start = 79,
  sym__mbox_from_marker = 80,
  sym_source_file = 81,
  sym_mbox_message = 82,
  sym_message = 83,
  sym_mbox_from_line = 84,
  sym_header_section = 85,
  sym_header = 86,
  sym_content_type_header = 87,
  sym_boundary_parameter = 88,
  sym_header_parameter = 89,
  sym_transfer_encoding_header = 90,
  sym_received_header = 91,
  sym_received_keyword = 92,
  sym_address_header = 93,
  sym_address_list = 94,
  sym_mailbox = 95,
  sym_display_name = 96,
  sym__display_name_atom = 97,
  sym_angle_address = 98,
  sym_subject_header = 99,
  sym_date_header = 100,
  sym_message_id_header = 101,
  sym_generic_header = 102,
  sym_header_name = 103,
  sym_unstructured_value = 104,
  sym_encoded_word = 105,
  sym__fws = 106,
  sym_body = 107,
  sym_multipart_body = 108,
  sym_mime_part = 109,
  sym_quoted_printable_body = 110,
  sym__qp_line = 111,
  sym_plain_body = 112,
  sym__plain_line = 113,
  aux_sym_source_file_repeat1 = 114,
  aux_sym_header_section_repeat1 = 115,
  aux_sym_content_type_header_repeat1 = 116,
  aux_sym_received_header_repeat1 = 117,
  aux_sym_address_list_repeat1 = 118,
  aux_sym_display_name_repeat1 = 119,
  aux_sym_message_id_header_repeat1 = 120,
  aux_sym_unstructured_value_repeat1 = 121,
  aux_sym_multipart_body_repeat1 = 122,
  aux_sym_quoted_printable_body_repeat1 = 123,
  aux_sym__qp_line_repeat1 = 124,
  aux_sym_plain_body_repeat1 = 125,
  aux_sym__plain_line_repeat1 = 126,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym_mbox_from_line_token1] = "email_address",
  [aux_sym_mbox_from_line_token2] = "mbox_from_line_token2",
  [aux_sym_mbox_from_line_token3] = "timestamp",
  [aux_sym_content_type_header_token1] = "header_name",
  [anon_sym_COLON] = ":",
  [anon_sym_SEMI] = ";",
  [aux_sym_boundary_parameter_token1] = "parameter_name",
  [anon_sym_EQ] = "=",
  [aux_sym_header_parameter_token1] = "header_parameter_token1",
  [aux_sym_header_parameter_token2] = "parameter_value",
  [aux_sym_transfer_encoding_header_token1] = "header_name",
  [anon_sym_Received] = "header_name",
  [anon_sym_received] = "header_name",
  [anon_sym_RECEIVED] = "header_name",
  [aux_sym_received_header_token1] = "header_text",
  [aux_sym_received_header_token2] = "header_text",
  [aux_sym_received_header_token3] = "date_value",
  [anon_sym_from] = "from",
  [anon_sym_by] = "by",
  [anon_sym_via] = "via",
  [anon_sym_with] = "with",
  [anon_sym_id] = "id",
  [anon_sym_for] = "for",
  [anon_sym_FROM] = "FROM",
  [anon_sym_BY] = "BY",
  [anon_sym_VIA] = "VIA",
  [anon_sym_WITH] = "WITH",
  [anon_sym_ID] = "ID",
  [anon_sym_FOR] = "FOR",
  [aux_sym_address_header_token1] = "header_name",
  [anon_sym_COMMA] = ",",
  [sym__address_word] = "display_name_word",
  [anon_sym_LT] = "<",
  [aux_sym_angle_address_token1] = "email_address",
  [anon_sym_GT] = ">",
  [sym_email_address] = "email_address",
  [aux_sym_subject_header_token1] = "header_name",
  [aux_sym_date_header_token1] = "header_name",
  [aux_sym_message_id_header_token1] = "header_name",
  [aux_sym_message_id_header_token2] = "header_text",
  [sym_message_id] = "message_id",
  [aux_sym_unstructured_value_token1] = "header_text",
  [sym_header_comment] = "header_comment",
  [sym_url] = "url",
  [sym_ip_address] = "ip_address",
  [anon_sym_EQ_QMARK] = "=\?",
  [aux_sym_encoded_word_token1] = "charset",
  [anon_sym_QMARK] = "\?",
  [aux_sym_encoded_word_token2] = "encoding",
  [aux_sym_encoded_word_token3] = "encoded_text",
  [anon_sym_QMARK_EQ] = "\?=",
  [sym_quoted_string] = "quoted_string",
  [aux_sym__fws_token1] = "_fws_token1",
  [sym__newline] = "_newline",
  [aux_sym__qp_line_token1] = "_qp_line_token1",
  [sym_qp_escape] = "qp_escape",
  [sym_qp_soft_break] = "qp_soft_break",
  [aux_sym__plain_line_token1] = "_plain_line_token1",
  [aux_sym__plain_line_token2] = "_plain_line_token2",
  [sym_quoted_line] = "quoted_line",
  [sym__media_type] = "media_type",
  [sym__boundary_value] = "parameter_value",
  [sym__transfer_encoding] = "encoding_value",
  [sym__header_body_separator] = "_header_body_separator",
  [sym__multipart_start] = "_multipart_start",
  [sym_boundary_delimiter] = "boundary_delimiter",
  [sym_boundary_end] = "boundary_end",
  [sym_preamble] = "preamble",
  [sym_epilogue] = "epilogue",
  [sym_html_body] = "html_body",
  [sym_xml_body] = "xml_body",
  [sym_json_body] = "json_body",
  [sym_diff_body] = "diff_body",
  [sym_calendar_body] = "calendar_body",
  [sym_rfc822_body] = "rfc822_body",
  [sym_delivery_status_body] = "delivery_status_body",
  [sym_base64_body] = "base64_body",
  [sym__qp_line_start] = "_qp_line_start",
  [sym__plain_line_start] = "_plain_line_start",
  [sym__mbox_from_marker] = "_mbox_from_marker",
  [sym_source_file] = "source_file",
  [sym_mbox_message] = "mbox_message",
  [sym_message] = "message",
  [sym_mbox_from_line] = "mbox_from_line",
  [sym_header_section] = "header_section",
  [sym_header] = "header",
  [sym_content_type_header] = "content_type_header",
  [sym_boundary_parameter] = "boundary_parameter",
  [sym_header_parameter] = "header_parameter",
  [sym_transfer_encoding_header] = "transfer_encoding_header",
  [sym_received_header] = "received_header",
  [sym_received_keyword] = "received_keyword",
  [sym_address_header] = "address_header",
  [sym_address_list] = "address_list",
  [sym_mailbox] = "mailbox",
  [sym_display_name] = "display_name",
  [sym__display_name_atom] = "_display_name_atom",
  [sym_angle_address] = "angle_address",
  [sym_subject_header] = "subject_header",
  [sym_date_header] = "date_header",
  [sym_message_id_header] = "message_id_header",
  [sym_generic_header] = "generic_header",
  [sym_header_name] = "header_name",
  [sym_unstructured_value] = "unstructured_value",
  [sym_encoded_word] = "encoded_word",
  [sym__fws] = "_fws",
  [sym_body] = "body",
  [sym_multipart_body] = "multipart_body",
  [sym_mime_part] = "mime_part",
  [sym_quoted_printable_body] = "quoted_printable_body",
  [sym__qp_line] = "_qp_line",
  [sym_plain_body] = "plain_body",
  [sym__plain_line] = "_plain_line",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_header_section_repeat1] = "header_section_repeat1",
  [aux_sym_content_type_header_repeat1] = "content_type_header_repeat1",
  [aux_sym_received_header_repeat1] = "received_header_repeat1",
  [aux_sym_address_list_repeat1] = "address_list_repeat1",
  [aux_sym_display_name_repeat1] = "display_name_repeat1",
  [aux_sym_message_id_header_repeat1] = "message_id_header_repeat1",
  [aux_sym_unstructured_value_repeat1] = "unstructured_value_repeat1",
  [aux_sym_multipart_body_repeat1] = "multipart_body_repeat1",
  [aux_sym_quoted_printable_body_repeat1] = "quoted_printable_body_repeat1",
  [aux_sym__qp_line_repeat1] = "_qp_line_repeat1",
  [aux_sym_plain_body_repeat1] = "plain_body_repeat1",
  [aux_sym__plain_line_repeat1] = "_plain_line_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym_mbox_from_line_token1] = sym_email_address,
  [aux_sym_mbox_from_line_token2] = aux_sym_mbox_from_line_token2,
  [aux_sym_mbox_from_line_token3] = aux_sym_mbox_from_line_token3,
  [aux_sym_content_type_header_token1] = sym_header_name,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [aux_sym_boundary_parameter_token1] = aux_sym_boundary_parameter_token1,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym_header_parameter_token1] = aux_sym_header_parameter_token1,
  [aux_sym_header_parameter_token2] = sym__boundary_value,
  [aux_sym_transfer_encoding_header_token1] = sym_header_name,
  [anon_sym_Received] = sym_header_name,
  [anon_sym_received] = sym_header_name,
  [anon_sym_RECEIVED] = sym_header_name,
  [aux_sym_received_header_token1] = aux_sym_received_header_token1,
  [aux_sym_received_header_token2] = aux_sym_received_header_token1,
  [aux_sym_received_header_token3] = aux_sym_received_header_token3,
  [anon_sym_from] = anon_sym_from,
  [anon_sym_by] = anon_sym_by,
  [anon_sym_via] = anon_sym_via,
  [anon_sym_with] = anon_sym_with,
  [anon_sym_id] = anon_sym_id,
  [anon_sym_for] = anon_sym_for,
  [anon_sym_FROM] = anon_sym_FROM,
  [anon_sym_BY] = anon_sym_BY,
  [anon_sym_VIA] = anon_sym_VIA,
  [anon_sym_WITH] = anon_sym_WITH,
  [anon_sym_ID] = anon_sym_ID,
  [anon_sym_FOR] = anon_sym_FOR,
  [aux_sym_address_header_token1] = sym_header_name,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [sym__address_word] = sym__address_word,
  [anon_sym_LT] = anon_sym_LT,
  [aux_sym_angle_address_token1] = sym_email_address,
  [anon_sym_GT] = anon_sym_GT,
  [sym_email_address] = sym_email_address,
  [aux_sym_subject_header_token1] = sym_header_name,
  [aux_sym_date_header_token1] = sym_header_name,
  [aux_sym_message_id_header_token1] = sym_header_name,
  [aux_sym_message_id_header_token2] = aux_sym_received_header_token1,
  [sym_message_id] = sym_message_id,
  [aux_sym_unstructured_value_token1] = aux_sym_received_header_token1,
  [sym_header_comment] = sym_header_comment,
  [sym_url] = sym_url,
  [sym_ip_address] = sym_ip_address,
  [anon_sym_EQ_QMARK] = anon_sym_EQ_QMARK,
  [aux_sym_encoded_word_token1] = aux_sym_encoded_word_token1,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [aux_sym_encoded_word_token2] = aux_sym_encoded_word_token2,
  [aux_sym_encoded_word_token3] = aux_sym_encoded_word_token3,
  [anon_sym_QMARK_EQ] = anon_sym_QMARK_EQ,
  [sym_quoted_string] = sym_quoted_string,
  [aux_sym__fws_token1] = aux_sym__fws_token1,
  [sym__newline] = sym__newline,
  [aux_sym__qp_line_token1] = aux_sym__qp_line_token1,
  [sym_qp_escape] = sym_qp_escape,
  [sym_qp_soft_break] = sym_qp_soft_break,
  [aux_sym__plain_line_token1] = aux_sym__plain_line_token1,
  [aux_sym__plain_line_token2] = aux_sym__plain_line_token2,
  [sym_quoted_line] = sym_quoted_line,
  [sym__media_type] = sym__media_type,
  [sym__boundary_value] = sym__boundary_value,
  [sym__transfer_encoding] = sym__transfer_encoding,
  [sym__header_body_separator] = sym__header_body_separator,
  [sym__multipart_start] = sym__multipart_start,
  [sym_boundary_delimiter] = sym_boundary_delimiter,
  [sym_boundary_end] = sym_boundary_end,
  [sym_preamble] = sym_preamble,
  [sym_epilogue] = sym_epilogue,
  [sym_html_body] = sym_html_body,
  [sym_xml_body] = sym_xml_body,
  [sym_json_body] = sym_json_body,
  [sym_diff_body] = sym_diff_body,
  [sym_calendar_body] = sym_calendar_body,
  [sym_rfc822_body] = sym_rfc822_body,
  [sym_delivery_status_body] = sym_delivery_status_body,
  [sym_base64_body] = sym_base64_body,
  [sym__qp_line_start] = sym__qp_line_start,
  [sym__plain_line_start] = sym__plain_line_start,
  [sym__mbox_from_marker] = sym__mbox_from_marker,
  [sym_source_file] = sym_source_file,
  [sym_mbox_message] = sym_mbox_message,
  [sym_message] = sym_message,
  [sym_mbox_from_line] = sym_mbox_from_line,
  [sym_header_section] = sym_header_section,
  [sym_header] = sym_header,
  [sym_content_type_header] = sym_content_type_header,
  [sym_boundary_parameter] = sym_boundary_parameter,
  [sym_header_parameter] = sym_header_parameter,
  [sym_transfer_encoding_header] = sym_transfer_encoding_header,
  [sym_received_header] = sym_received_header,
  [sym_received_keyword] = sym_received_keyword,
  [sym_address_header] = sym_address_header,
  [sym_address_list] = sym_address_list,
  [sym_mailbox] = sym_mailbox,
  [sym_display_name] = sym_display_name,
  [sym__display_name_atom] = sym__display_name_atom,
  [sym_angle_address] = sym_angle_address,
  [sym_subject_header] = sym_subject_header,
  [sym_date_header] = sym_date_header,
  [sym_message_id_header] = sym_message_id_header,
  [sym_generic_header] = sym_generic_header,
  [sym_header_name] = sym_header_name,
  [sym_unstructured_value] = sym_unstructured_value,
  [sym_encoded_word] = sym_encoded_word,
  [sym__fws] = sym__fws,
  [sym_body] = sym_body,
  [sym_multipart_body] = sym_multipart_body,
  [sym_mime_part] = sym_mime_part,
  [sym_quoted_printable_body] = sym_quoted_printable_body,
  [sym__qp_line] = sym__qp_line,
  [sym_plain_body] = sym_plain_body,
  [sym__plain_line] = sym__plain_line,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_header_section_repeat1] = aux_sym_header_section_repeat1,
  [aux_sym_content_type_header_repeat1] = aux_sym_content_type_header_repeat1,
  [aux_sym_received_header_repeat1] = aux_sym_received_header_repeat1,
  [aux_sym_address_list_repeat1] = aux_sym_address_list_repeat1,
  [aux_sym_display_name_repeat1] = aux_sym_display_name_repeat1,
  [aux_sym_message_id_header_repeat1] = aux_sym_message_id_header_repeat1,
  [aux_sym_unstructured_value_repeat1] = aux_sym_unstructured_value_repeat1,
  [aux_sym_multipart_body_repeat1] = aux_sym_multipart_body_repeat1,
  [aux_sym_quoted_printable_body_repeat1] = aux_sym_quoted_printable_body_repeat1,
  [aux_sym__qp_line_repeat1] = aux_sym__qp_line_repeat1,
  [aux_sym_plain_body_repeat1] = aux_sym_plain_body_repeat1,
  [aux_sym__plain_line_repeat1] = aux_sym__plain_line_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_mbox_from_line_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_mbox_from_line_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_mbox_from_line_token3] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_content_type_header_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_boundary_parameter_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_header_parameter_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_header_parameter_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_transfer_encoding_header_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_Received] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_received] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_RECEIVED] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_received_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_received_header_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_received_header_token3] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_from] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_by] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_via] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_with] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_id] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_for] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FROM] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BY] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_VIA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_WITH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ID] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FOR] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_address_header_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [sym__address_word] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_angle_address_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_email_address] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_subject_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_date_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_message_id_header_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_message_id_header_token2] = {
    .visible = true,
    .named = true,
  },
  [sym_message_id] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_unstructured_value_token1] = {
    .visible = true,
    .named = true,
  },
  [sym_header_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_url] = {
    .visible = true,
    .named = true,
  },
  [sym_ip_address] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ_QMARK] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_encoded_word_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_encoded_word_token2] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_encoded_word_token3] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_QMARK_EQ] = {
    .visible = true,
    .named = false,
  },
  [sym_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__fws_token1] = {
    .visible = false,
    .named = false,
  },
  [sym__newline] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__qp_line_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_qp_escape] = {
    .visible = true,
    .named = true,
  },
  [sym_qp_soft_break] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__plain_line_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__plain_line_token2] = {
    .visible = false,
    .named = false,
  },
  [sym_quoted_line] = {
    .visible = true,
    .named = true,
  },
  [sym__media_type] = {
    .visible = true,
    .named = true,
  },
  [sym__boundary_value] = {
    .visible = true,
    .named = true,
  },
  [sym__transfer_encoding] = {
    .visible = true,
    .named = true,
  },
  [sym__header_body_separator] = {
    .visible = false,
    .named = true,
  },
  [sym__multipart_start] = {
    .visible = false,
    .named = true,
  },
  [sym_boundary_delimiter] = {
    .visible = true,
    .named = true,
  },
  [sym_boundary_end] = {
    .visible = true,
    .named = true,
  },
  [sym_preamble] = {
    .visible = true,
    .named = true,
  },
  [sym_epilogue] = {
    .visible = true,
    .named = true,
  },
  [sym_html_body] = {
    .visible = true,
    .named = true,
  },
  [sym_xml_body] = {
    .visible = true,
    .named = true,
  },
  [sym_json_body] = {
    .visible = true,
    .named = true,
  },
  [sym_diff_body] = {
    .visible = true,
    .named = true,
  },
  [sym_calendar_body] = {
    .visible = true,
    .named = true,
  },
  [sym_rfc822_body] = {
    .visible = true,
    .named = true,
  },
  [sym_delivery_status_body] = {
    .visible = true,
    .named = true,
  },
  [sym_base64_body] = {
    .visible = true,
    .named = true,
  },
  [sym__qp_line_start] = {
    .visible = false,
    .named = true,
  },
  [sym__plain_line_start] = {
    .visible = false,
    .named = true,
  },
  [sym__mbox_from_marker] = {
    .visible = false,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_mbox_message] = {
    .visible = true,
    .named = true,
  },
  [sym_message] = {
    .visible = true,
    .named = true,
  },
  [sym_mbox_from_line] = {
    .visible = true,
    .named = true,
  },
  [sym_header_section] = {
    .visible = true,
    .named = true,
  },
  [sym_header] = {
    .visible = true,
    .named = true,
  },
  [sym_content_type_header] = {
    .visible = true,
    .named = true,
  },
  [sym_boundary_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_header_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_transfer_encoding_header] = {
    .visible = true,
    .named = true,
  },
  [sym_received_header] = {
    .visible = true,
    .named = true,
  },
  [sym_received_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_address_header] = {
    .visible = true,
    .named = true,
  },
  [sym_address_list] = {
    .visible = true,
    .named = true,
  },
  [sym_mailbox] = {
    .visible = true,
    .named = true,
  },
  [sym_display_name] = {
    .visible = true,
    .named = true,
  },
  [sym__display_name_atom] = {
    .visible = false,
    .named = true,
  },
  [sym_angle_address] = {
    .visible = true,
    .named = true,
  },
  [sym_subject_header] = {
    .visible = true,
    .named = true,
  },
  [sym_date_header] = {
    .visible = true,
    .named = true,
  },
  [sym_message_id_header] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_header] = {
    .visible = true,
    .named = true,
  },
  [sym_header_name] = {
    .visible = true,
    .named = true,
  },
  [sym_unstructured_value] = {
    .visible = true,
    .named = true,
  },
  [sym_encoded_word] = {
    .visible = true,
    .named = true,
  },
  [sym__fws] = {
    .visible = false,
    .named = true,
  },
  [sym_body] = {
    .visible = true,
    .named = true,
  },
  [sym_multipart_body] = {
    .visible = true,
    .named = true,
  },
  [sym_mime_part] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_printable_body] = {
    .visible = true,
    .named = true,
  },
  [sym__qp_line] = {
    .visible = false,
    .named = true,
  },
  [sym_plain_body] = {
    .visible = true,
    .named = true,
  },
  [sym__plain_line] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_header_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_content_type_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_received_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_address_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_display_name_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_message_id_header_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unstructured_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_multipart_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_quoted_printable_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__qp_line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_plain_body_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__plain_line_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_charset = 1,
  field_encoding = 2,
  field_media_type = 3,
  field_name = 4,
  field_sender = 5,
  field_text = 6,
  field_timestamp = 7,
  field_value = 8,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_charset] = "charset",
  [field_encoding] = "encoding",
  [field_media_type] = "media_type",
  [field_name] = "name",
  [field_sender] = "sender",
  [field_text] = "text",
  [field_timestamp] = "timestamp",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [4] = {.index = 2, .length = 2},
  [5] = {.index = 4, .length = 2},
  [6] = {.index = 6, .length = 2},
  [7] = {.index = 8, .length = 2},
  [8] = {.index = 10, .length = 2},
  [9] = {.index = 12, .length = 2},
  [10] = {.index = 14, .length = 2},
  [11] = {.index = 16, .length = 2},
  [12] = {.index = 18, .length = 2},
  [13] = {.index = 6, .length = 2},
  [14] = {.index = 20, .length = 2},
  [15] = {.index = 16, .length = 2},
  [16] = {.index = 22, .length = 2},
  [17] = {.index = 22, .length = 2},
  [18] = {.index = 24, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_sender, 1},
  [1] =
    {field_name, 0},
  [2] =
    {field_media_type, 2},
    {field_name, 0},
  [4] =
    {field_encoding, 2},
    {field_name, 0},
  [6] =
    {field_name, 0},
    {field_value, 2},
  [8] =
    {field_sender, 1},
    {field_timestamp, 3},
  [10] =
    {field_media_type, 3},
    {field_name, 0},
  [12] =
    {field_encoding, 3},
    {field_name, 0},
  [14] =
    {field_name, 0},
    {field_timestamp, 3},
  [16] =
    {field_name, 0},
    {field_value, 3},
  [18] =
    {field_name, 0},
    {field_timestamp, 4},
  [20] =
    {field_name, 0},
    {field_timestamp, 5},
  [22] =
    {field_name, 0},
    {field_value, 4},
  [24] =
    {field_charset, 1},
    {field_encoding, 3},
    {field_text, 5},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [3] = {
    [0] = aux_sym_received_header_token1,
  },
  [13] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
  [15] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
  [17] = {
    [0] = aux_sym_boundary_parameter_token1,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 3,
  [5] = 2,
  [6] = 6,
  [7] = 7,
  [8] = 3,
  [9] = 2,
  [10] = 3,
  [11] = 2,
  [12] = 12,
  [13] = 13,
  [14] = 7,
  [15] = 13,
  [16] = 12,
  [17] = 13,
  [18] = 12,
  [19] = 12,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 13,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 22,
  [28] = 20,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 31,
  [33] = 31,
  [34] = 31,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 37,
  [40] = 38,
  [41] = 37,
  [42] = 38,
  [43] = 38,
  [44] = 37,
  [45] = 45,
  [46] = 46,
  [47] = 47,
  [48] = 48,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 52,
  [53] = 53,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 69,
  [82] = 51,
  [83] = 52,
  [84] = 53,
  [85] = 54,
  [86] = 55,
  [87] = 56,
  [88] = 57,
  [89] = 58,
  [90] = 59,
  [91] = 60,
  [92] = 80,
  [93] = 62,
  [94] = 63,
  [95] = 64,
  [96] = 65,
  [97] = 50,
  [98] = 67,
  [99] = 68,
  [100] = 70,
  [101] = 71,
  [102] = 72,
  [103] = 73,
  [104] = 74,
  [105] = 75,
  [106] = 76,
  [107] = 77,
  [108] = 78,
  [109] = 79,
  [110] = 45,
  [111] = 61,
  [112] = 47,
  [113] = 48,
  [114] = 66,
  [115] = 76,
  [116] = 53,
  [117] = 54,
  [118] = 55,
  [119] = 56,
  [120] = 57,
  [121] = 58,
  [122] = 59,
  [123] = 60,
  [124] = 80,
  [125] = 62,
  [126] = 63,
  [127] = 64,
  [128] = 65,
  [129] = 66,
  [130] = 67,
  [131] = 52,
  [132] = 68,
  [133] = 69,
  [134] = 70,
  [135] = 71,
  [136] = 72,
  [137] = 73,
  [138] = 74,
  [139] = 75,
  [140] = 140,
  [141] = 48,
  [142] = 77,
  [143] = 78,
  [144] = 79,
  [145] = 45,
  [146] = 61,
  [147] = 47,
  [148] = 51,
  [149] = 50,
  [150] = 150,
  [151] = 68,
  [152] = 60,
  [153] = 58,
  [154] = 78,
  [155] = 52,
  [156] = 79,
  [157] = 140,
  [158] = 45,
  [159] = 61,
  [160] = 47,
  [161] = 75,
  [162] = 56,
  [163] = 57,
  [164] = 59,
  [165] = 150,
  [166] = 50,
  [167] = 74,
  [168] = 80,
  [169] = 55,
  [170] = 77,
  [171] = 62,
  [172] = 63,
  [173] = 53,
  [174] = 64,
  [175] = 65,
  [176] = 66,
  [177] = 67,
  [178] = 48,
  [179] = 69,
  [180] = 70,
  [181] = 54,
  [182] = 71,
  [183] = 51,
  [184] = 72,
  [185] = 73,
  [186] = 76,
  [187] = 187,
  [188] = 188,
  [189] = 21,
  [190] = 190,
  [191] = 191,
  [192] = 192,
  [193] = 24,
  [194] = 194,
  [195] = 21,
  [196] = 196,
  [197] = 197,
  [198] = 198,
  [199] = 150,
  [200] = 200,
  [201] = 24,
  [202] = 140,
  [203] = 194,
  [204] = 200,
  [205] = 140,
  [206] = 206,
  [207] = 207,
  [208] = 197,
  [209] = 209,
  [210] = 150,
  [211] = 211,
  [212] = 212,
  [213] = 200,
  [214] = 197,
  [215] = 215,
  [216] = 215,
  [217] = 215,
  [218] = 215,
  [219] = 219,
  [220] = 220,
  [221] = 221,
  [222] = 222,
  [223] = 220,
  [224] = 224,
  [225] = 225,
  [226] = 226,
  [227] = 219,
  [228] = 228,
  [229] = 224,
  [230] = 221,
  [231] = 197,
  [232] = 219,
  [233] = 221,
  [234] = 222,
  [235] = 225,
  [236] = 224,
  [237] = 225,
  [238] = 226,
  [239] = 219,
  [240] = 228,
  [241] = 200,
  [242] = 228,
  [243] = 222,
  [244] = 221,
  [245] = 222,
  [246] = 220,
  [247] = 224,
  [248] = 225,
  [249] = 226,
  [250] = 226,
  [251] = 228,
  [252] = 220,
  [253] = 253,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 253,
  [259] = 259,
  [260] = 260,
  [261] = 253,
  [262] = 259,
  [263] = 263,
  [264] = 253,
  [265] = 259,
  [266] = 266,
  [267] = 259,
  [268] = 266,
  [269] = 254,
  [270] = 256,
  [271] = 271,
  [272] = 272,
  [273] = 273,
  [274] = 274,
  [275] = 274,
  [276] = 276,
  [277] = 277,
  [278] = 278,
  [279] = 279,
  [280] = 276,
  [281] = 281,
  [282] = 271,
  [283] = 271,
  [284] = 273,
  [285] = 274,
  [286] = 276,
  [287] = 281,
  [288] = 194,
  [289] = 278,
  [290] = 281,
  [291] = 291,
  [292] = 277,
  [293] = 271,
  [294] = 273,
  [295] = 274,
  [296] = 273,
  [297] = 276,
  [298] = 255,
  [299] = 281,
  [300] = 300,
  [301] = 301,
  [302] = 301,
  [303] = 303,
  [304] = 304,
  [305] = 305,
  [306] = 306,
  [307] = 300,
  [308] = 308,
  [309] = 309,
  [310] = 255,
  [311] = 311,
  [312] = 301,
  [313] = 313,
  [314] = 278,
  [315] = 313,
  [316] = 316,
  [317] = 291,
  [318] = 277,
  [319] = 301,
  [320] = 256,
  [321] = 321,
  [322] = 278,
  [323] = 277,
  [324] = 266,
  [325] = 325,
  [326] = 326,
  [327] = 300,
  [328] = 254,
  [329] = 329,
  [330] = 313,
  [331] = 313,
  [332] = 332,
  [333] = 300,
  [334] = 334,
  [335] = 335,
  [336] = 336,
  [337] = 337,
  [338] = 326,
  [339] = 339,
  [340] = 340,
  [341] = 341,
  [342] = 342,
  [343] = 341,
  [344] = 344,
  [345] = 345,
  [346] = 341,
  [347] = 347,
  [348] = 332,
  [349] = 349,
  [350] = 316,
  [351] = 351,
  [352] = 311,
  [353] = 303,
  [354] = 266,
  [355] = 347,
  [356] = 347,
  [357] = 357,
  [358] = 321,
  [359] = 254,
  [360] = 360,
  [361] = 334,
  [362] = 362,
  [363] = 363,
  [364] = 364,
  [365] = 365,
  [366] = 366,
  [367] = 341,
  [368] = 368,
  [369] = 369,
  [370] = 370,
  [371] = 371,
  [372] = 309,
  [373] = 347,
  [374] = 334,
  [375] = 334,
  [376] = 255,
  [377] = 363,
  [378] = 365,
  [379] = 256,
  [380] = 363,
  [381] = 365,
  [382] = 363,
  [383] = 365,
  [384] = 384,
  [385] = 385,
  [386] = 385,
  [387] = 387,
  [388] = 321,
  [389] = 303,
  [390] = 390,
  [391] = 371,
  [392] = 390,
  [393] = 387,
  [394] = 394,
  [395] = 395,
  [396] = 340,
  [397] = 397,
  [398] = 385,
  [399] = 326,
  [400] = 332,
  [401] = 387,
  [402] = 362,
  [403] = 309,
  [404] = 390,
  [405] = 405,
  [406] = 394,
  [407] = 395,
  [408] = 397,
  [409] = 394,
  [410] = 395,
  [411] = 351,
  [412] = 370,
  [413] = 397,
  [414] = 390,
  [415] = 394,
  [416] = 395,
  [417] = 397,
  [418] = 387,
  [419] = 316,
  [420] = 420,
  [421] = 421,
  [422] = 309,
  [423] = 423,
  [424] = 424,
  [425] = 425,
  [426] = 426,
  [427] = 427,
  [428] = 428,
  [429] = 332,
  [430] = 371,
  [431] = 431,
  [432] = 425,
  [433] = 316,
  [434] = 434,
  [435] = 423,
  [436] = 340,
  [437] = 424,
  [438] = 438,
  [439] = 423,
  [440] = 427,
  [441] = 321,
  [442] = 438,
  [443] = 426,
  [444] = 425,
  [445] = 303,
  [446] = 446,
  [447] = 423,
  [448] = 424,
  [449] = 449,
  [450] = 427,
  [451] = 426,
  [452] = 424,
  [453] = 420,
  [454] = 438,
  [455] = 426,
  [456] = 438,
  [457] = 326,
  [458] = 420,
  [459] = 420,
  [460] = 425,
  [461] = 370,
  [462] = 427,
  [463] = 463,
  [464] = 371,
  [465] = 465,
  [466] = 466,
  [467] = 467,
  [468] = 468,
  [469] = 469,
  [470] = 470,
  [471] = 471,
  [472] = 472,
  [473] = 473,
  [474] = 465,
  [475] = 475,
  [476] = 476,
  [477] = 477,
  [478] = 478,
  [479] = 479,
  [480] = 469,
  [481] = 481,
  [482] = 482,
  [483] = 483,
  [484] = 484,
  [485] = 477,
  [486] = 370,
  [487] = 487,
  [488] = 488,
  [489] = 489,
  [490] = 490,
  [491] = 491,
  [492] = 492,
  [493] = 493,
  [494] = 494,
  [495] = 489,
  [496] = 489,
  [497] = 497,
  [498] = 498,
  [499] = 469,
  [500] = 340,
  [501] = 465,
  [502] = 502,
  [503] = 475,
  [504] = 504,
  [505] = 463,
  [506] = 489,
  [507] = 497,
  [508] = 488,
  [509] = 498,
  [510] = 510,
  [511] = 472,
  [512] = 475,
  [513] = 465,
  [514] = 514,
  [515] = 473,
  [516] = 477,
  [517] = 517,
  [518] = 497,
  [519] = 466,
  [520] = 472,
  [521] = 473,
  [522] = 475,
  [523] = 488,
  [524] = 472,
  [525] = 525,
  [526] = 526,
  [527] = 473,
  [528] = 469,
  [529] = 498,
  [530] = 530,
  [531] = 531,
  [532] = 463,
  [533] = 471,
  [534] = 534,
  [535] = 498,
  [536] = 487,
  [537] = 492,
  [538] = 526,
  [539] = 539,
  [540] = 488,
  [541] = 482,
  [542] = 542,
  [543] = 543,
  [544] = 478,
  [545] = 542,
  [546] = 491,
  [547] = 514,
  [548] = 490,
  [549] = 494,
  [550] = 463,
  [551] = 471,
  [552] = 534,
  [553] = 479,
  [554] = 487,
  [555] = 492,
  [556] = 526,
  [557] = 557,
  [558] = 497,
  [559] = 482,
  [560] = 542,
  [561] = 478,
  [562] = 491,
  [563] = 514,
  [564] = 490,
  [565] = 494,
  [566] = 471,
  [567] = 534,
  [568] = 479,
  [569] = 487,
  [570] = 492,
  [571] = 526,
  [572] = 534,
  [573] = 466,
  [574] = 482,
  [575] = 542,
  [576] = 478,
  [577] = 491,
  [578] = 514,
  [579] = 490,
  [580] = 525,
  [581] = 510,
  [582] = 517,
  [583] = 525,
  [584] = 510,
  [585] = 517,
  [586] = 525,
  [587] = 510,
  [588] = 543,
  [589] = 543,
  [590] = 539,
  [591] = 539,
  [592] = 470,
  [593] = 470,
  [594] = 479,
};

static TSCharacterRange aux_sym_header_parameter_token1_character_set_1[] = {
  {'!', '!'}, {'#', '\''}, {'*', '+'}, {'-', '.'}, {'0', '9'}, {'A', 'Z'}, {'^', 'z'}, {'|', '|'},
  {'~', '~'},
};

static TSCharacterRange aux_sym_unstructured_value_token1_character_set_1[] = {
  {0, 0x08}, {0x0b, '\f'}, {0x0e, 0x1f}, {'!', '!'}, {'#', '\''}, {'*', ';'}, {'>', 'Z'}, {'\\', '\\'},
  {'^', 0x10ffff},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(264);
      ADVANCE_MAP(
        '\n', 677,
        '\r', 1,
        '"', 20,
        ',', 515,
        ':', 271,
        ';', 272,
        '<', 519,
        '=', 275,
        '>', 523,
        '?', 668,
        'B', 670,
        'F', 109,
        'I', 98,
        'M', 167,
        'R', 100,
        'V', 105,
        'W', 106,
        'b', 671,
        'f', 113,
        'h', 144,
        'i', 124,
        'm', 121,
        'r', 101,
        'v', 132,
        'w', 135,
        '\t', 268,
        ' ', 268,
        'C', 158,
        'c', 158,
        'D', 151,
        'd', 151,
        'Q', 669,
        'q', 669,
        'S', 172,
        's', 172,
        'T', 209,
        't', 209,
        '[', 487,
        ']', 487,
        '(', 487,
        ')', 487,
      );
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(677);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 677,
        '\r', 1,
        '"', 20,
        '(', 536,
        ':', 590,
        '<', 519,
        '=', 588,
        '[', 548,
        'h', 583,
        'm', 576,
        '\t', 268,
        ' ', 268,
        ')', 535,
        ']', 535,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(538);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(559);
      if (('!' <= lookahead && lookahead <= '+') ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '?' ||
          ('G' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0) ADVANCE(593);
      END_STATE();
    case 3:
      ADVANCE_MAP(
        '\n', 677,
        '\r', 1,
        '"', 20,
        ',', 515,
        ';', 272,
        '<', 519,
        '=', 277,
        '\t', 268,
        ' ', 268,
      );
      if (('!' <= lookahead && lookahead <= '\'') ||
          ('*' <= lookahead && lookahead <= '9') ||
          lookahead == '?' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(516);
      if (lookahead != 0 &&
          (lookahead < '*' || '?' < lookahead)) ADVANCE(518);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '\n', 677,
        '\r', 1,
        '(', 488,
        ':', 483,
        ';', 272,
        '<', 519,
        'B', 430,
        'F', 429,
        'I', 453,
        'V', 455,
        'W', 456,
        '[', 489,
        'b', 432,
        'f', 431,
        'h', 476,
        'i', 463,
        'm', 462,
        'v', 466,
        'w', 467,
        '\t', 268,
        ' ', 268,
        ')', 487,
        ']', 487,
      );
      if (('A' <= lookahead && lookahead <= 'E') ||
          ('a' <= lookahead && lookahead <= 'e')) ADVANCE(435);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(411);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '+') ||
          ('-' <= lookahead && lookahead <= '=') ||
          lookahead == '?' ||
          ('G' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (lookahead != 0) ADVANCE(486);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(677);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == ';') ADVANCE(272);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(268);
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(369);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(677);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '<') ADVANCE(255);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(268);
      if (lookahead != 0) ADVANCE(533);
      END_STATE();
    case 7:
      if (lookahead == '\n') ADVANCE(677);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(266);
      if (lookahead != 0) ADVANCE(491);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(680);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(680);
      if (lookahead == '\r') ADVANCE(8);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(9);
      END_STATE();
    case 10:
      if (lookahead == '\n') ADVANCE(147);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(147);
      if (lookahead == '\r') ADVANCE(10);
      if (lookahead == '"') ADVANCE(20);
      if (lookahead == '<') ADVANCE(519);
      if (lookahead == '=') ADVANCE(94);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(268);
      if (lookahead != 0 &&
          lookahead != ',' &&
          (lookahead < ':' || '>' < lookahead)) ADVANCE(518);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(147);
      if (lookahead == '\r') ADVANCE(10);
      if (lookahead == '"') ADVANCE(20);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(268);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ';') ADVANCE(402);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(676);
      END_STATE();
    case 14:
      ADVANCE_MAP(
        '\n', 676,
        '\r', 13,
        ':', 800,
        '>', 807,
        '[', 734,
        'h', 784,
        'm', 777,
        '\t', 267,
        ' ', 267,
        '(', 805,
        ')', 805,
        '<', 805,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(703);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(746);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '+') ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('=' <= lookahead && lookahead <= '?') ||
          ('G' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0) ADVANCE(804);
      END_STATE();
    case 15:
      if (lookahead == '\n') ADVANCE(676);
      if (lookahead == '\r') ADVANCE(13);
      if (lookahead != 0) ADVANCE(491);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(806);
      END_STATE();
    case 17:
      if (lookahead == '\n') ADVANCE(148);
      END_STATE();
    case 18:
      if (lookahead == '\n') ADVANCE(148);
      if (lookahead == '\r') ADVANCE(17);
      if (lookahead == ')') ADVANCE(594);
      if (lookahead == '\\') ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')') ADVANCE(18);
      END_STATE();
    case 19:
      if (lookahead == '\n') ADVANCE(149);
      END_STATE();
    case 20:
      if (lookahead == '"') ADVANCE(674);
      if (lookahead == '\\') ADVANCE(259);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(20);
      END_STATE();
    case 21:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(68);
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 22:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(68);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(24);
      END_STATE();
    case 23:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(68);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(21);
      END_STATE();
    case 24:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(68);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(23);
      END_STATE();
    case 25:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(70);
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 26:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(70);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(28);
      END_STATE();
    case 27:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(70);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(25);
      END_STATE();
    case 28:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(70);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(27);
      END_STATE();
    case 29:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(72);
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 30:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(72);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(32);
      END_STATE();
    case 31:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(72);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(29);
      END_STATE();
    case 32:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(72);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(31);
      END_STATE();
    case 33:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(71);
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 34:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(71);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(35);
      END_STATE();
    case 35:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(71);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(33);
      END_STATE();
    case 36:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(71);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(34);
      END_STATE();
    case 37:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(73);
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 38:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(73);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(37);
      END_STATE();
    case 39:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(73);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(38);
      END_STATE();
    case 40:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ':') ADVANCE(73);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(39);
      END_STATE();
    case 41:
      if (lookahead == '%') ADVANCE(252);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(41);
      END_STATE();
    case 42:
      if (lookahead == '-') ADVANCE(222);
      END_STATE();
    case 43:
      if (lookahead == '-') ADVANCE(185);
      END_STATE();
    case 44:
      if (lookahead == '-') ADVANCE(192);
      END_STATE();
    case 45:
      if (lookahead == '-') ADVANCE(191);
      END_STATE();
    case 46:
      if (lookahead == '-') ADVANCE(214);
      END_STATE();
    case 47:
      if (lookahead == '-') ADVANCE(230);
      END_STATE();
    case 48:
      if (lookahead == '-') ADVANCE(233);
      END_STATE();
    case 49:
      if (lookahead == '-') ADVANCE(179);
      END_STATE();
    case 50:
      if (lookahead == '.') ADVANCE(246);
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(52);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(77);
      END_STATE();
    case 51:
      if (lookahead == '.') ADVANCE(246);
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(50);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(75);
      END_STATE();
    case 52:
      if (lookahead == '.') ADVANCE(246);
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(74);
      END_STATE();
    case 53:
      if (lookahead == '.') ADVANCE(247);
      END_STATE();
    case 54:
      if (lookahead == '.') ADVANCE(247);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(53);
      END_STATE();
    case 55:
      if (lookahead == '.') ADVANCE(247);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(54);
      END_STATE();
    case 56:
      if (lookahead == '.') ADVANCE(248);
      END_STATE();
    case 57:
      if (lookahead == '.') ADVANCE(248);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(56);
      END_STATE();
    case 58:
      if (lookahead == '.') ADVANCE(248);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(57);
      END_STATE();
    case 59:
      if (lookahead == '/') ADVANCE(254);
      END_STATE();
    case 60:
      if (lookahead == '/') ADVANCE(59);
      END_STATE();
    case 61:
      if (lookahead == '6') ADVANCE(86);
      END_STATE();
    case 62:
      if (lookahead == ':') ADVANCE(60);
      END_STATE();
    case 63:
      if (lookahead == ':') ADVANCE(60);
      if (lookahead == 's') ADVANCE(62);
      END_STATE();
    case 64:
      if (lookahead == ':') ADVANCE(254);
      END_STATE();
    case 65:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(76);
      END_STATE();
    case 66:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(40);
      END_STATE();
    case 67:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(81);
      END_STATE();
    case 68:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(36);
      END_STATE();
    case 69:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(85);
      END_STATE();
    case 70:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(22);
      END_STATE();
    case 71:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(89);
      END_STATE();
    case 72:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(26);
      END_STATE();
    case 73:
      if (lookahead == ':') ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(30);
      END_STATE();
    case 74:
      if (lookahead == ':') ADVANCE(69);
      END_STATE();
    case 75:
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(77);
      END_STATE();
    case 76:
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(75);
      END_STATE();
    case 77:
      if (lookahead == ':') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(74);
      END_STATE();
    case 78:
      if (lookahead == ':') ADVANCE(66);
      END_STATE();
    case 79:
      if (lookahead == ':') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(78);
      END_STATE();
    case 80:
      if (lookahead == ':') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(79);
      END_STATE();
    case 81:
      if (lookahead == ':') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(80);
      END_STATE();
    case 82:
      if (lookahead == ':') ADVANCE(67);
      END_STATE();
    case 83:
      if (lookahead == ':') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(82);
      END_STATE();
    case 84:
      if (lookahead == ':') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(83);
      END_STATE();
    case 85:
      if (lookahead == ':') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(84);
      END_STATE();
    case 86:
      if (lookahead == ':') ADVANCE(65);
      END_STATE();
    case 87:
      if (lookahead == ':') ADVANCE(71);
      END_STATE();
    case 88:
      if (lookahead == ':') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(90);
      END_STATE();
    case 89:
      if (lookahead == ':') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(88);
      END_STATE();
    case 90:
      if (lookahead == ':') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(87);
      END_STATE();
    case 91:
      if (lookahead == '=') ADVANCE(673);
      END_STATE();
    case 92:
      if (lookahead == '>') ADVANCE(523);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('=' <= lookahead && lookahead <= '?') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(520);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(522);
      END_STATE();
    case 93:
      if (lookahead == '>') ADVANCE(534);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '<') ADVANCE(93);
      END_STATE();
    case 94:
      if (lookahead == '?') ADVANCE(665);
      END_STATE();
    case 95:
      if (lookahead == '@') ADVANCE(251);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(95);
      END_STATE();
    case 96:
      if (lookahead == 'A') ADVANCE(506);
      END_STATE();
    case 97:
      ADVANCE_MAP(
        'C', 103,
        'F', 181,
        'f', 181,
        'P', 196,
        'p', 196,
        'S', 180,
        's', 180,
        'T', 238,
        't', 238,
      );
      END_STATE();
    case 98:
      if (lookahead == 'D') ADVANCE(510);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(42);
      END_STATE();
    case 99:
      if (lookahead == 'D') ADVANCE(408);
      END_STATE();
    case 100:
      if (lookahead == 'E') ADVANCE(97);
      if (lookahead == 'e') ADVANCE(122);
      END_STATE();
    case 101:
      if (lookahead == 'E') ADVANCE(184);
      if (lookahead == 'e') ADVANCE(123);
      END_STATE();
    case 102:
      if (lookahead == 'E') ADVANCE(99);
      END_STATE();
    case 103:
      if (lookahead == 'E') ADVANCE(107);
      END_STATE();
    case 104:
      if (lookahead == 'H') ADVANCE(508);
      END_STATE();
    case 105:
      if (lookahead == 'I') ADVANCE(96);
      END_STATE();
    case 106:
      if (lookahead == 'I') ADVANCE(114);
      END_STATE();
    case 107:
      if (lookahead == 'I') ADVANCE(115);
      END_STATE();
    case 108:
      if (lookahead == 'M') ADVANCE(514);
      if (lookahead == 'm') ADVANCE(514);
      END_STATE();
    case 109:
      if (lookahead == 'O') ADVANCE(112);
      if (lookahead == 'R') ADVANCE(110);
      if (lookahead == 'r') ADVANCE(210);
      END_STATE();
    case 110:
      if (lookahead == 'O') ADVANCE(108);
      if (lookahead == 'o') ADVANCE(198);
      END_STATE();
    case 111:
      if (lookahead == 'O') ADVANCE(198);
      if (lookahead == 'o') ADVANCE(108);
      END_STATE();
    case 112:
      if (lookahead == 'R') ADVANCE(512);
      END_STATE();
    case 113:
      if (lookahead == 'R') ADVANCE(210);
      if (lookahead == 'o') ADVANCE(140);
      if (lookahead == 'r') ADVANCE(111);
      END_STATE();
    case 114:
      if (lookahead == 'T') ADVANCE(104);
      END_STATE();
    case 115:
      if (lookahead == 'V') ADVANCE(102);
      END_STATE();
    case 116:
      if (lookahead == ']') ADVANCE(598);
      END_STATE();
    case 117:
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(116);
      END_STATE();
    case 118:
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(117);
      END_STATE();
    case 119:
      if (lookahead == ']') ADVANCE(598);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(119);
      END_STATE();
    case 120:
      if (lookahead == 'a') ADVANCE(495);
      END_STATE();
    case 121:
      if (lookahead == 'a') ADVANCE(133);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 122:
      ADVANCE_MAP(
        'c', 129,
        'F', 181,
        'f', 181,
        'P', 196,
        'p', 196,
        'S', 180,
        's', 180,
        'T', 238,
        't', 238,
      );
      END_STATE();
    case 123:
      ADVANCE_MAP(
        'c', 130,
        'F', 181,
        'f', 181,
        'P', 196,
        'p', 196,
        'S', 180,
        's', 180,
        'T', 238,
        't', 238,
      );
      END_STATE();
    case 124:
      if (lookahead == 'd') ADVANCE(499);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(42);
      END_STATE();
    case 125:
      if (lookahead == 'd') ADVANCE(404);
      END_STATE();
    case 126:
      if (lookahead == 'd') ADVANCE(406);
      END_STATE();
    case 127:
      if (lookahead == 'e') ADVANCE(125);
      END_STATE();
    case 128:
      if (lookahead == 'e') ADVANCE(126);
      END_STATE();
    case 129:
      if (lookahead == 'e') ADVANCE(134);
      END_STATE();
    case 130:
      if (lookahead == 'e') ADVANCE(136);
      END_STATE();
    case 131:
      if (lookahead == 'h') ADVANCE(497);
      END_STATE();
    case 132:
      if (lookahead == 'i') ADVANCE(120);
      END_STATE();
    case 133:
      if (lookahead == 'i') ADVANCE(137);
      END_STATE();
    case 134:
      if (lookahead == 'i') ADVANCE(145);
      END_STATE();
    case 135:
      if (lookahead == 'i') ADVANCE(142);
      END_STATE();
    case 136:
      if (lookahead == 'i') ADVANCE(146);
      END_STATE();
    case 137:
      if (lookahead == 'l') ADVANCE(143);
      END_STATE();
    case 138:
      if (lookahead == 'o') ADVANCE(64);
      END_STATE();
    case 139:
      if (lookahead == 'p') ADVANCE(63);
      END_STATE();
    case 140:
      if (lookahead == 'r') ADVANCE(501);
      END_STATE();
    case 141:
      if (lookahead == 't') ADVANCE(139);
      END_STATE();
    case 142:
      if (lookahead == 't') ADVANCE(131);
      END_STATE();
    case 143:
      if (lookahead == 't') ADVANCE(138);
      END_STATE();
    case 144:
      if (lookahead == 't') ADVANCE(141);
      END_STATE();
    case 145:
      if (lookahead == 'v') ADVANCE(127);
      END_STATE();
    case 146:
      if (lookahead == 'v') ADVANCE(128);
      END_STATE();
    case 147:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(675);
      END_STATE();
    case 148:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(18);
      END_STATE();
    case 149:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(150);
      END_STATE();
    case 150:
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(490);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(491);
      END_STATE();
    case 151:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(235);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(195);
      END_STATE();
    case 152:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(188);
      END_STATE();
    case 153:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(219);
      END_STATE();
    case 154:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(206);
      END_STATE();
    case 155:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(232);
      END_STATE();
    case 156:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(194);
      END_STATE();
    case 157:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(514);
      END_STATE();
    case 158:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(514);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(207);
      END_STATE();
    case 159:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(212);
      END_STATE();
    case 160:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(231);
      END_STATE();
    case 161:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(173);
      END_STATE();
    case 162:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(532);
      END_STATE();
    case 163:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(47);
      END_STATE();
    case 164:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(153);
      END_STATE();
    case 165:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(193);
      END_STATE();
    case 166:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(174);
      END_STATE();
    case 167:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 168:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(531);
      END_STATE();
    case 169:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(216);
      END_STATE();
    case 170:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(270);
      END_STATE();
    case 171:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(160);
      END_STATE();
    case 172:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(199);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(156);
      END_STATE();
    case 173:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(227);
      END_STATE();
    case 174:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(217);
      END_STATE();
    case 175:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(163);
      END_STATE();
    case 176:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(45);
      END_STATE();
    case 177:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(203);
      END_STATE();
    case 178:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(223);
      END_STATE();
    case 179:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(204);
      END_STATE();
    case 180:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(200);
      END_STATE();
    case 181:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(224);
      END_STATE();
    case 182:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(208);
      END_STATE();
    case 183:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(225);
      END_STATE();
    case 184:
      ADVANCE_MAP(
        'F', 181,
        'f', 181,
        'P', 196,
        'p', 196,
        'S', 180,
        's', 180,
        'T', 238,
        't', 238,
      );
      END_STATE();
    case 185:
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(218);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(209);
      END_STATE();
    case 186:
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(178);
      END_STATE();
    case 187:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(403);
      END_STATE();
    case 188:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(176);
      END_STATE();
    case 189:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(514);
      END_STATE();
    case 190:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(241);
      END_STATE();
    case 191:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(162);
      END_STATE();
    case 192:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(162);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(221);
      END_STATE();
    case 193:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(202);
      END_STATE();
    case 194:
      if (lookahead == 'J' ||
          lookahead == 'j') ADVANCE(171);
      END_STATE();
    case 195:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(190);
      END_STATE();
    case 196:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(243);
      END_STATE();
    case 197:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(244);
      END_STATE();
    case 198:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(514);
      END_STATE();
    case 199:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(166);
      END_STATE();
    case 200:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(234);
      END_STATE();
    case 201:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(164);
      END_STATE();
    case 202:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(187);
      END_STATE();
    case 203:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(161);
      END_STATE();
    case 204:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(159);
      END_STATE();
    case 205:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(46);
      END_STATE();
    case 206:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(228);
      END_STATE();
    case 207:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(237);
      END_STATE();
    case 208:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(236);
      END_STATE();
    case 209:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(514);
      END_STATE();
    case 210:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(198);
      END_STATE();
    case 211:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(532);
      END_STATE();
    case 212:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(165);
      END_STATE();
    case 213:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(240);
      END_STATE();
    case 214:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(155);
      END_STATE();
    case 215:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(170);
      END_STATE();
    case 216:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(197);
      END_STATE();
    case 217:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(514);
      END_STATE();
    case 218:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(210);
      END_STATE();
    case 219:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(242);
      END_STATE();
    case 220:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(205);
      END_STATE();
    case 221:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(154);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(215);
      END_STATE();
    case 222:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(169);
      END_STATE();
    case 223:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(49);
      END_STATE();
    case 224:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(177);
      END_STATE();
    case 225:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(175);
      END_STATE();
    case 226:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(152);
      END_STATE();
    case 227:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(532);
      END_STATE();
    case 228:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(186);
      END_STATE();
    case 229:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(226);
      END_STATE();
    case 230:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(209);
      END_STATE();
    case 231:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(530);
      END_STATE();
    case 232:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(189);
      END_STATE();
    case 233:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(211);
      END_STATE();
    case 234:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(43);
      END_STATE();
    case 235:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(168);
      END_STATE();
    case 236:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(44);
      END_STATE();
    case 237:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(182);
      END_STATE();
    case 238:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(220);
      END_STATE();
    case 239:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(201);
      END_STATE();
    case 240:
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(61);
      END_STATE();
    case 241:
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(183);
      END_STATE();
    case 242:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(273);
      END_STATE();
    case 243:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(47);
      END_STATE();
    case 244:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(48);
      END_STATE();
    case 245:
      if (lookahead == 'B' ||
          lookahead == 'Q' ||
          lookahead == 'b' ||
          lookahead == 'q') ADVANCE(669);
      END_STATE();
    case 246:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(58);
      END_STATE();
    case 247:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(118);
      END_STATE();
    case 248:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(55);
      END_STATE();
    case 249:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(679);
      END_STATE();
    case 250:
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(41);
      END_STATE();
    case 251:
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(525);
      END_STATE();
    case 252:
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(119);
      END_STATE();
    case 253:
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(667);
      END_STATE();
    case 254:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          (lookahead < '\'' || ')' < lookahead) &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(597);
      END_STATE();
    case 255:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(93);
      END_STATE();
    case 256:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(265);
      END_STATE();
    case 257:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '?') ADVANCE(672);
      END_STATE();
    case 258:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(269);
      END_STATE();
    case 259:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(20);
      END_STATE();
    case 260:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(18);
      END_STATE();
    case 261:
      if (eof) ADVANCE(264);
      ADVANCE_MAP(
        '\n', 147,
        '\r', 10,
        '<', 519,
        '=', 274,
        '>', 523,
        '?', 91,
        'R', 288,
        'r', 289,
        '\t', 268,
        ' ', 268,
        'B', 314,
        'b', 314,
        'C', 312,
        'c', 312,
        'D', 306,
        'd', 306,
        'F', 375,
        'f', 375,
        'I', 355,
        'i', 355,
        'M', 325,
        'm', 325,
        'S', 329,
        's', 329,
        'T', 366,
        't', 366,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 262:
      if (eof) ADVANCE(264);
      ADVANCE_MAP(
        '\n', 676,
        '\r', 13,
        ':', 800,
        '[', 734,
        'h', 784,
        'm', 777,
        '\t', 268,
        ' ', 268,
        '(', 805,
        ')', 805,
        '<', 805,
        '>', 805,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(703);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(746);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '+') ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('=' <= lookahead && lookahead <= '?') ||
          ('G' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0) ADVANCE(804);
      END_STATE();
    case 263:
      if (eof) ADVANCE(264);
      if (lookahead == '\n') ADVANCE(676);
      if (lookahead == '\r') ADVANCE(13);
      if (lookahead == '=') ADVANCE(276);
      if (lookahead != 0) ADVANCE(678);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(265);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token2);
      if (lookahead == '\n') ADVANCE(149);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(266);
      if (lookahead != 0) ADVANCE(491);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token2);
      if (lookahead == '>') ADVANCE(807);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(267);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token2);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(268);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(aux_sym_mbox_from_line_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r') ADVANCE(269);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(aux_sym_content_type_header_token1);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(aux_sym_boundary_parameter_token1);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '\n') ADVANCE(680);
      if (lookahead == '\r') ADVANCE(8);
      if (lookahead == '?') ADVANCE(665);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(9);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(249);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '\n') ADVANCE(680);
      if (lookahead == '\r') ADVANCE(8);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(9);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(249);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '?') ADVANCE(666);
      if (lookahead == '@') ADVANCE(251);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(95);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(340);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(347);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(378);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(348);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(371);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(388);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(390);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == '-') ADVANCE(336);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'C', 290,
        'F', 337,
        'f', 337,
        'P', 352,
        'p', 352,
        'S', 332,
        's', 332,
        'T', 395,
        't', 395,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D') ADVANCE(409);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E') ADVANCE(286);
      if (lookahead == 'e') ADVANCE(294);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E') ADVANCE(341);
      if (lookahead == 'e') ADVANCE(295);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E') ADVANCE(292);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E') ADVANCE(287);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I') ADVANCE(293);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'V') ADVANCE(291);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'c', 298,
        'F', 337,
        'f', 337,
        'P', 352,
        'p', 352,
        'S', 332,
        's', 332,
        'T', 395,
        't', 395,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'c', 301,
        'F', 337,
        'f', 337,
        'P', 352,
        'p', 352,
        'S', 332,
        's', 332,
        'T', 395,
        't', 395,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'd') ADVANCE(405);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'd') ADVANCE(407);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'e') ADVANCE(302);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'e') ADVANCE(296);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'e') ADVANCE(297);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'e') ADVANCE(303);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'i') ADVANCE(304);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'i') ADVANCE(305);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'v') ADVANCE(299);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'v') ADVANCE(300);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(392);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(351);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(344);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(389);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(376);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(361);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(350);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(514);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(364);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(514);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(313);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(370);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(387);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(330);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(532);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(283);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(349);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(309);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(331);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(531);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(270);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(386);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(373);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(319);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(316);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(356);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(311);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(383);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(374);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(357);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(379);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(359);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(281);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(362);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(382);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(365);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(380);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(375);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(366);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      ADVANCE_MAP(
        'F', 337,
        'f', 337,
        'P', 352,
        'p', 352,
        'S', 332,
        's', 332,
        'T', 395,
        't', 395,
      );
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'F' ||
          lookahead == 'f') ADVANCE(333);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(403);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(335);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(514);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 346:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(397);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 347:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(318);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(377);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(318);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 349:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(358);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'J' ||
          lookahead == 'j') ADVANCE(328);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(346);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(399);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(400);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(514);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(280);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 356:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(322);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 357:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(391);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(343);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(317);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 360:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(282);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 361:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(385);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(315);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 363:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(321);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 364:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(394);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 365:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(393);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 366:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(514);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 367:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(532);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 368:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(354);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 369:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(396);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 370:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(320);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 371:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(308);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(324);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 373:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(353);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 374:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(514);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 375:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(368);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 376:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(398);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(310);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(372);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 378:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(326);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 379:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(285);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 380:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(327);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 381:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(360);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 382:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(334);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 383:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(532);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 384:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(307);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 385:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(342);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 386:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(384);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 387:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(530);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 388:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(366);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 389:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(345);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 390:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(367);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 391:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(278);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 392:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(323);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 393:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(279);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 394:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(338);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 395:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(381);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 396:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(363);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 397:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(339);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 398:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(273);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 399:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(283);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 400:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(284);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 401:
      ACCEPT_TOKEN(aux_sym_header_parameter_token1);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 402:
      ACCEPT_TOKEN(aux_sym_header_parameter_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ';') ADVANCE(402);
      END_STATE();
    case 403:
      ACCEPT_TOKEN(aux_sym_transfer_encoding_header_token1);
      END_STATE();
    case 404:
      ACCEPT_TOKEN(anon_sym_Received);
      END_STATE();
    case 405:
      ACCEPT_TOKEN(anon_sym_Received);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 406:
      ACCEPT_TOKEN(anon_sym_received);
      END_STATE();
    case 407:
      ACCEPT_TOKEN(anon_sym_received);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 408:
      ACCEPT_TOKEN(anon_sym_RECEIVED);
      END_STATE();
    case 409:
      ACCEPT_TOKEN(anon_sym_RECEIVED);
      if (set_contains(aux_sym_header_parameter_token1_character_set_1, 9, lookahead)) ADVANCE(401);
      END_STATE();
    case 410:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(478);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(412);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(433);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 411:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(478);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(410);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 412:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(478);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(436);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 413:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(479);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(415);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 414:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(479);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(413);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 415:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(479);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 416:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(480);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(418);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 417:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(480);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(416);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 418:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.') ADVANCE(480);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 419:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '/') ADVANCE(482);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 420:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '/') ADVANCE(419);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 421:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(649);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 422:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(446);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 423:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(442);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 424:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(625);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 425:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(450);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 426:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(605);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 427:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(611);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 428:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(483);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(631);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'O') ADVANCE(459);
      if (lookahead == 'R') ADVANCE(458);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 430:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'Y') ADVANCE(505);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 431:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'o') ADVANCE(473);
      if (lookahead == 'r') ADVANCE(470);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 432:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'y') ADVANCE(494);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 433:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(436);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 434:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(433);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 435:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(434);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 436:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(422);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 437:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(420);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 's') ADVANCE(438);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 438:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(420);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 439:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(482);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          (lookahead < '-' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 440:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(421);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(443);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 441:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(421);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(440);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 442:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(421);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(441);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 443:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(421);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ':' &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 444:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(423);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(447);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 445:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(423);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(444);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 446:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(423);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(445);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 447:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(423);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ':' &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 448:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(451);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 449:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(448);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 450:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(449);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 451:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ':') ADVANCE(425);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ':' &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 452:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'A') ADVANCE(507);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 453:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'D') ADVANCE(511);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 454:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'H') ADVANCE(509);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 455:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'I') ADVANCE(452);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 456:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'I') ADVANCE(460);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 457:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'M') ADVANCE(503);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 458:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'O') ADVANCE(457);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 459:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'R') ADVANCE(513);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 460:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'T') ADVANCE(454);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 461:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'a') ADVANCE(496);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 462:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'a') ADVANCE(465);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 463:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'd') ADVANCE(500);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 464:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'h') ADVANCE(498);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 465:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'i') ADVANCE(468);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 466:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'i') ADVANCE(461);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 467:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'i') ADVANCE(475);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 468:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'l') ADVANCE(477);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 469:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'm') ADVANCE(492);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 470:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'o') ADVANCE(469);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 471:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'o') ADVANCE(439);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 472:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'p') ADVANCE(437);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 473:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 'r') ADVANCE(502);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 474:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 't') ADVANCE(472);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 475:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 't') ADVANCE(464);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 476:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 't') ADVANCE(474);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 477:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == 't') ADVANCE(471);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 478:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(417);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 479:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(663);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 480:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(414);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 481:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 482:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == ';' ||
          lookahead == '[' ||
          lookahead == ']') ADVANCE(597);
      if (lookahead == 0x0b ||
          lookahead == '\f' ||
          lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '>') ADVANCE(486);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          (lookahead < '\'' || ')' < lookahead) &&
          lookahead != ';' &&
          lookahead != '<') ADVANCE(595);
      END_STATE();
    case 483:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(599);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          (lookahead < '0' || ';' < lookahead)) ADVANCE(486);
      END_STATE();
    case 484:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(524);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 485:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(664);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 486:
      ACCEPT_TOKEN(aux_sym_received_header_token1);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"' ||
          lookahead == '=') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 487:
      ACCEPT_TOKEN(aux_sym_received_header_token2);
      END_STATE();
    case 488:
      ACCEPT_TOKEN(aux_sym_received_header_token2);
      if (lookahead == '\n') ADVANCE(148);
      if (lookahead == '\r') ADVANCE(17);
      if (lookahead == ')') ADVANCE(594);
      if (lookahead == '\\') ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')') ADVANCE(18);
      END_STATE();
    case 489:
      ACCEPT_TOKEN(aux_sym_received_header_token2);
      if (lookahead == ':') ADVANCE(250);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(213);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(51);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(76);
      END_STATE();
    case 490:
      ACCEPT_TOKEN(aux_sym_received_header_token3);
      if (lookahead == '\n') ADVANCE(149);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(490);
      if (lookahead != 0) ADVANCE(491);
      END_STATE();
    case 491:
      ACCEPT_TOKEN(aux_sym_received_header_token3);
      if (lookahead == '\n') ADVANCE(149);
      if (lookahead == '\r') ADVANCE(19);
      if (lookahead != 0) ADVANCE(491);
      END_STATE();
    case 492:
      ACCEPT_TOKEN(anon_sym_from);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 493:
      ACCEPT_TOKEN(anon_sym_by);
      END_STATE();
    case 494:
      ACCEPT_TOKEN(anon_sym_by);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 495:
      ACCEPT_TOKEN(anon_sym_via);
      END_STATE();
    case 496:
      ACCEPT_TOKEN(anon_sym_via);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 497:
      ACCEPT_TOKEN(anon_sym_with);
      END_STATE();
    case 498:
      ACCEPT_TOKEN(anon_sym_with);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 499:
      ACCEPT_TOKEN(anon_sym_id);
      END_STATE();
    case 500:
      ACCEPT_TOKEN(anon_sym_id);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 501:
      ACCEPT_TOKEN(anon_sym_for);
      END_STATE();
    case 502:
      ACCEPT_TOKEN(anon_sym_for);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 503:
      ACCEPT_TOKEN(anon_sym_FROM);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 504:
      ACCEPT_TOKEN(anon_sym_BY);
      END_STATE();
    case 505:
      ACCEPT_TOKEN(anon_sym_BY);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 506:
      ACCEPT_TOKEN(anon_sym_VIA);
      END_STATE();
    case 507:
      ACCEPT_TOKEN(anon_sym_VIA);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 508:
      ACCEPT_TOKEN(anon_sym_WITH);
      END_STATE();
    case 509:
      ACCEPT_TOKEN(anon_sym_WITH);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 510:
      ACCEPT_TOKEN(anon_sym_ID);
      END_STATE();
    case 511:
      ACCEPT_TOKEN(anon_sym_ID);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 512:
      ACCEPT_TOKEN(anon_sym_FOR);
      END_STATE();
    case 513:
      ACCEPT_TOKEN(anon_sym_FOR);
      if (lookahead == '@') ADVANCE(484);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(481);
      if (((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead)) ||
          lookahead == '"') &&
          lookahead != ';') ADVANCE(486);
      END_STATE();
    case 514:
      ACCEPT_TOKEN(aux_sym_address_header_token1);
      END_STATE();
    case 515:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 516:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(517);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(516);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '\'' < lookahead) &&
          (lookahead < '*' || 'Z' < lookahead)) ADVANCE(518);
      END_STATE();
    case 517:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(526);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ',' &&
          lookahead != '-' &&
          (lookahead < '0' || '>' < lookahead)) ADVANCE(518);
      END_STATE();
    case 518:
      ACCEPT_TOKEN(sym__address_word);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != ',' &&
          (lookahead < ':' || '>' < lookahead)) ADVANCE(518);
      END_STATE();
    case 519:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 520:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead == '@') ADVANCE(521);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(520);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < '=' || 'Z' < lookahead)) ADVANCE(522);
      END_STATE();
    case 521:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(529);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '>') ADVANCE(522);
      END_STATE();
    case 522:
      ACCEPT_TOKEN(aux_sym_angle_address_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '>') ADVANCE(522);
      END_STATE();
    case 523:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 524:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(484);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(524);
      END_STATE();
    case 525:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(251);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(525);
      END_STATE();
    case 526:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(517);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(526);
      END_STATE();
    case 527:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(591);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(527);
      END_STATE();
    case 528:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(801);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(528);
      END_STATE();
    case 529:
      ACCEPT_TOKEN(sym_email_address);
      if (lookahead == '.') ADVANCE(521);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(529);
      END_STATE();
    case 530:
      ACCEPT_TOKEN(aux_sym_subject_header_token1);
      END_STATE();
    case 531:
      ACCEPT_TOKEN(aux_sym_date_header_token1);
      END_STATE();
    case 532:
      ACCEPT_TOKEN(aux_sym_message_id_header_token1);
      END_STATE();
    case 533:
      ACCEPT_TOKEN(aux_sym_message_id_header_token2);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '<') ADVANCE(533);
      END_STATE();
    case 534:
      ACCEPT_TOKEN(sym_message_id);
      END_STATE();
    case 535:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      END_STATE();
    case 536:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '\n') ADVANCE(148);
      if (lookahead == '\r') ADVANCE(17);
      if (lookahead == ')') ADVANCE(594);
      if (lookahead == '\\') ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')') ADVANCE(18);
      END_STATE();
    case 537:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(585);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(539);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(557);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 538:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(585);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(537);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(558);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 539:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(585);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(560);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 540:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(584);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(542);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 541:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(584);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(540);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 542:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(584);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 543:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(586);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(545);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 544:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(586);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(543);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 545:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.') ADVANCE(586);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 546:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '/') ADVANCE(589);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 547:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '/') ADVANCE(546);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 548:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(250);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(213);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(51);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(76);
      END_STATE();
    case 549:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(570);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 550:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(566);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 551:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(653);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 552:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(629);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 553:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(574);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 554:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(609);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 555:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(616);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 556:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(590);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(636);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 557:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(560);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 558:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(557);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 559:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(558);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 560:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(549);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 561:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(547);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 's') ADVANCE(562);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 562:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(547);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 563:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(589);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 564:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(551);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(567);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 565:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(551);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(564);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 566:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(551);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(565);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 567:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(551);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 568:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(550);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(571);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 569:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(550);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(568);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 570:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(550);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(569);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 571:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(550);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 572:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(575);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 573:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(572);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 574:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(573);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 575:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == ':') ADVANCE(553);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 576:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 'a') ADVANCE(577);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 577:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 'i') ADVANCE(578);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 578:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 'l') ADVANCE(582);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 579:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 'o') ADVANCE(563);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 580:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 'p') ADVANCE(561);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 581:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 't') ADVANCE(580);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 582:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 't') ADVANCE(579);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 583:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == 't') ADVANCE(581);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 584:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(663);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 585:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(544);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 586:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(541);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 587:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=') ADVANCE(95);
      if (lookahead == '@') ADVANCE(591);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(587);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          (lookahead < ' ' || '+' < lookahead) &&
          lookahead != '<' &&
          lookahead != '=' &&
          (lookahead < '?' || '[' < lookahead) &&
          (lookahead < ']' || '~' < lookahead)) ADVANCE(593);
      END_STATE();
    case 588:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '?') ADVANCE(666);
      if (lookahead == '@') ADVANCE(251);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(95);
      END_STATE();
    case 589:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '=' ||
          lookahead == '[' ||
          lookahead == ']') ADVANCE(597);
      if (lookahead == 0x0b ||
          lookahead == '\f' ||
          lookahead == '\'' ||
          lookahead == '>') ADVANCE(593);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          (lookahead < '\'' || ')' < lookahead) &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(596);
      END_STATE();
    case 590:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(600);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 591:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(527);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 592:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(664);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 593:
      ACCEPT_TOKEN(aux_sym_unstructured_value_token1);
      if ((!eof && set_contains(aux_sym_unstructured_value_token1_character_set_1, 9, lookahead))) ADVANCE(593);
      END_STATE();
    case 594:
      ACCEPT_TOKEN(sym_header_comment);
      END_STATE();
    case 595:
      ACCEPT_TOKEN(sym_url);
      if (lookahead == ';' ||
          lookahead == '[' ||
          lookahead == ']') ADVANCE(597);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          (lookahead < '\'' || ')' < lookahead) &&
          lookahead != ';' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(595);
      END_STATE();
    case 596:
      ACCEPT_TOKEN(sym_url);
      if (lookahead == '=' ||
          lookahead == '[' ||
          lookahead == ']') ADVANCE(597);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          (lookahead < '\'' || ')' < lookahead) &&
          (lookahead < '<' || '>' < lookahead)) ADVANCE(596);
      END_STATE();
    case 597:
      ACCEPT_TOKEN(sym_url);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          (lookahead < '\'' || ')' < lookahead) &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(597);
      END_STATE();
    case 598:
      ACCEPT_TOKEN(sym_ip_address);
      END_STATE();
    case 599:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == '%') ADVANCE(485);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(599);
      END_STATE();
    case 600:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == '%') ADVANCE(592);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(600);
      END_STATE();
    case 601:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == '%') ADVANCE(802);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(601);
      END_STATE();
    case 602:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(424);
      END_STATE();
    case 603:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(424);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(602);
      END_STATE();
    case 604:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(424);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(603);
      END_STATE();
    case 605:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(424);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(604);
      END_STATE();
    case 606:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(552);
      END_STATE();
    case 607:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(552);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(608);
      END_STATE();
    case 608:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(552);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(606);
      END_STATE();
    case 609:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(552);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(607);
      END_STATE();
    case 610:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(426);
      END_STATE();
    case 611:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(426);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(613);
      END_STATE();
    case 612:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(426);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(610);
      END_STATE();
    case 613:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(426);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(612);
      END_STATE();
    case 614:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(554);
      END_STATE();
    case 615:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(554);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(617);
      END_STATE();
    case 616:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(554);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(615);
      END_STATE();
    case 617:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(554);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(614);
      END_STATE();
    case 618:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(724);
      END_STATE();
    case 619:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(724);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(621);
      END_STATE();
    case 620:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(724);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(619);
      END_STATE();
    case 621:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(724);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(618);
      END_STATE();
    case 622:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(425);
      END_STATE();
    case 623:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(622);
      END_STATE();
    case 624:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(623);
      END_STATE();
    case 625:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(425);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(624);
      END_STATE();
    case 626:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(553);
      END_STATE();
    case 627:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(626);
      END_STATE();
    case 628:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(627);
      END_STATE();
    case 629:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(553);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(628);
      END_STATE();
    case 630:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(427);
      END_STATE();
    case 631:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(427);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(633);
      END_STATE();
    case 632:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(427);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(630);
      END_STATE();
    case 633:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(427);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(632);
      END_STATE();
    case 634:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(555);
      END_STATE();
    case 635:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(555);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(637);
      END_STATE();
    case 636:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(555);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(635);
      END_STATE();
    case 637:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(555);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(634);
      END_STATE();
    case 638:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(726);
      END_STATE();
    case 639:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(726);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(641);
      END_STATE();
    case 640:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(726);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(639);
      END_STATE();
    case 641:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(726);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(638);
      END_STATE();
    case 642:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(729);
      END_STATE();
    case 643:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(642);
      END_STATE();
    case 644:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(643);
      END_STATE();
    case 645:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(644);
      END_STATE();
    case 646:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(428);
      END_STATE();
    case 647:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(646);
      END_STATE();
    case 648:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(647);
      END_STATE();
    case 649:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(428);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(648);
      END_STATE();
    case 650:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(556);
      END_STATE();
    case 651:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(556);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(650);
      END_STATE();
    case 652:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(556);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(651);
      END_STATE();
    case 653:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(556);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(652);
      END_STATE();
    case 654:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(728);
      END_STATE();
    case 655:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(728);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(657);
      END_STATE();
    case 656:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(728);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(655);
      END_STATE();
    case 657:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(728);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(654);
      END_STATE();
    case 658:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(730);
      END_STATE();
    case 659:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(730);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(658);
      END_STATE();
    case 660:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(730);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(659);
      END_STATE();
    case 661:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == ':') ADVANCE(730);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(660);
      END_STATE();
    case 662:
      ACCEPT_TOKEN(sym_ip_address);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(598);
      END_STATE();
    case 663:
      ACCEPT_TOKEN(sym_ip_address);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(662);
      END_STATE();
    case 664:
      ACCEPT_TOKEN(sym_ip_address);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(664);
      END_STATE();
    case 665:
      ACCEPT_TOKEN(anon_sym_EQ_QMARK);
      END_STATE();
    case 666:
      ACCEPT_TOKEN(anon_sym_EQ_QMARK);
      if (lookahead == '@') ADVANCE(251);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(95);
      END_STATE();
    case 667:
      ACCEPT_TOKEN(aux_sym_encoded_word_token1);
      if (lookahead == '*' ||
          lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(667);
      END_STATE();
    case 668:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 669:
      ACCEPT_TOKEN(aux_sym_encoded_word_token2);
      END_STATE();
    case 670:
      ACCEPT_TOKEN(aux_sym_encoded_word_token2);
      if (lookahead == 'Y') ADVANCE(504);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(157);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(239);
      END_STATE();
    case 671:
      ACCEPT_TOKEN(aux_sym_encoded_word_token2);
      if (lookahead == 'y') ADVANCE(493);
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(157);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(239);
      END_STATE();
    case 672:
      ACCEPT_TOKEN(aux_sym_encoded_word_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '?') ADVANCE(672);
      END_STATE();
    case 673:
      ACCEPT_TOKEN(anon_sym_QMARK_EQ);
      END_STATE();
    case 674:
      ACCEPT_TOKEN(sym_quoted_string);
      END_STATE();
    case 675:
      ACCEPT_TOKEN(aux_sym__fws_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(675);
      END_STATE();
    case 676:
      ACCEPT_TOKEN(sym__newline);
      END_STATE();
    case 677:
      ACCEPT_TOKEN(sym__newline);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(675);
      END_STATE();
    case 678:
      ACCEPT_TOKEN(aux_sym__qp_line_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '=') ADVANCE(678);
      END_STATE();
    case 679:
      ACCEPT_TOKEN(sym_qp_escape);
      END_STATE();
    case 680:
      ACCEPT_TOKEN(sym_qp_soft_break);
      END_STATE();
    case 681:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(737);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(683);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 682:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(737);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(684);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 683:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(737);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(682);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 684:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(737);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 685:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(740);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(687);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 686:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(740);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(688);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 687:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(740);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(686);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 688:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(740);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 689:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(742);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(691);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 690:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(742);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(692);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 691:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(742);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(690);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 692:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(742);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 693:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(741);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(696);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 694:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(741);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(693);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 695:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(741);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(694);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 696:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(741);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 697:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(743);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(700);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 698:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(743);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(697);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 699:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(743);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(698);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 700:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ':') ADVANCE(743);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 701:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '%') ADVANCE(803);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(701);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 702:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(786);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(704);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(744);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 703:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(786);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(702);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(745);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 704:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(786);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(747);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 705:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(796);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(707);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(750);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 706:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(796);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(705);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(748);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 707:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(796);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(751);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 708:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(785);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(710);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 709:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(785);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(708);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 710:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(785);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 711:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(797);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(713);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 712:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(797);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(711);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 713:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(797);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 714:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(787);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(716);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 715:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(787);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(714);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 716:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(787);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 717:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(798);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(719);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 718:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(798);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(717);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 719:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.') ADVANCE(798);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 720:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '/') ADVANCE(795);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 721:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '/') ADVANCE(720);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 722:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '6') ADVANCE(768);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 723:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(661);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 724:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(645);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 725:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(766);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 726:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(620);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 727:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(754);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 728:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(640);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 729:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(771);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 730:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(800);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(656);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 731:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(721);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 's') ADVANCE(732);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 732:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(721);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 733:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(795);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 734:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(793);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(706);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(749);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 735:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(749);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 736:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(699);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 737:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(695);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 738:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(758);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 739:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(761);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 740:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(681);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 741:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(774);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 742:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(685);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 743:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(799);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(689);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 744:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(747);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 745:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(744);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 746:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(745);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 747:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(725);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 748:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(750);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 749:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(748);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 750:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(739);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(751);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 751:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(739);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 752:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(723);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(753);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 753:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(723);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(755);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 754:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(723);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(752);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 755:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(723);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 756:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(736);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(757);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 757:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(736);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(759);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 758:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(736);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(756);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 759:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(736);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 760:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(738);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(762);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 761:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(738);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(760);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 762:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(738);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(763);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 763:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(738);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 764:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(727);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(765);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 765:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(727);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(767);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 766:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(727);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(764);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 767:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(727);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 768:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(735);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 769:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(770);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 770:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(772);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 771:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(729);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(769);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 772:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(729);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 773:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(741);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(775);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 774:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(741);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(773);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 775:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(741);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(776);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 776:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ':') ADVANCE(741);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 777:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 'a') ADVANCE(778);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 778:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 'i') ADVANCE(779);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 779:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 'l') ADVANCE(783);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 780:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 'o') ADVANCE(733);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 781:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 'p') ADVANCE(731);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 782:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 't') ADVANCE(781);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 783:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 't') ADVANCE(780);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 784:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == 't') ADVANCE(782);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 785:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(663);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 786:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(715);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 787:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(709);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '/') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 788:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '@') ADVANCE(801);
      if (lookahead == '!' ||
          ('#' <= lookahead && lookahead <= '\'') ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '=' ||
          ('?' <= lookahead && lookahead <= 'Z') ||
          ('^' <= lookahead && lookahead <= '~')) ADVANCE(788);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '!' &&
          (lookahead < '#' || '+' < lookahead) &&
          (lookahead < '<' || 'Z' < lookahead)) ADVANCE(804);
      END_STATE();
    case 789:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(792);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 790:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ']') ADVANCE(598);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(789);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 791:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(791);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 792:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == ']') ADVANCE(598);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 793:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(794);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 794:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(722);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 795:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == 0x0b ||
          lookahead == '\f' ||
          lookahead == '"' ||
          lookahead == '\'') ADVANCE(804);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          (lookahead < '\'' || ')' < lookahead) &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(597);
      END_STATE();
    case 796:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(718);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 797:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(790);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 798:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(712);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 799:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(701);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 800:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '.' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(601);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 801:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(528);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 802:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(664);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 803:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(791);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 804:
      ACCEPT_TOKEN(aux_sym__plain_line_token1);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ' ' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '<' &&
          lookahead != '>') ADVANCE(804);
      END_STATE();
    case 805:
      ACCEPT_TOKEN(aux_sym__plain_line_token2);
      END_STATE();
    case 806:
      ACCEPT_TOKEN(sym_quoted_line);
      END_STATE();
    case 807:
      ACCEPT_TOKEN(sym_quoted_line);
      if (lookahead == '\n') ADVANCE(806);
      if (lookahead == '\r') ADVANCE(16);
      if (lookahead != 0) ADVANCE(807);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 261, .external_lex_state = 2},
  [2] = {.lex_state = 4},
  [3] = {.lex_state = 4},
  [4] = {.lex_state = 4},
  [5] = {.lex_state = 4},
  [6] = {.lex_state = 4},
  [7] = {.lex_state = 261, .external_lex_state = 3},
  [8] = {.lex_state = 4},
  [9] = {.lex_state = 4},
  [10] = {.lex_state = 4},
  [11] = {.lex_state = 4},
  [12] = {.lex_state = 261, .external_lex_state = 3},
  [13] = {.lex_state = 261, .external_lex_state = 3},
  [14] = {.lex_state = 261, .external_lex_state = 4},
  [15] = {.lex_state = 261, .external_lex_state = 4},
  [16] = {.lex_state = 261, .external_lex_state = 4},
  [17] = {.lex_state = 261, .external_lex_state = 5},
  [18] = {.lex_state = 261, .external_lex_state = 5},
  [19] = {.lex_state = 261, .external_lex_state = 6},
  [20] = {.lex_state = 0, .external_lex_state = 7},
  [21] = {.lex_state = 4},
  [22] = {.lex_state = 0, .external_lex_state = 7},
  [23] = {.lex_state = 261, .external_lex_state = 6},
  [24] = {.lex_state = 4},
  [25] = {.lex_state = 4},
  [26] = {.lex_state = 261},
  [27] = {.lex_state = 0, .external_lex_state = 8},
  [28] = {.lex_state = 0, .external_lex_state = 8},
  [29] = {.lex_state = 0, .external_lex_state = 9},
  [30] = {.lex_state = 0, .external_lex_state = 10},
  [31] = {.lex_state = 3},
  [32] = {.lex_state = 3},
  [33] = {.lex_state = 3},
  [34] = {.lex_state = 3},
  [35] = {.lex_state = 3},
  [36] = {.lex_state = 3},
  [37] = {.lex_state = 2},
  [38] = {.lex_state = 2},
  [39] = {.lex_state = 2},
  [40] = {.lex_state = 2},
  [41] = {.lex_state = 2},
  [42] = {.lex_state = 2},
  [43] = {.lex_state = 2},
  [44] = {.lex_state = 2},
  [45] = {.lex_state = 261, .external_lex_state = 3},
  [46] = {.lex_state = 2},
  [47] = {.lex_state = 261, .external_lex_state = 3},
  [48] = {.lex_state = 261, .external_lex_state = 3},
  [49] = {.lex_state = 2},
  [50] = {.lex_state = 261, .external_lex_state = 3},
  [51] = {.lex_state = 261, .external_lex_state = 3},
  [52] = {.lex_state = 261, .external_lex_state = 3},
  [53] = {.lex_state = 261, .external_lex_state = 3},
  [54] = {.lex_state = 261, .external_lex_state = 3},
  [55] = {.lex_state = 261, .external_lex_state = 3},
  [56] = {.lex_state = 261, .external_lex_state = 3},
  [57] = {.lex_state = 261, .external_lex_state = 3},
  [58] = {.lex_state = 261, .external_lex_state = 3},
  [59] = {.lex_state = 261, .external_lex_state = 3},
  [60] = {.lex_state = 261, .external_lex_state = 3},
  [61] = {.lex_state = 261, .external_lex_state = 3},
  [62] = {.lex_state = 261, .external_lex_state = 3},
  [63] = {.lex_state = 261, .external_lex_state = 3},
  [64] = {.lex_state = 261, .external_lex_state = 3},
  [65] = {.lex_state = 261, .external_lex_state = 3},
  [66] = {.lex_state = 261, .external_lex_state = 3},
  [67] = {.lex_state = 261, .external_lex_state = 3},
  [68] = {.lex_state = 261, .external_lex_state = 3},
  [69] = {.lex_state = 261, .external_lex_state = 3},
  [70] = {.lex_state = 261, .external_lex_state = 3},
  [71] = {.lex_state = 261, .external_lex_state = 3},
  [72] = {.lex_state = 261, .external_lex_state = 3},
  [73] = {.lex_state = 261, .external_lex_state = 3},
  [74] = {.lex_state = 261, .external_lex_state = 3},
  [75] = {.lex_state = 261, .external_lex_state = 3},
  [76] = {.lex_state = 261, .external_lex_state = 3},
  [77] = {.lex_state = 261, .external_lex_state = 3},
  [78] = {.lex_state = 261, .external_lex_state = 3},
  [79] = {.lex_state = 261, .external_lex_state = 3},
  [80] = {.lex_state = 261, .external_lex_state = 3},
  [81] = {.lex_state = 261, .external_lex_state = 4},
  [82] = {.lex_state = 261, .external_lex_state = 4},
  [83] = {.lex_state = 261, .external_lex_state = 4},
  [84] = {.lex_state = 261, .external_lex_state = 4},
  [85] = {.lex_state = 261, .external_lex_state = 4},
  [86] = {.lex_state = 261, .external_lex_state = 4},
  [87] = {.lex_state = 261, .external_lex_state = 4},
  [88] = {.lex_state = 261, .external_lex_state = 4},
  [89] = {.lex_state = 261, .external_lex_state = 4},
  [90] = {.lex_state = 261, .external_lex_state = 4},
  [91] = {.lex_state = 261, .external_lex_state = 4},
  [92] = {.lex_state = 261, .external_lex_state = 4},
  [93] = {.lex_state = 261, .external_lex_state = 4},
  [94] = {.lex_state = 261, .external_lex_state = 4},
  [95] = {.lex_state = 261, .external_lex_state = 4},
  [96] = {.lex_state = 261, .external_lex_state = 4},
  [97] = {.lex_state = 261, .external_lex_state = 4},
  [98] = {.lex_state = 261, .external_lex_state = 4},
  [99] = {.lex_state = 261, .external_lex_state = 4},
  [100] = {.lex_state = 261, .external_lex_state = 4},
  [101] = {.lex_state = 261, .external_lex_state = 4},
  [102] = {.lex_state = 261, .external_lex_state = 4},
  [103] = {.lex_state = 261, .external_lex_state = 4},
  [104] = {.lex_state = 261, .external_lex_state = 4},
  [105] = {.lex_state = 261, .external_lex_state = 4},
  [106] = {.lex_state = 261, .external_lex_state = 4},
  [107] = {.lex_state = 261, .external_lex_state = 4},
  [108] = {.lex_state = 261, .external_lex_state = 4},
  [109] = {.lex_state = 261, .external_lex_state = 4},
  [110] = {.lex_state = 261, .external_lex_state = 4},
  [111] = {.lex_state = 261, .external_lex_state = 4},
  [112] = {.lex_state = 261, .external_lex_state = 4},
  [113] = {.lex_state = 261, .external_lex_state = 4},
  [114] = {.lex_state = 261, .external_lex_state = 4},
  [115] = {.lex_state = 261, .external_lex_state = 5},
  [116] = {.lex_state = 261, .external_lex_state = 5},
  [117] = {.lex_state = 261, .external_lex_state = 5},
  [118] = {.lex_state = 261, .external_lex_state = 5},
  [119] = {.lex_state = 261, .external_lex_state = 5},
  [120] = {.lex_state = 261, .external_lex_state = 5},
  [121] = {.lex_state = 261, .external_lex_state = 5},
  [122] = {.lex_state = 261, .external_lex_state = 5},
  [123] = {.lex_state = 261, .external_lex_state = 5},
  [124] = {.lex_state = 261, .external_lex_state = 5},
  [125] = {.lex_state = 261, .external_lex_state = 5},
  [126] = {.lex_state = 261, .external_lex_state = 5},
  [127] = {.lex_state = 261, .external_lex_state = 5},
  [128] = {.lex_state = 261, .external_lex_state = 5},
  [129] = {.lex_state = 261, .external_lex_state = 5},
  [130] = {.lex_state = 261, .external_lex_state = 5},
  [131] = {.lex_state = 261, .external_lex_state = 5},
  [132] = {.lex_state = 261, .external_lex_state = 5},
  [133] = {.lex_state = 261, .external_lex_state = 5},
  [134] = {.lex_state = 261, .external_lex_state = 5},
  [135] = {.lex_state = 261, .external_lex_state = 5},
  [136] = {.lex_state = 261, .external_lex_state = 5},
  [137] = {.lex_state = 261, .external_lex_state = 5},
  [138] = {.lex_state = 261, .external_lex_state = 5},
  [139] = {.lex_state = 261, .external_lex_state = 5},
  [140] = {.lex_state = 262, .external_lex_state = 11},
  [141] = {.lex_state = 261, .external_lex_state = 5},
  [142] = {.lex_state = 261, .external_lex_state = 5},
  [143] = {.lex_state = 261, .external_lex_state = 5},
  [144] = {.lex_state = 261, .external_lex_state = 5},
  [145] = {.lex_state = 261, .external_lex_state = 5},
  [146] = {.lex_state = 261, .external_lex_state = 5},
  [147] = {.lex_state = 261, .external_lex_state = 5},
  [148] = {.lex_state = 261, .external_lex_state = 5},
  [149] = {.lex_state = 261, .external_lex_state = 5},
  [150] = {.lex_state = 262, .external_lex_state = 11},
  [151] = {.lex_state = 261, .external_lex_state = 6},
  [152] = {.lex_state = 261, .external_lex_state = 6},
  [153] = {.lex_state = 261, .external_lex_state = 6},
  [154] = {.lex_state = 261, .external_lex_state = 6},
  [155] = {.lex_state = 261, .external_lex_state = 6},
  [156] = {.lex_state = 261, .external_lex_state = 6},
  [157] = {.lex_state = 262, .external_lex_state = 12},
  [158] = {.lex_state = 261, .external_lex_state = 6},
  [159] = {.lex_state = 261, .external_lex_state = 6},
  [160] = {.lex_state = 261, .external_lex_state = 6},
  [161] = {.lex_state = 261, .external_lex_state = 6},
  [162] = {.lex_state = 261, .external_lex_state = 6},
  [163] = {.lex_state = 261, .external_lex_state = 6},
  [164] = {.lex_state = 261, .external_lex_state = 6},
  [165] = {.lex_state = 262, .external_lex_state = 12},
  [166] = {.lex_state = 261, .external_lex_state = 6},
  [167] = {.lex_state = 261, .external_lex_state = 6},
  [168] = {.lex_state = 261, .external_lex_state = 6},
  [169] = {.lex_state = 261, .external_lex_state = 6},
  [170] = {.lex_state = 261, .external_lex_state = 6},
  [171] = {.lex_state = 261, .external_lex_state = 6},
  [172] = {.lex_state = 261, .external_lex_state = 6},
  [173] = {.lex_state = 261, .external_lex_state = 6},
  [174] = {.lex_state = 261, .external_lex_state = 6},
  [175] = {.lex_state = 261, .external_lex_state = 6},
  [176] = {.lex_state = 261, .external_lex_state = 6},
  [177] = {.lex_state = 261, .external_lex_state = 6},
  [178] = {.lex_state = 261, .external_lex_state = 6},
  [179] = {.lex_state = 261, .external_lex_state = 6},
  [180] = {.lex_state = 261, .external_lex_state = 6},
  [181] = {.lex_state = 261, .external_lex_state = 6},
  [182] = {.lex_state = 261, .external_lex_state = 6},
  [183] = {.lex_state = 261, .external_lex_state = 6},
  [184] = {.lex_state = 261, .external_lex_state = 6},
  [185] = {.lex_state = 261, .external_lex_state = 6},
  [186] = {.lex_state = 261, .external_lex_state = 6},
  [187] = {.lex_state = 3},
  [188] = {.lex_state = 3},
  [189] = {.lex_state = 2},
  [190] = {.lex_state = 3},
  [191] = {.lex_state = 3},
  [192] = {.lex_state = 3},
  [193] = {.lex_state = 2},
  [194] = {.lex_state = 3},
  [195] = {.lex_state = 3},
  [196] = {.lex_state = 3},
  [197] = {.lex_state = 263, .external_lex_state = 13},
  [198] = {.lex_state = 3},
  [199] = {.lex_state = 262, .external_lex_state = 14},
  [200] = {.lex_state = 263, .external_lex_state = 13},
  [201] = {.lex_state = 3},
  [202] = {.lex_state = 262, .external_lex_state = 14},
  [203] = {.lex_state = 2},
  [204] = {.lex_state = 263, .external_lex_state = 15},
  [205] = {.lex_state = 262, .external_lex_state = 16},
  [206] = {.lex_state = 11},
  [207] = {.lex_state = 11},
  [208] = {.lex_state = 263, .external_lex_state = 15},
  [209] = {.lex_state = 261},
  [210] = {.lex_state = 262, .external_lex_state = 16},
  [211] = {.lex_state = 261},
  [212] = {.lex_state = 11},
  [213] = {.lex_state = 263, .external_lex_state = 17},
  [214] = {.lex_state = 263, .external_lex_state = 17},
  [215] = {.lex_state = 14},
  [216] = {.lex_state = 14},
  [217] = {.lex_state = 14},
  [218] = {.lex_state = 14},
  [219] = {.lex_state = 5},
  [220] = {.lex_state = 5},
  [221] = {.lex_state = 5},
  [222] = {.lex_state = 5},
  [223] = {.lex_state = 5},
  [224] = {.lex_state = 5},
  [225] = {.lex_state = 5},
  [226] = {.lex_state = 5},
  [227] = {.lex_state = 5},
  [228] = {.lex_state = 5},
  [229] = {.lex_state = 5},
  [230] = {.lex_state = 5},
  [231] = {.lex_state = 263, .external_lex_state = 18},
  [232] = {.lex_state = 5},
  [233] = {.lex_state = 5},
  [234] = {.lex_state = 5},
  [235] = {.lex_state = 5},
  [236] = {.lex_state = 5},
  [237] = {.lex_state = 5},
  [238] = {.lex_state = 5},
  [239] = {.lex_state = 5},
  [240] = {.lex_state = 5},
  [241] = {.lex_state = 263, .external_lex_state = 18},
  [242] = {.lex_state = 5},
  [243] = {.lex_state = 5},
  [244] = {.lex_state = 5},
  [245] = {.lex_state = 5},
  [246] = {.lex_state = 5},
  [247] = {.lex_state = 5},
  [248] = {.lex_state = 5},
  [249] = {.lex_state = 5},
  [250] = {.lex_state = 5},
  [251] = {.lex_state = 5},
  [252] = {.lex_state = 5},
  [253] = {.lex_state = 6},
  [254] = {.lex_state = 0, .external_lex_state = 11},
  [255] = {.lex_state = 0, .external_lex_state = 13},
  [256] = {.lex_state = 0, .external_lex_state = 11},
  [257] = {.lex_state = 5},
  [258] = {.lex_state = 6},
  [259] = {.lex_state = 6},
  [260] = {.lex_state = 5},
  [261] = {.lex_state = 6},
  [262] = {.lex_state = 6},
  [263] = {.lex_state = 6},
  [264] = {.lex_state = 6},
  [265] = {.lex_state = 6},
  [266] = {.lex_state = 0, .external_lex_state = 13},
  [267] = {.lex_state = 6},
  [268] = {.lex_state = 0, .external_lex_state = 15},
  [269] = {.lex_state = 0, .external_lex_state = 12},
  [270] = {.lex_state = 0, .external_lex_state = 12},
  [271] = {.lex_state = 263},
  [272] = {.lex_state = 0},
  [273] = {.lex_state = 0},
  [274] = {.lex_state = 0},
  [275] = {.lex_state = 0},
  [276] = {.lex_state = 0},
  [277] = {.lex_state = 0, .external_lex_state = 19},
  [278] = {.lex_state = 0, .external_lex_state = 19},
  [279] = {.lex_state = 11},
  [280] = {.lex_state = 0},
  [281] = {.lex_state = 0},
  [282] = {.lex_state = 263},
  [283] = {.lex_state = 263},
  [284] = {.lex_state = 0},
  [285] = {.lex_state = 0},
  [286] = {.lex_state = 0},
  [287] = {.lex_state = 0},
  [288] = {.lex_state = 11},
  [289] = {.lex_state = 0, .external_lex_state = 19},
  [290] = {.lex_state = 0},
  [291] = {.lex_state = 0, .external_lex_state = 19},
  [292] = {.lex_state = 0, .external_lex_state = 19},
  [293] = {.lex_state = 263},
  [294] = {.lex_state = 0},
  [295] = {.lex_state = 0},
  [296] = {.lex_state = 0},
  [297] = {.lex_state = 0},
  [298] = {.lex_state = 0, .external_lex_state = 15},
  [299] = {.lex_state = 0},
  [300] = {.lex_state = 7},
  [301] = {.lex_state = 7},
  [302] = {.lex_state = 7},
  [303] = {.lex_state = 0, .external_lex_state = 11},
  [304] = {.lex_state = 12},
  [305] = {.lex_state = 12},
  [306] = {.lex_state = 0, .external_lex_state = 2},
  [307] = {.lex_state = 7},
  [308] = {.lex_state = 0, .external_lex_state = 2},
  [309] = {.lex_state = 0, .external_lex_state = 20},
  [310] = {.lex_state = 0, .external_lex_state = 17},
  [311] = {.lex_state = 0, .external_lex_state = 3},
  [312] = {.lex_state = 7},
  [313] = {.lex_state = 7},
  [314] = {.lex_state = 0, .external_lex_state = 21},
  [315] = {.lex_state = 7},
  [316] = {.lex_state = 0, .external_lex_state = 11},
  [317] = {.lex_state = 0, .external_lex_state = 21},
  [318] = {.lex_state = 0, .external_lex_state = 21},
  [319] = {.lex_state = 7},
  [320] = {.lex_state = 0, .external_lex_state = 14},
  [321] = {.lex_state = 0, .external_lex_state = 13},
  [322] = {.lex_state = 0, .external_lex_state = 21},
  [323] = {.lex_state = 0, .external_lex_state = 21},
  [324] = {.lex_state = 0, .external_lex_state = 17},
  [325] = {.lex_state = 11},
  [326] = {.lex_state = 0, .external_lex_state = 20},
  [327] = {.lex_state = 7},
  [328] = {.lex_state = 0, .external_lex_state = 14},
  [329] = {.lex_state = 261},
  [330] = {.lex_state = 7},
  [331] = {.lex_state = 7},
  [332] = {.lex_state = 0, .external_lex_state = 13},
  [333] = {.lex_state = 7},
  [334] = {.lex_state = 0, .external_lex_state = 22},
  [335] = {.lex_state = 0},
  [336] = {.lex_state = 0},
  [337] = {.lex_state = 261},
  [338] = {.lex_state = 0, .external_lex_state = 23},
  [339] = {.lex_state = 0, .external_lex_state = 24},
  [340] = {.lex_state = 0, .external_lex_state = 19},
  [341] = {.lex_state = 5},
  [342] = {.lex_state = 0},
  [343] = {.lex_state = 5},
  [344] = {.lex_state = 5},
  [345] = {.lex_state = 0},
  [346] = {.lex_state = 5},
  [347] = {.lex_state = 5},
  [348] = {.lex_state = 0, .external_lex_state = 15},
  [349] = {.lex_state = 0},
  [350] = {.lex_state = 0, .external_lex_state = 12},
  [351] = {.lex_state = 0, .external_lex_state = 19},
  [352] = {.lex_state = 0, .external_lex_state = 4},
  [353] = {.lex_state = 0, .external_lex_state = 12},
  [354] = {.lex_state = 0, .external_lex_state = 18},
  [355] = {.lex_state = 5},
  [356] = {.lex_state = 5},
  [357] = {.lex_state = 0},
  [358] = {.lex_state = 0, .external_lex_state = 15},
  [359] = {.lex_state = 0, .external_lex_state = 16},
  [360] = {.lex_state = 0},
  [361] = {.lex_state = 0, .external_lex_state = 22},
  [362] = {.lex_state = 0, .external_lex_state = 19},
  [363] = {.lex_state = 0, .external_lex_state = 25},
  [364] = {.lex_state = 0, .external_lex_state = 24},
  [365] = {.lex_state = 0, .external_lex_state = 26},
  [366] = {.lex_state = 5},
  [367] = {.lex_state = 5},
  [368] = {.lex_state = 0},
  [369] = {.lex_state = 261},
  [370] = {.lex_state = 0, .external_lex_state = 19},
  [371] = {.lex_state = 0, .external_lex_state = 19},
  [372] = {.lex_state = 0, .external_lex_state = 23},
  [373] = {.lex_state = 5},
  [374] = {.lex_state = 0, .external_lex_state = 22},
  [375] = {.lex_state = 0, .external_lex_state = 22},
  [376] = {.lex_state = 0, .external_lex_state = 18},
  [377] = {.lex_state = 0, .external_lex_state = 25},
  [378] = {.lex_state = 0, .external_lex_state = 26},
  [379] = {.lex_state = 0, .external_lex_state = 16},
  [380] = {.lex_state = 0, .external_lex_state = 25},
  [381] = {.lex_state = 0, .external_lex_state = 26},
  [382] = {.lex_state = 0, .external_lex_state = 25},
  [383] = {.lex_state = 0, .external_lex_state = 26},
  [384] = {.lex_state = 0},
  [385] = {.lex_state = 92},
  [386] = {.lex_state = 92},
  [387] = {.lex_state = 0, .external_lex_state = 27},
  [388] = {.lex_state = 0, .external_lex_state = 17},
  [389] = {.lex_state = 0, .external_lex_state = 14},
  [390] = {.lex_state = 5},
  [391] = {.lex_state = 0, .external_lex_state = 21},
  [392] = {.lex_state = 5},
  [393] = {.lex_state = 0, .external_lex_state = 27},
  [394] = {.lex_state = 5},
  [395] = {.lex_state = 5},
  [396] = {.lex_state = 0, .external_lex_state = 21},
  [397] = {.lex_state = 5},
  [398] = {.lex_state = 92},
  [399] = {.lex_state = 0, .external_lex_state = 28},
  [400] = {.lex_state = 0, .external_lex_state = 17},
  [401] = {.lex_state = 0, .external_lex_state = 27},
  [402] = {.lex_state = 0, .external_lex_state = 21},
  [403] = {.lex_state = 0, .external_lex_state = 28},
  [404] = {.lex_state = 5},
  [405] = {.lex_state = 0, .external_lex_state = 5},
  [406] = {.lex_state = 5},
  [407] = {.lex_state = 5},
  [408] = {.lex_state = 5},
  [409] = {.lex_state = 5},
  [410] = {.lex_state = 5},
  [411] = {.lex_state = 0, .external_lex_state = 21},
  [412] = {.lex_state = 0, .external_lex_state = 21},
  [413] = {.lex_state = 5},
  [414] = {.lex_state = 5},
  [415] = {.lex_state = 5},
  [416] = {.lex_state = 5},
  [417] = {.lex_state = 5},
  [418] = {.lex_state = 0, .external_lex_state = 27},
  [419] = {.lex_state = 0, .external_lex_state = 14},
  [420] = {.lex_state = 15},
  [421] = {.lex_state = 0, .external_lex_state = 2},
  [422] = {.lex_state = 0, .external_lex_state = 29},
  [423] = {.lex_state = 0},
  [424] = {.lex_state = 15},
  [425] = {.lex_state = 0},
  [426] = {.lex_state = 0},
  [427] = {.lex_state = 0},
  [428] = {.lex_state = 261},
  [429] = {.lex_state = 0, .external_lex_state = 18},
  [430] = {.lex_state = 0, .external_lex_state = 2},
  [431] = {.lex_state = 12},
  [432] = {.lex_state = 0},
  [433] = {.lex_state = 0, .external_lex_state = 16},
  [434] = {.lex_state = 0},
  [435] = {.lex_state = 0},
  [436] = {.lex_state = 0, .external_lex_state = 2},
  [437] = {.lex_state = 15},
  [438] = {.lex_state = 15},
  [439] = {.lex_state = 0},
  [440] = {.lex_state = 0},
  [441] = {.lex_state = 0, .external_lex_state = 18},
  [442] = {.lex_state = 15},
  [443] = {.lex_state = 0},
  [444] = {.lex_state = 0},
  [445] = {.lex_state = 0, .external_lex_state = 16},
  [446] = {.lex_state = 12},
  [447] = {.lex_state = 0},
  [448] = {.lex_state = 15},
  [449] = {.lex_state = 0, .external_lex_state = 6},
  [450] = {.lex_state = 0},
  [451] = {.lex_state = 0},
  [452] = {.lex_state = 15},
  [453] = {.lex_state = 15},
  [454] = {.lex_state = 15},
  [455] = {.lex_state = 0},
  [456] = {.lex_state = 15},
  [457] = {.lex_state = 0, .external_lex_state = 29},
  [458] = {.lex_state = 15},
  [459] = {.lex_state = 15},
  [460] = {.lex_state = 0},
  [461] = {.lex_state = 0, .external_lex_state = 2},
  [462] = {.lex_state = 0},
  [463] = {.lex_state = 0},
  [464] = {.lex_state = 0},
  [465] = {.lex_state = 0},
  [466] = {.lex_state = 261},
  [467] = {.lex_state = 0, .external_lex_state = 24},
  [468] = {.lex_state = 0},
  [469] = {.lex_state = 0},
  [470] = {.lex_state = 253},
  [471] = {.lex_state = 0},
  [472] = {.lex_state = 0},
  [473] = {.lex_state = 0},
  [474] = {.lex_state = 0},
  [475] = {.lex_state = 0},
  [476] = {.lex_state = 261},
  [477] = {.lex_state = 261},
  [478] = {.lex_state = 0},
  [479] = {.lex_state = 0},
  [480] = {.lex_state = 0},
  [481] = {.lex_state = 0},
  [482] = {.lex_state = 0, .external_lex_state = 25},
  [483] = {.lex_state = 256},
  [484] = {.lex_state = 0},
  [485] = {.lex_state = 261},
  [486] = {.lex_state = 0},
  [487] = {.lex_state = 0},
  [488] = {.lex_state = 0},
  [489] = {.lex_state = 0},
  [490] = {.lex_state = 0},
  [491] = {.lex_state = 0},
  [492] = {.lex_state = 0},
  [493] = {.lex_state = 0},
  [494] = {.lex_state = 257},
  [495] = {.lex_state = 0},
  [496] = {.lex_state = 0},
  [497] = {.lex_state = 0},
  [498] = {.lex_state = 0},
  [499] = {.lex_state = 0},
  [500] = {.lex_state = 0},
  [501] = {.lex_state = 0},
  [502] = {.lex_state = 0, .external_lex_state = 24},
  [503] = {.lex_state = 0},
  [504] = {.lex_state = 261},
  [505] = {.lex_state = 0},
  [506] = {.lex_state = 0},
  [507] = {.lex_state = 0},
  [508] = {.lex_state = 0},
  [509] = {.lex_state = 0},
  [510] = {.lex_state = 0},
  [511] = {.lex_state = 0},
  [512] = {.lex_state = 0},
  [513] = {.lex_state = 0},
  [514] = {.lex_state = 0},
  [515] = {.lex_state = 0},
  [516] = {.lex_state = 261},
  [517] = {.lex_state = 0},
  [518] = {.lex_state = 0},
  [519] = {.lex_state = 261},
  [520] = {.lex_state = 0},
  [521] = {.lex_state = 0},
  [522] = {.lex_state = 0},
  [523] = {.lex_state = 0},
  [524] = {.lex_state = 0},
  [525] = {.lex_state = 0},
  [526] = {.lex_state = 0},
  [527] = {.lex_state = 0},
  [528] = {.lex_state = 0},
  [529] = {.lex_state = 0},
  [530] = {.lex_state = 0},
  [531] = {.lex_state = 258},
  [532] = {.lex_state = 0},
  [533] = {.lex_state = 0},
  [534] = {.lex_state = 0},
  [535] = {.lex_state = 0},
  [536] = {.lex_state = 0},
  [537] = {.lex_state = 0},
  [538] = {.lex_state = 0},
  [539] = {.lex_state = 0},
  [540] = {.lex_state = 0},
  [541] = {.lex_state = 0, .external_lex_state = 25},
  [542] = {.lex_state = 0, .external_lex_state = 26},
  [543] = {.lex_state = 245},
  [544] = {.lex_state = 0},
  [545] = {.lex_state = 0, .external_lex_state = 26},
  [546] = {.lex_state = 0},
  [547] = {.lex_state = 0},
  [548] = {.lex_state = 0},
  [549] = {.lex_state = 257},
  [550] = {.lex_state = 0},
  [551] = {.lex_state = 0},
  [552] = {.lex_state = 0},
  [553] = {.lex_state = 0},
  [554] = {.lex_state = 0},
  [555] = {.lex_state = 0},
  [556] = {.lex_state = 0},
  [557] = {.lex_state = 0},
  [558] = {.lex_state = 0},
  [559] = {.lex_state = 0, .external_lex_state = 25},
  [560] = {.lex_state = 0, .external_lex_state = 26},
  [561] = {.lex_state = 0},
  [562] = {.lex_state = 0},
  [563] = {.lex_state = 0},
  [564] = {.lex_state = 0},
  [565] = {.lex_state = 257},
  [566] = {.lex_state = 0},
  [567] = {.lex_state = 0},
  [568] = {.lex_state = 0},
  [569] = {.lex_state = 0},
  [570] = {.lex_state = 0},
  [571] = {.lex_state = 0},
  [572] = {.lex_state = 0},
  [573] = {.lex_state = 261},
  [574] = {.lex_state = 0, .external_lex_state = 25},
  [575] = {.lex_state = 0, .external_lex_state = 26},
  [576] = {.lex_state = 0},
  [577] = {.lex_state = 0},
  [578] = {.lex_state = 0},
  [579] = {.lex_state = 0},
  [580] = {.lex_state = 0},
  [581] = {.lex_state = 0},
  [582] = {.lex_state = 0},
  [583] = {.lex_state = 0},
  [584] = {.lex_state = 0},
  [585] = {.lex_state = 0},
  [586] = {.lex_state = 0},
  [587] = {.lex_state = 0},
  [588] = {.lex_state = 245},
  [589] = {.lex_state = 245},
  [590] = {.lex_state = 0},
  [591] = {.lex_state = 0},
  [592] = {.lex_state = 253},
  [593] = {.lex_state = 253},
  [594] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym_mbox_from_line_token2] = ACTIONS(1),
    [aux_sym_content_type_header_token1] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [aux_sym_boundary_parameter_token1] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [aux_sym_transfer_encoding_header_token1] = ACTIONS(1),
    [anon_sym_Received] = ACTIONS(1),
    [anon_sym_received] = ACTIONS(1),
    [anon_sym_RECEIVED] = ACTIONS(1),
    [aux_sym_received_header_token2] = ACTIONS(1),
    [anon_sym_from] = ACTIONS(1),
    [anon_sym_by] = ACTIONS(1),
    [anon_sym_via] = ACTIONS(1),
    [anon_sym_with] = ACTIONS(1),
    [anon_sym_id] = ACTIONS(1),
    [anon_sym_for] = ACTIONS(1),
    [anon_sym_FROM] = ACTIONS(1),
    [anon_sym_BY] = ACTIONS(1),
    [anon_sym_VIA] = ACTIONS(1),
    [anon_sym_WITH] = ACTIONS(1),
    [anon_sym_ID] = ACTIONS(1),
    [anon_sym_FOR] = ACTIONS(1),
    [aux_sym_address_header_token1] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [aux_sym_subject_header_token1] = ACTIONS(1),
    [aux_sym_date_header_token1] = ACTIONS(1),
    [aux_sym_message_id_header_token1] = ACTIONS(1),
    [sym_url] = ACTIONS(1),
    [anon_sym_EQ_QMARK] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [aux_sym_encoded_word_token2] = ACTIONS(1),
    [sym_quoted_string] = ACTIONS(1),
    [aux_sym__fws_token1] = ACTIONS(1),
    [sym__newline] = ACTIONS(1),
    [sym_qp_escape] = ACTIONS(1),
    [sym_qp_soft_break] = ACTIONS(1),
    [aux_sym__plain_line_token2] = ACTIONS(1),
    [sym__media_type] = ACTIONS(1),
    [sym__boundary_value] = ACTIONS(1),
    [sym__transfer_encoding] = ACTIONS(1),
    [sym__header_body_separator] = ACTIONS(1),
    [sym__multipart_start] = ACTIONS(1),
    [sym_boundary_delimiter] = ACTIONS(1),
    [sym_boundary_end] = ACTIONS(1),
    [sym_preamble] = ACTIONS(1),
    [sym_epilogue] = ACTIONS(1),
    [sym_html_body] = ACTIONS(1),
    [sym_xml_body] = ACTIONS(1),
    [sym_json_body] = ACTIONS(1),
    [sym_diff_body] = ACTIONS(1),
    [sym_calendar_body] = ACTIONS(1),
    [sym_rfc822_body] = ACTIONS(1),
    [sym_delivery_status_body] = ACTIONS(1),
    [sym_base64_body] = ACTIONS(1),
    [sym__qp_line_start] = ACTIONS(1),
    [sym__plain_line_start] = ACTIONS(1),
    [sym__mbox_from_marker] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(493),
    [sym_mbox_message] = STATE(306),
    [sym_message] = STATE(468),
    [sym_mbox_from_line] = STATE(26),
    [sym_header_section] = STATE(449),
    [sym_header] = STATE(19),
    [sym_content_type_header] = STATE(178),
    [sym_transfer_encoding_header] = STATE(178),
    [sym_received_header] = STATE(178),
    [sym_address_header] = STATE(178),
    [sym_subject_header] = STATE(178),
    [sym_date_header] = STATE(178),
    [sym_message_id_header] = STATE(178),
    [sym_generic_header] = STATE(178),
    [sym_header_name] = STATE(526),
    [aux_sym_source_file_repeat1] = STATE(306),
    [aux_sym_header_section_repeat1] = STATE(19),
    [aux_sym_content_type_header_token1] = ACTIONS(3),
    [aux_sym_header_parameter_token1] = ACTIONS(5),
    [aux_sym_transfer_encoding_header_token1] = ACTIONS(7),
    [anon_sym_Received] = ACTIONS(9),
    [anon_sym_received] = ACTIONS(9),
    [anon_sym_RECEIVED] = ACTIONS(9),
    [aux_sym_address_header_token1] = ACTIONS(11),
    [aux_sym_subject_header_token1] = ACTIONS(13),
    [aux_sym_date_header_token1] = ACTIONS(15),
    [aux_sym_message_id_header_token1] = ACTIONS(17),
    [sym__mbox_from_marker] = ACTIONS(19),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 7,
    ACTIONS(23), 1,
      anon_sym_SEMI,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(31), 1,
      sym__newline,
    ACTIONS(25), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(6), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(21), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [42] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(35), 1,
      anon_sym_SEMI,
    ACTIONS(39), 1,
      sym__newline,
    ACTIONS(37), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(2), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(33), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [84] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(43), 1,
      anon_sym_SEMI,
    ACTIONS(47), 1,
      sym__newline,
    ACTIONS(45), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(5), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(41), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [126] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(49), 1,
      anon_sym_SEMI,
    ACTIONS(51), 1,
      sym__newline,
    ACTIONS(25), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(6), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(21), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [168] = 7,
    ACTIONS(56), 1,
      anon_sym_SEMI,
    ACTIONS(64), 1,
      anon_sym_LT,
    ACTIONS(67), 1,
      sym__newline,
    ACTIONS(58), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(6), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(53), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(61), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [210] = 14,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(71), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(73), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(77), 1,
      aux_sym_address_header_token1,
    ACTIONS(79), 1,
      aux_sym_subject_header_token1,
    ACTIONS(81), 1,
      aux_sym_date_header_token1,
    ACTIONS(83), 1,
      aux_sym_message_id_header_token1,
    ACTIONS(85), 1,
      sym__header_body_separator,
    STATE(311), 1,
      sym_header_section,
    STATE(571), 1,
      sym_header_name,
    STATE(12), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(75), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(69), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(48), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [266] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(89), 1,
      anon_sym_SEMI,
    ACTIONS(93), 1,
      sym__newline,
    ACTIONS(91), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(9), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(87), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [308] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(95), 1,
      anon_sym_SEMI,
    ACTIONS(97), 1,
      sym__newline,
    ACTIONS(25), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(6), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(21), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [350] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(101), 1,
      anon_sym_SEMI,
    ACTIONS(105), 1,
      sym__newline,
    ACTIONS(103), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(11), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(99), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [392] = 7,
    ACTIONS(29), 1,
      anon_sym_LT,
    ACTIONS(107), 1,
      anon_sym_SEMI,
    ACTIONS(109), 1,
      sym__newline,
    ACTIONS(25), 3,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      sym_email_address,
    STATE(6), 4,
      sym_received_keyword,
      sym_angle_address,
      sym__fws,
      aux_sym_received_header_repeat1,
    ACTIONS(21), 5,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(27), 12,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
  [434] = 12,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(71), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(73), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(77), 1,
      aux_sym_address_header_token1,
    ACTIONS(79), 1,
      aux_sym_subject_header_token1,
    ACTIONS(81), 1,
      aux_sym_date_header_token1,
    ACTIONS(83), 1,
      aux_sym_message_id_header_token1,
    STATE(571), 1,
      sym_header_name,
    STATE(13), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(75), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(111), 5,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(48), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [485] = 12,
    ACTIONS(115), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(118), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(121), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(127), 1,
      aux_sym_address_header_token1,
    ACTIONS(130), 1,
      aux_sym_subject_header_token1,
    ACTIONS(133), 1,
      aux_sym_date_header_token1,
    ACTIONS(136), 1,
      aux_sym_message_id_header_token1,
    STATE(571), 1,
      sym_header_name,
    STATE(13), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(124), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(113), 5,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(48), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [536] = 14,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(139), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(141), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(145), 1,
      aux_sym_address_header_token1,
    ACTIONS(147), 1,
      aux_sym_subject_header_token1,
    ACTIONS(149), 1,
      aux_sym_date_header_token1,
    ACTIONS(151), 1,
      aux_sym_message_id_header_token1,
    ACTIONS(153), 1,
      sym__header_body_separator,
    STATE(352), 1,
      sym_header_section,
    STATE(556), 1,
      sym_header_name,
    STATE(16), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(69), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    ACTIONS(143), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(113), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [591] = 12,
    ACTIONS(118), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(155), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(158), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(164), 1,
      aux_sym_address_header_token1,
    ACTIONS(167), 1,
      aux_sym_subject_header_token1,
    ACTIONS(170), 1,
      aux_sym_date_header_token1,
    ACTIONS(173), 1,
      aux_sym_message_id_header_token1,
    STATE(556), 1,
      sym_header_name,
    STATE(15), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(161), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(113), 4,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(113), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [641] = 12,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(139), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(141), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(145), 1,
      aux_sym_address_header_token1,
    ACTIONS(147), 1,
      aux_sym_subject_header_token1,
    ACTIONS(149), 1,
      aux_sym_date_header_token1,
    ACTIONS(151), 1,
      aux_sym_message_id_header_token1,
    STATE(556), 1,
      sym_header_name,
    STATE(15), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(143), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(111), 4,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(113), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [691] = 12,
    ACTIONS(118), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(176), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(179), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(185), 1,
      aux_sym_address_header_token1,
    ACTIONS(188), 1,
      aux_sym_subject_header_token1,
    ACTIONS(191), 1,
      aux_sym_date_header_token1,
    ACTIONS(194), 1,
      aux_sym_message_id_header_token1,
    STATE(538), 1,
      sym_header_name,
    STATE(17), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(113), 3,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(182), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(141), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [740] = 12,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(197), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(199), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(203), 1,
      aux_sym_address_header_token1,
    ACTIONS(205), 1,
      aux_sym_subject_header_token1,
    ACTIONS(207), 1,
      aux_sym_date_header_token1,
    ACTIONS(209), 1,
      aux_sym_message_id_header_token1,
    STATE(538), 1,
      sym_header_name,
    STATE(17), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(111), 3,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(201), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(141), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [789] = 12,
    ACTIONS(3), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(7), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(11), 1,
      aux_sym_address_header_token1,
    ACTIONS(13), 1,
      aux_sym_subject_header_token1,
    ACTIONS(15), 1,
      aux_sym_date_header_token1,
    ACTIONS(17), 1,
      aux_sym_message_id_header_token1,
    STATE(526), 1,
      sym_header_name,
    ACTIONS(111), 2,
      sym__header_body_separator,
      ts_builtin_sym_end,
    STATE(23), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(9), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(178), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [837] = 9,
    ACTIONS(213), 1,
      sym__multipart_start,
    ACTIONS(217), 1,
      sym__qp_line_start,
    ACTIONS(219), 1,
      sym__plain_line_start,
    STATE(351), 1,
      sym_body,
    STATE(254), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    STATE(266), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(370), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(211), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(215), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [879] = 2,
    ACTIONS(221), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(223), 16,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
      sym_email_address,
      sym__newline,
  [907] = 9,
    ACTIONS(213), 1,
      sym__multipart_start,
    ACTIONS(217), 1,
      sym__qp_line_start,
    ACTIONS(219), 1,
      sym__plain_line_start,
    STATE(362), 1,
      sym_body,
    STATE(254), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    STATE(266), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(370), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(225), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(215), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [949] = 12,
    ACTIONS(118), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(227), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(230), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(236), 1,
      aux_sym_address_header_token1,
    ACTIONS(239), 1,
      aux_sym_subject_header_token1,
    ACTIONS(242), 1,
      aux_sym_date_header_token1,
    ACTIONS(245), 1,
      aux_sym_message_id_header_token1,
    STATE(526), 1,
      sym_header_name,
    ACTIONS(113), 2,
      sym__header_body_separator,
      ts_builtin_sym_end,
    STATE(23), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(233), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(178), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [997] = 2,
    ACTIONS(248), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(250), 16,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
      sym_email_address,
      sym__newline,
  [1025] = 2,
    ACTIONS(252), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      aux_sym__fws_token1,
    ACTIONS(254), 16,
      aux_sym_received_header_token1,
      aux_sym_received_header_token2,
      anon_sym_from,
      anon_sym_by,
      anon_sym_via,
      anon_sym_with,
      anon_sym_id,
      anon_sym_for,
      anon_sym_FROM,
      anon_sym_BY,
      anon_sym_VIA,
      anon_sym_WITH,
      anon_sym_ID,
      anon_sym_FOR,
      sym_email_address,
      sym__newline,
  [1053] = 12,
    ACTIONS(5), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(197), 1,
      aux_sym_content_type_header_token1,
    ACTIONS(199), 1,
      aux_sym_transfer_encoding_header_token1,
    ACTIONS(203), 1,
      aux_sym_address_header_token1,
    ACTIONS(205), 1,
      aux_sym_subject_header_token1,
    ACTIONS(207), 1,
      aux_sym_date_header_token1,
    ACTIONS(209), 1,
      aux_sym_message_id_header_token1,
    STATE(405), 1,
      sym_header_section,
    STATE(538), 1,
      sym_header_name,
    STATE(18), 2,
      sym_header,
      aux_sym_header_section_repeat1,
    ACTIONS(201), 3,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    STATE(141), 8,
      sym_content_type_header,
      sym_transfer_encoding_header,
      sym_received_header,
      sym_address_header,
      sym_subject_header,
      sym_date_header,
      sym_message_id_header,
      sym_generic_header,
  [1100] = 9,
    ACTIONS(256), 1,
      sym__multipart_start,
    ACTIONS(260), 1,
      sym__qp_line_start,
    ACTIONS(262), 1,
      sym__plain_line_start,
    STATE(402), 1,
      sym_body,
    STATE(268), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(269), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(225), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(412), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(258), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [1141] = 9,
    ACTIONS(256), 1,
      sym__multipart_start,
    ACTIONS(260), 1,
      sym__qp_line_start,
    ACTIONS(262), 1,
      sym__plain_line_start,
    STATE(411), 1,
      sym_body,
    STATE(268), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(269), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(211), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(412), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(258), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [1182] = 9,
    ACTIONS(266), 1,
      sym__multipart_start,
    ACTIONS(270), 1,
      sym__qp_line_start,
    ACTIONS(272), 1,
      sym__plain_line_start,
    STATE(421), 1,
      sym_body,
    ACTIONS(264), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(324), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(328), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    STATE(461), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(268), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [1222] = 9,
    ACTIONS(274), 1,
      ts_builtin_sym_end,
    ACTIONS(276), 1,
      sym__multipart_start,
    ACTIONS(280), 1,
      sym__qp_line_start,
    ACTIONS(282), 1,
      sym__plain_line_start,
    STATE(484), 1,
      sym_body,
    STATE(354), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    STATE(359), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    STATE(486), 3,
      sym_multipart_body,
      sym_quoted_printable_body,
      sym_plain_body,
    ACTIONS(278), 8,
      sym_html_body,
      sym_xml_body,
      sym_json_body,
      sym_diff_body,
      sym_calendar_body,
      sym_rfc822_body,
      sym_delivery_status_body,
      sym_base64_body,
  [1261] = 14,
    ACTIONS(286), 1,
      anon_sym_EQ,
    ACTIONS(288), 1,
      sym__address_word,
    ACTIONS(290), 1,
      anon_sym_LT,
    ACTIONS(292), 1,
      sym_email_address,
    ACTIONS(294), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(296), 1,
      sym_quoted_string,
    ACTIONS(298), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(489), 1,
      sym_address_list,
    STATE(35), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(284), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1309] = 14,
    ACTIONS(286), 1,
      anon_sym_EQ,
    ACTIONS(288), 1,
      sym__address_word,
    ACTIONS(290), 1,
      anon_sym_LT,
    ACTIONS(292), 1,
      sym_email_address,
    ACTIONS(294), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(296), 1,
      sym_quoted_string,
    ACTIONS(300), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(495), 1,
      sym_address_list,
    STATE(35), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(284), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1357] = 14,
    ACTIONS(286), 1,
      anon_sym_EQ,
    ACTIONS(288), 1,
      sym__address_word,
    ACTIONS(290), 1,
      anon_sym_LT,
    ACTIONS(292), 1,
      sym_email_address,
    ACTIONS(294), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(296), 1,
      sym_quoted_string,
    ACTIONS(302), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(506), 1,
      sym_address_list,
    STATE(35), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(284), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1405] = 14,
    ACTIONS(286), 1,
      anon_sym_EQ,
    ACTIONS(288), 1,
      sym__address_word,
    ACTIONS(290), 1,
      anon_sym_LT,
    ACTIONS(292), 1,
      sym_email_address,
    ACTIONS(294), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(296), 1,
      sym_quoted_string,
    ACTIONS(304), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(496), 1,
      sym_address_list,
    STATE(35), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(284), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1453] = 13,
    ACTIONS(286), 1,
      anon_sym_EQ,
    ACTIONS(288), 1,
      sym__address_word,
    ACTIONS(290), 1,
      anon_sym_LT,
    ACTIONS(292), 1,
      sym_email_address,
    ACTIONS(294), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(296), 1,
      sym_quoted_string,
    ACTIONS(308), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(36), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(306), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1498] = 13,
    ACTIONS(313), 1,
      anon_sym_EQ,
    ACTIONS(316), 1,
      sym__address_word,
    ACTIONS(319), 1,
      anon_sym_LT,
    ACTIONS(322), 1,
      sym_email_address,
    ACTIONS(325), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(328), 1,
      sym_quoted_string,
    ACTIONS(331), 1,
      sym__newline,
    STATE(188), 1,
      sym_angle_address,
    STATE(191), 1,
      sym_encoded_word,
    STATE(206), 1,
      sym__display_name_atom,
    STATE(329), 1,
      sym_display_name,
    STATE(36), 3,
      sym_mailbox,
      sym__fws,
      aux_sym_address_list_repeat1,
    ACTIONS(310), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      aux_sym__fws_token1,
  [1543] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(341), 1,
      sym__newline,
    STATE(512), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1574] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(343), 1,
      sym__newline,
    STATE(558), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1605] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(345), 1,
      sym__newline,
    STATE(522), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1636] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(347), 1,
      sym__newline,
    STATE(507), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1667] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(349), 1,
      sym__newline,
    STATE(475), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1698] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(351), 1,
      sym__newline,
    STATE(518), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1729] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(353), 1,
      sym__newline,
    STATE(497), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1760] = 7,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(355), 1,
      sym__newline,
    STATE(503), 1,
      sym_unstructured_value,
    ACTIONS(337), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(46), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(333), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1791] = 2,
    ACTIONS(359), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(357), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1811] = 6,
    ACTIONS(335), 1,
      anon_sym_LT,
    ACTIONS(339), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(365), 1,
      sym__newline,
    ACTIONS(363), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(49), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(361), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1839] = 2,
    ACTIONS(369), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(367), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1859] = 2,
    ACTIONS(373), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(371), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1879] = 6,
    ACTIONS(378), 1,
      anon_sym_LT,
    ACTIONS(384), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(387), 1,
      sym__newline,
    ACTIONS(381), 2,
      sym_email_address,
      aux_sym_unstructured_value_token1,
    STATE(49), 4,
      sym_angle_address,
      sym_encoded_word,
      sym__fws,
      aux_sym_unstructured_value_repeat1,
    ACTIONS(375), 6,
      aux_sym_mbox_from_line_token2,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [1907] = 2,
    ACTIONS(391), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(389), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1927] = 2,
    ACTIONS(395), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(393), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1947] = 2,
    ACTIONS(399), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(397), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1967] = 2,
    ACTIONS(403), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(401), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [1987] = 2,
    ACTIONS(407), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(405), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2007] = 2,
    ACTIONS(411), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(409), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2027] = 2,
    ACTIONS(415), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(413), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2047] = 2,
    ACTIONS(419), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(417), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2067] = 2,
    ACTIONS(423), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(421), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2087] = 2,
    ACTIONS(427), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(425), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2107] = 2,
    ACTIONS(431), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(429), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2127] = 2,
    ACTIONS(435), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(433), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2147] = 2,
    ACTIONS(439), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(437), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2167] = 2,
    ACTIONS(443), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(441), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2187] = 2,
    ACTIONS(447), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(445), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2207] = 2,
    ACTIONS(451), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(449), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2227] = 2,
    ACTIONS(455), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(453), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2247] = 2,
    ACTIONS(459), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(457), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2267] = 2,
    ACTIONS(463), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(461), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2287] = 2,
    ACTIONS(467), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(465), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2307] = 2,
    ACTIONS(471), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(469), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2327] = 2,
    ACTIONS(475), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(473), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2347] = 2,
    ACTIONS(479), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(477), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2367] = 2,
    ACTIONS(483), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(481), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2387] = 2,
    ACTIONS(487), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(485), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2407] = 2,
    ACTIONS(491), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(489), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2427] = 2,
    ACTIONS(495), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(493), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2447] = 2,
    ACTIONS(499), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(497), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2467] = 2,
    ACTIONS(503), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(501), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2487] = 2,
    ACTIONS(507), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(505), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2507] = 2,
    ACTIONS(511), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(509), 11,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2527] = 2,
    ACTIONS(467), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(465), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2546] = 2,
    ACTIONS(395), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(393), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2565] = 2,
    ACTIONS(399), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(397), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2584] = 2,
    ACTIONS(403), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(401), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2603] = 2,
    ACTIONS(407), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(405), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2622] = 2,
    ACTIONS(411), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(409), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2641] = 2,
    ACTIONS(415), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(413), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2660] = 2,
    ACTIONS(419), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(417), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2679] = 2,
    ACTIONS(423), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(421), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2698] = 2,
    ACTIONS(427), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(425), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2717] = 2,
    ACTIONS(431), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(429), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2736] = 2,
    ACTIONS(511), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(509), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2755] = 2,
    ACTIONS(439), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(437), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2774] = 2,
    ACTIONS(443), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(441), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2793] = 2,
    ACTIONS(447), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(445), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2812] = 2,
    ACTIONS(451), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(449), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2831] = 2,
    ACTIONS(391), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(389), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2850] = 2,
    ACTIONS(459), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(457), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2869] = 2,
    ACTIONS(463), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(461), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2888] = 2,
    ACTIONS(471), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(469), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2907] = 2,
    ACTIONS(475), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(473), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2926] = 2,
    ACTIONS(479), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(477), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2945] = 2,
    ACTIONS(483), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(481), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2964] = 2,
    ACTIONS(487), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(485), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [2983] = 2,
    ACTIONS(491), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(489), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3002] = 2,
    ACTIONS(495), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(493), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3021] = 2,
    ACTIONS(499), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(497), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3040] = 2,
    ACTIONS(503), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(501), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3059] = 2,
    ACTIONS(507), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(505), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3078] = 2,
    ACTIONS(359), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(357), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3097] = 2,
    ACTIONS(435), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(433), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3116] = 2,
    ACTIONS(369), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(367), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3135] = 2,
    ACTIONS(373), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(371), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3154] = 2,
    ACTIONS(455), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(453), 10,
      sym__header_body_separator,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3173] = 2,
    ACTIONS(495), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(493), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3191] = 2,
    ACTIONS(403), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(401), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3209] = 2,
    ACTIONS(407), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(405), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3227] = 2,
    ACTIONS(411), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(409), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3245] = 2,
    ACTIONS(415), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(413), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3263] = 2,
    ACTIONS(419), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(417), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3281] = 2,
    ACTIONS(423), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(421), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3299] = 2,
    ACTIONS(427), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(425), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3317] = 2,
    ACTIONS(431), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(429), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3335] = 2,
    ACTIONS(511), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(509), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3353] = 2,
    ACTIONS(439), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(437), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3371] = 2,
    ACTIONS(443), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(441), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3389] = 2,
    ACTIONS(447), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(445), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3407] = 2,
    ACTIONS(451), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(449), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3425] = 2,
    ACTIONS(455), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(453), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3443] = 2,
    ACTIONS(459), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(457), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3461] = 2,
    ACTIONS(399), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(397), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3479] = 2,
    ACTIONS(463), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(461), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3497] = 2,
    ACTIONS(467), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(465), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3515] = 2,
    ACTIONS(471), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(469), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3533] = 2,
    ACTIONS(475), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(473), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3551] = 2,
    ACTIONS(479), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(477), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3569] = 2,
    ACTIONS(483), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(481), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3587] = 2,
    ACTIONS(487), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(485), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3605] = 2,
    ACTIONS(491), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(489), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3623] = 4,
    STATE(140), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(518), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(515), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
    ACTIONS(513), 6,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      sym__newline,
  [3645] = 2,
    ACTIONS(373), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(371), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3663] = 2,
    ACTIONS(499), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(497), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3681] = 2,
    ACTIONS(503), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(501), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3699] = 2,
    ACTIONS(507), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(505), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3717] = 2,
    ACTIONS(359), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(357), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3735] = 2,
    ACTIONS(435), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(433), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3753] = 2,
    ACTIONS(369), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(367), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3771] = 2,
    ACTIONS(395), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(393), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3789] = 2,
    ACTIONS(391), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(389), 9,
      sym__header_body_separator,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3807] = 5,
    ACTIONS(527), 1,
      sym__newline,
    STATE(140), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(525), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(523), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
    ACTIONS(521), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [3831] = 2,
    ACTIONS(463), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(461), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3848] = 2,
    ACTIONS(431), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(429), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3865] = 2,
    ACTIONS(423), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(421), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3882] = 2,
    ACTIONS(503), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(501), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3899] = 2,
    ACTIONS(399), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(397), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3916] = 2,
    ACTIONS(507), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(505), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3933] = 4,
    STATE(157), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(532), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(529), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
    ACTIONS(513), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      ts_builtin_sym_end,
      sym__newline,
  [3954] = 2,
    ACTIONS(359), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(357), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3971] = 2,
    ACTIONS(435), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(433), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [3988] = 2,
    ACTIONS(369), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(367), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4005] = 2,
    ACTIONS(491), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(489), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4022] = 2,
    ACTIONS(415), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(413), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4039] = 2,
    ACTIONS(419), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(417), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4056] = 2,
    ACTIONS(427), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(425), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4073] = 5,
    ACTIONS(539), 1,
      sym__newline,
    STATE(157), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(537), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(521), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      ts_builtin_sym_end,
    ACTIONS(535), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
  [4096] = 2,
    ACTIONS(391), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(389), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4113] = 2,
    ACTIONS(487), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(485), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4130] = 2,
    ACTIONS(511), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(509), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4147] = 2,
    ACTIONS(411), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(409), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4164] = 2,
    ACTIONS(499), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(497), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4181] = 2,
    ACTIONS(439), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(437), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4198] = 2,
    ACTIONS(443), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(441), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4215] = 2,
    ACTIONS(403), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(401), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4232] = 2,
    ACTIONS(447), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(445), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4249] = 2,
    ACTIONS(451), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(449), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4266] = 2,
    ACTIONS(455), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(453), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4283] = 2,
    ACTIONS(459), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(457), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4300] = 2,
    ACTIONS(373), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(371), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4317] = 2,
    ACTIONS(467), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(465), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4334] = 2,
    ACTIONS(471), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(469), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4351] = 2,
    ACTIONS(407), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(405), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4368] = 2,
    ACTIONS(475), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(473), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4385] = 2,
    ACTIONS(395), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(393), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4402] = 2,
    ACTIONS(479), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(477), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4419] = 2,
    ACTIONS(483), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(481), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4436] = 2,
    ACTIONS(495), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(493), 8,
      sym__header_body_separator,
      ts_builtin_sym_end,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4453] = 4,
    ACTIONS(546), 2,
      anon_sym_EQ,
      sym__newline,
    ACTIONS(548), 2,
      sym__address_word,
      anon_sym_EQ_QMARK,
    ACTIONS(544), 3,
      anon_sym_SEMI,
      anon_sym_COMMA,
      sym_email_address,
    ACTIONS(541), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4473] = 2,
    ACTIONS(553), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(551), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4489] = 2,
    ACTIONS(223), 4,
      sym_email_address,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(221), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4505] = 2,
    ACTIONS(557), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(555), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4521] = 4,
    ACTIONS(564), 2,
      anon_sym_EQ,
      sym__newline,
    ACTIONS(566), 2,
      sym__address_word,
      anon_sym_EQ_QMARK,
    ACTIONS(562), 3,
      anon_sym_SEMI,
      anon_sym_COMMA,
      sym_email_address,
    ACTIONS(559), 4,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4541] = 2,
    ACTIONS(571), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(569), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4557] = 2,
    ACTIONS(250), 4,
      sym_email_address,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(248), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4573] = 2,
    ACTIONS(575), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(573), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4589] = 2,
    ACTIONS(223), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(221), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4605] = 2,
    ACTIONS(546), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(544), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4621] = 5,
    ACTIONS(579), 1,
      anon_sym_EQ,
    STATE(200), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(581), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(583), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(577), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4643] = 2,
    ACTIONS(587), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(585), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4659] = 5,
    ACTIONS(593), 1,
      sym__newline,
    STATE(202), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(591), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(521), 3,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    ACTIONS(589), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
  [4681] = 4,
    ACTIONS(597), 1,
      anon_sym_EQ,
    STATE(200), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(600), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(595), 7,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      sym__newline,
      sym_qp_soft_break,
  [4701] = 2,
    ACTIONS(250), 4,
      anon_sym_EQ,
      sym__address_word,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(248), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      anon_sym_COMMA,
      anon_sym_LT,
      sym_email_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4717] = 4,
    STATE(202), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(606), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(513), 4,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      sym__newline,
    ACTIONS(603), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
  [4737] = 2,
    ACTIONS(575), 4,
      sym_email_address,
      aux_sym_unstructured_value_token1,
      anon_sym_EQ_QMARK,
      sym__newline,
    ACTIONS(573), 7,
      aux_sym_mbox_from_line_token2,
      anon_sym_LT,
      sym_header_comment,
      sym_url,
      sym_ip_address,
      sym_quoted_string,
      aux_sym__fws_token1,
  [4753] = 4,
    ACTIONS(609), 1,
      anon_sym_EQ,
    STATE(204), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(612), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(595), 6,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      ts_builtin_sym_end,
      sym__newline,
      sym_qp_soft_break,
  [4772] = 4,
    STATE(205), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(618), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(513), 3,
      sym__plain_line_start,
      ts_builtin_sym_end,
      sym__newline,
    ACTIONS(615), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
  [4791] = 6,
    ACTIONS(626), 1,
      anon_sym_LT,
    ACTIONS(628), 1,
      anon_sym_EQ_QMARK,
    STATE(325), 1,
      sym__fws,
    ACTIONS(621), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(624), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(207), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [4814] = 6,
    ACTIONS(628), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(635), 1,
      anon_sym_LT,
    STATE(325), 1,
      sym__fws,
    ACTIONS(630), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(633), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(212), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [4837] = 5,
    ACTIONS(637), 1,
      anon_sym_EQ,
    STATE(204), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(639), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(641), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(577), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      ts_builtin_sym_end,
  [4858] = 2,
    ACTIONS(645), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(643), 6,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4873] = 5,
    ACTIONS(651), 1,
      sym__newline,
    STATE(205), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(521), 2,
      sym__plain_line_start,
      ts_builtin_sym_end,
    ACTIONS(649), 2,
      sym_email_address,
      aux_sym__plain_line_token1,
    ACTIONS(647), 4,
      aux_sym_mbox_from_line_token2,
      sym_url,
      sym_ip_address,
      aux_sym__plain_line_token2,
  [4894] = 2,
    ACTIONS(655), 4,
      aux_sym_header_parameter_token1,
      anon_sym_Received,
      anon_sym_received,
      anon_sym_RECEIVED,
    ACTIONS(653), 6,
      aux_sym_content_type_header_token1,
      aux_sym_transfer_encoding_header_token1,
      aux_sym_address_header_token1,
      aux_sym_subject_header_token1,
      aux_sym_date_header_token1,
      aux_sym_message_id_header_token1,
  [4909] = 6,
    ACTIONS(663), 1,
      anon_sym_LT,
    ACTIONS(665), 1,
      anon_sym_EQ_QMARK,
    STATE(325), 1,
      sym__fws,
    ACTIONS(657), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(660), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(212), 3,
      sym__display_name_atom,
      sym_encoded_word,
      aux_sym_display_name_repeat1,
  [4932] = 4,
    ACTIONS(668), 1,
      anon_sym_EQ,
    STATE(213), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(671), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(595), 5,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
      sym__newline,
      sym_qp_soft_break,
  [4950] = 5,
    ACTIONS(674), 1,
      anon_sym_EQ,
    STATE(213), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(676), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(678), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(577), 3,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [4970] = 4,
    STATE(210), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(682), 2,
      sym_url,
      sym_ip_address,
    ACTIONS(684), 2,
      sym__newline,
      sym_quoted_line,
    ACTIONS(680), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      aux_sym__plain_line_token1,
      aux_sym__plain_line_token2,
  [4988] = 4,
    STATE(199), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(688), 2,
      sym_url,
      sym_ip_address,
    ACTIONS(690), 2,
      sym__newline,
      sym_quoted_line,
    ACTIONS(686), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      aux_sym__plain_line_token1,
      aux_sym__plain_line_token2,
  [5006] = 4,
    STATE(165), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(694), 2,
      sym_url,
      sym_ip_address,
    ACTIONS(696), 2,
      sym__newline,
      sym_quoted_line,
    ACTIONS(692), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      aux_sym__plain_line_token1,
      aux_sym__plain_line_token2,
  [5024] = 4,
    STATE(150), 1,
      aux_sym__plain_line_repeat1,
    ACTIONS(700), 2,
      sym_url,
      sym_ip_address,
    ACTIONS(702), 2,
      sym__newline,
      sym_quoted_line,
    ACTIONS(698), 4,
      aux_sym_mbox_from_line_token2,
      sym_email_address,
      aux_sym__plain_line_token1,
      aux_sym__plain_line_token2,
  [5042] = 7,
    ACTIONS(704), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(712), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5065] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(714), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(716), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5088] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(718), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(720), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5111] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(722), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(726), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5134] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(722), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(726), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5157] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(728), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(730), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5180] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(732), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(734), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5203] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(736), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(738), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5226] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(736), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(738), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5249] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(740), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(742), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5272] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(744), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(746), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5295] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(748), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(750), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5318] = 5,
    ACTIONS(752), 1,
      anon_sym_EQ,
    STATE(241), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(577), 2,
      sym__qp_line_start,
      ts_builtin_sym_end,
    ACTIONS(754), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(756), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
  [5337] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(758), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(760), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5360] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(762), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(764), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5383] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(766), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(768), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5406] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(770), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(772), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5429] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(774), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(776), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5452] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(778), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(780), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5475] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(782), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(784), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5498] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(782), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(784), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5521] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(786), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(788), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5544] = 4,
    ACTIONS(790), 1,
      anon_sym_EQ,
    STATE(241), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(793), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
    ACTIONS(595), 4,
      sym__qp_line_start,
      ts_builtin_sym_end,
      sym__newline,
      sym_qp_soft_break,
  [5561] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(796), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(798), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5584] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(714), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(716), 1,
      sym__newline,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5607] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(800), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(802), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5630] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(804), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(806), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5653] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(804), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(806), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5676] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(808), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(810), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5699] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(812), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(814), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5722] = 7,
    ACTIONS(704), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(712), 1,
      sym__newline,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5745] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(758), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(760), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5768] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(724), 1,
      aux_sym__fws_token1,
    ACTIONS(816), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(818), 1,
      sym__newline,
    STATE(344), 1,
      sym__fws,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5791] = 7,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(710), 1,
      aux_sym__fws_token1,
    ACTIONS(766), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(768), 1,
      sym__newline,
    STATE(366), 1,
      sym__fws,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5814] = 3,
    ACTIONS(822), 1,
      sym__newline,
    STATE(265), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(820), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5828] = 3,
    ACTIONS(219), 1,
      sym__plain_line_start,
    STATE(256), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(824), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5842] = 3,
    ACTIONS(828), 1,
      sym__qp_line_start,
    STATE(255), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    ACTIONS(826), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5856] = 3,
    ACTIONS(833), 1,
      sym__plain_line_start,
    STATE(256), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(831), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [5870] = 5,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    STATE(344), 1,
      sym__fws,
    ACTIONS(724), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5888] = 3,
    ACTIONS(838), 1,
      sym__newline,
    STATE(259), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(836), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5902] = 3,
    ACTIONS(842), 1,
      sym__newline,
    STATE(263), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(840), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5916] = 5,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    STATE(366), 1,
      sym__fws,
    ACTIONS(710), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    STATE(360), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [5934] = 3,
    ACTIONS(846), 1,
      sym__newline,
    STATE(262), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(844), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5948] = 3,
    ACTIONS(848), 1,
      sym__newline,
    STATE(263), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(840), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5962] = 3,
    ACTIONS(853), 1,
      sym__newline,
    STATE(263), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(850), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5976] = 3,
    ACTIONS(857), 1,
      sym__newline,
    STATE(267), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(855), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [5990] = 3,
    ACTIONS(859), 1,
      sym__newline,
    STATE(263), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(840), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [6004] = 3,
    ACTIONS(217), 1,
      sym__qp_line_start,
    STATE(255), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    ACTIONS(861), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6018] = 3,
    ACTIONS(863), 1,
      sym__newline,
    STATE(263), 2,
      sym__fws,
      aux_sym_message_id_header_repeat1,
    ACTIONS(840), 4,
      aux_sym_mbox_from_line_token2,
      aux_sym_message_id_header_token2,
      sym_message_id,
      aux_sym__fws_token1,
  [6032] = 3,
    ACTIONS(260), 1,
      sym__qp_line_start,
    STATE(298), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    ACTIONS(861), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [6045] = 3,
    ACTIONS(262), 1,
      sym__plain_line_start,
    STATE(270), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(824), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [6058] = 3,
    ACTIONS(865), 1,
      sym__plain_line_start,
    STATE(270), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
    ACTIONS(831), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [6071] = 4,
    ACTIONS(868), 1,
      anon_sym_EQ,
    STATE(214), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(870), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(872), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
  [6086] = 5,
    ACTIONS(877), 1,
      anon_sym_SEMI,
    ACTIONS(880), 1,
      sym__newline,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(481), 1,
      sym__fws,
    ACTIONS(874), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [6103] = 6,
    ACTIONS(718), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(720), 1,
      sym__newline,
    ACTIONS(882), 1,
      anon_sym_SEMI,
    ACTIONS(884), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(546), 1,
      sym__fws,
  [6122] = 6,
    ACTIONS(886), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(888), 1,
      anon_sym_SEMI,
    ACTIONS(890), 1,
      aux_sym__fws_token1,
    ACTIONS(892), 1,
      sym__newline,
    STATE(276), 1,
      aux_sym_content_type_header_repeat1,
    STATE(547), 1,
      sym__fws,
  [6141] = 6,
    ACTIONS(894), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(896), 1,
      anon_sym_SEMI,
    ACTIONS(898), 1,
      aux_sym__fws_token1,
    ACTIONS(900), 1,
      sym__newline,
    STATE(280), 1,
      aux_sym_content_type_header_repeat1,
    STATE(514), 1,
      sym__fws,
  [6160] = 6,
    ACTIONS(728), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(730), 1,
      sym__newline,
    ACTIONS(902), 1,
      anon_sym_SEMI,
    ACTIONS(904), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(548), 1,
      sym__fws,
  [6179] = 4,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(910), 1,
      sym_boundary_end,
    ACTIONS(906), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(291), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6194] = 4,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(914), 1,
      sym_boundary_end,
    ACTIONS(912), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(291), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6209] = 1,
    ACTIONS(663), 6,
      aux_sym_mbox_from_line_token2,
      sym__address_word,
      anon_sym_LT,
      anon_sym_EQ_QMARK,
      sym_quoted_string,
      aux_sym__fws_token1,
  [6218] = 6,
    ACTIONS(744), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(746), 1,
      sym__newline,
    ACTIONS(916), 1,
      anon_sym_SEMI,
    ACTIONS(918), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(490), 1,
      sym__fws,
  [6237] = 6,
    ACTIONS(920), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(922), 1,
      anon_sym_SEMI,
    ACTIONS(924), 1,
      aux_sym__fws_token1,
    ACTIONS(926), 1,
      sym__newline,
    STATE(284), 1,
      aux_sym_content_type_header_repeat1,
    STATE(561), 1,
      sym__fws,
  [6256] = 4,
    ACTIONS(928), 1,
      anon_sym_EQ,
    STATE(231), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(930), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(932), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
  [6271] = 4,
    ACTIONS(934), 1,
      anon_sym_EQ,
    STATE(208), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(936), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(938), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
  [6286] = 6,
    ACTIONS(762), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(764), 1,
      sym__newline,
    ACTIONS(940), 1,
      anon_sym_SEMI,
    ACTIONS(942), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(562), 1,
      sym__fws,
  [6305] = 6,
    ACTIONS(944), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(946), 1,
      anon_sym_SEMI,
    ACTIONS(948), 1,
      aux_sym__fws_token1,
    ACTIONS(950), 1,
      sym__newline,
    STATE(286), 1,
      aux_sym_content_type_header_repeat1,
    STATE(563), 1,
      sym__fws,
  [6324] = 6,
    ACTIONS(774), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(776), 1,
      sym__newline,
    ACTIONS(952), 1,
      anon_sym_SEMI,
    ACTIONS(954), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(564), 1,
      sym__fws,
  [6343] = 6,
    ACTIONS(956), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(958), 1,
      anon_sym_SEMI,
    ACTIONS(960), 1,
      aux_sym__fws_token1,
    ACTIONS(962), 1,
      sym__newline,
    STATE(296), 1,
      aux_sym_content_type_header_repeat1,
    STATE(478), 1,
      sym__fws,
  [6362] = 1,
    ACTIONS(573), 6,
      aux_sym_mbox_from_line_token2,
      sym__address_word,
      anon_sym_LT,
      anon_sym_EQ_QMARK,
      sym_quoted_string,
      aux_sym__fws_token1,
  [6371] = 4,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(964), 1,
      sym_boundary_end,
    ACTIONS(912), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(291), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6386] = 6,
    ACTIONS(966), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(968), 1,
      anon_sym_SEMI,
    ACTIONS(970), 1,
      aux_sym__fws_token1,
    ACTIONS(972), 1,
      sym__newline,
    STATE(294), 1,
      aux_sym_content_type_header_repeat1,
    STATE(576), 1,
      sym__fws,
  [6405] = 3,
    ACTIONS(976), 1,
      sym_boundary_delimiter,
    STATE(291), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
    ACTIONS(974), 3,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6418] = 4,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(979), 1,
      sym_boundary_end,
    ACTIONS(906), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(291), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6433] = 4,
    ACTIONS(981), 1,
      anon_sym_EQ,
    STATE(197), 1,
      aux_sym__qp_line_repeat1,
    ACTIONS(983), 2,
      sym__newline,
      sym_qp_soft_break,
    ACTIONS(985), 2,
      aux_sym__qp_line_token1,
      sym_qp_escape,
  [6448] = 6,
    ACTIONS(800), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(802), 1,
      sym__newline,
    ACTIONS(987), 1,
      anon_sym_SEMI,
    ACTIONS(989), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(577), 1,
      sym__fws,
  [6467] = 6,
    ACTIONS(991), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(993), 1,
      anon_sym_SEMI,
    ACTIONS(995), 1,
      aux_sym__fws_token1,
    ACTIONS(997), 1,
      sym__newline,
    STATE(297), 1,
      aux_sym_content_type_header_repeat1,
    STATE(578), 1,
      sym__fws,
  [6486] = 6,
    ACTIONS(748), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(750), 1,
      sym__newline,
    ACTIONS(999), 1,
      anon_sym_SEMI,
    ACTIONS(1001), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(491), 1,
      sym__fws,
  [6505] = 6,
    ACTIONS(808), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(810), 1,
      sym__newline,
    ACTIONS(1003), 1,
      anon_sym_SEMI,
    ACTIONS(1005), 1,
      aux_sym__fws_token1,
    STATE(272), 1,
      aux_sym_content_type_header_repeat1,
    STATE(579), 1,
      sym__fws,
  [6524] = 3,
    ACTIONS(1007), 1,
      sym__qp_line_start,
    STATE(298), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
    ACTIONS(826), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [6537] = 6,
    ACTIONS(1010), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1012), 1,
      anon_sym_SEMI,
    ACTIONS(1014), 1,
      aux_sym__fws_token1,
    ACTIONS(1016), 1,
      sym__newline,
    STATE(273), 1,
      aux_sym_content_type_header_repeat1,
    STATE(544), 1,
      sym__fws,
  [6556] = 5,
    ACTIONS(1018), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1020), 1,
      aux_sym_received_header_token3,
    ACTIONS(1022), 1,
      aux_sym__fws_token1,
    ACTIONS(1024), 1,
      sym__newline,
    STATE(453), 1,
      sym__fws,
  [6572] = 5,
    ACTIONS(109), 1,
      sym__newline,
    ACTIONS(1026), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1028), 1,
      aux_sym_received_header_token3,
    ACTIONS(1030), 1,
      aux_sym__fws_token1,
    STATE(424), 1,
      sym__fws,
  [6588] = 5,
    ACTIONS(97), 1,
      sym__newline,
    ACTIONS(1032), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1034), 1,
      aux_sym_received_header_token3,
    ACTIONS(1036), 1,
      aux_sym__fws_token1,
    STATE(437), 1,
      sym__fws,
  [6604] = 1,
    ACTIONS(521), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6612] = 3,
    STATE(431), 1,
      sym__fws,
    ACTIONS(1038), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(1040), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [6624] = 3,
    STATE(446), 1,
      sym__fws,
    ACTIONS(1042), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
    ACTIONS(1044), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [6636] = 4,
    ACTIONS(19), 1,
      sym__mbox_from_marker,
    ACTIONS(1046), 1,
      ts_builtin_sym_end,
    STATE(26), 1,
      sym_mbox_from_line,
    STATE(308), 2,
      sym_mbox_message,
      aux_sym_source_file_repeat1,
  [6650] = 5,
    ACTIONS(1048), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1050), 1,
      aux_sym_received_header_token3,
    ACTIONS(1052), 1,
      aux_sym__fws_token1,
    ACTIONS(1054), 1,
      sym__newline,
    STATE(420), 1,
      sym__fws,
  [6666] = 4,
    ACTIONS(1056), 1,
      ts_builtin_sym_end,
    ACTIONS(1058), 1,
      sym__mbox_from_marker,
    STATE(26), 1,
      sym_mbox_from_line,
    STATE(308), 2,
      sym_mbox_message,
      aux_sym_source_file_repeat1,
  [6680] = 2,
    ACTIONS(1063), 1,
      sym_epilogue,
    ACTIONS(1061), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6690] = 3,
    ACTIONS(1065), 1,
      sym__qp_line_start,
    ACTIONS(826), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(310), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
  [6702] = 2,
    ACTIONS(1068), 1,
      sym__header_body_separator,
    ACTIONS(225), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6712] = 5,
    ACTIONS(51), 1,
      sym__newline,
    ACTIONS(1070), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1072), 1,
      aux_sym_received_header_token3,
    ACTIONS(1074), 1,
      aux_sym__fws_token1,
    STATE(452), 1,
      sym__fws,
  [6728] = 5,
    ACTIONS(1076), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1078), 1,
      aux_sym_received_header_token3,
    ACTIONS(1080), 1,
      aux_sym__fws_token1,
    ACTIONS(1082), 1,
      sym__newline,
    STATE(438), 1,
      sym__fws,
  [6744] = 4,
    ACTIONS(912), 1,
      ts_builtin_sym_end,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1086), 1,
      sym_boundary_end,
    STATE(317), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6758] = 5,
    ACTIONS(1088), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1090), 1,
      aux_sym_received_header_token3,
    ACTIONS(1092), 1,
      aux_sym__fws_token1,
    ACTIONS(1094), 1,
      sym__newline,
    STATE(442), 1,
      sym__fws,
  [6774] = 1,
    ACTIONS(1096), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6782] = 3,
    ACTIONS(1098), 1,
      sym_boundary_delimiter,
    ACTIONS(974), 2,
      sym_boundary_end,
      ts_builtin_sym_end,
    STATE(317), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6794] = 4,
    ACTIONS(906), 1,
      ts_builtin_sym_end,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1101), 1,
      sym_boundary_end,
    STATE(317), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6808] = 5,
    ACTIONS(31), 1,
      sym__newline,
    ACTIONS(1103), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1105), 1,
      aux_sym_received_header_token3,
    ACTIONS(1107), 1,
      aux_sym__fws_token1,
    STATE(448), 1,
      sym__fws,
  [6824] = 3,
    ACTIONS(1109), 1,
      sym__plain_line_start,
    ACTIONS(831), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(320), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
  [6836] = 1,
    ACTIONS(577), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6844] = 4,
    ACTIONS(912), 1,
      ts_builtin_sym_end,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1112), 1,
      sym_boundary_end,
    STATE(317), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6858] = 4,
    ACTIONS(906), 1,
      ts_builtin_sym_end,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1114), 1,
      sym_boundary_end,
    STATE(317), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [6872] = 3,
    ACTIONS(270), 1,
      sym__qp_line_start,
    ACTIONS(861), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(310), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
  [6884] = 3,
    ACTIONS(628), 1,
      anon_sym_EQ_QMARK,
    ACTIONS(1116), 2,
      sym__address_word,
      sym_quoted_string,
    STATE(279), 2,
      sym__display_name_atom,
      sym_encoded_word,
  [6896] = 2,
    ACTIONS(1118), 1,
      sym_epilogue,
    ACTIONS(912), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6906] = 5,
    ACTIONS(1120), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1122), 1,
      aux_sym_received_header_token3,
    ACTIONS(1124), 1,
      aux_sym__fws_token1,
    ACTIONS(1126), 1,
      sym__newline,
    STATE(458), 1,
      sym__fws,
  [6922] = 3,
    ACTIONS(272), 1,
      sym__plain_line_start,
    ACTIONS(824), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
    STATE(320), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
  [6934] = 4,
    ACTIONS(290), 1,
      anon_sym_LT,
    STATE(192), 1,
      sym_angle_address,
    STATE(428), 1,
      sym__fws,
    ACTIONS(1128), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [6948] = 5,
    ACTIONS(1130), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1132), 1,
      aux_sym_received_header_token3,
    ACTIONS(1134), 1,
      aux_sym__fws_token1,
    ACTIONS(1136), 1,
      sym__newline,
    STATE(454), 1,
      sym__fws,
  [6964] = 5,
    ACTIONS(1138), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1140), 1,
      aux_sym_received_header_token3,
    ACTIONS(1142), 1,
      aux_sym__fws_token1,
    ACTIONS(1144), 1,
      sym__newline,
    STATE(456), 1,
      sym__fws,
  [6980] = 1,
    ACTIONS(1146), 5,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [6988] = 5,
    ACTIONS(1148), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1150), 1,
      aux_sym_received_header_token3,
    ACTIONS(1152), 1,
      aux_sym__fws_token1,
    ACTIONS(1154), 1,
      sym__newline,
    STATE(459), 1,
      sym__fws,
  [7004] = 3,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1156), 1,
      sym_preamble,
    STATE(318), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7015] = 2,
    ACTIONS(1160), 1,
      sym__newline,
    ACTIONS(1158), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7024] = 2,
    ACTIONS(1164), 1,
      sym__newline,
    ACTIONS(1162), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7033] = 3,
    ACTIONS(1168), 1,
      anon_sym_EQ,
    STATE(504), 1,
      sym__fws,
    ACTIONS(1166), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7044] = 2,
    ACTIONS(1170), 1,
      sym_epilogue,
    ACTIONS(912), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7053] = 3,
    ACTIONS(1174), 1,
      sym__boundary_value,
    STATE(502), 1,
      sym__fws,
    ACTIONS(1172), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7064] = 1,
    ACTIONS(1176), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7071] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1182), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7082] = 2,
    ACTIONS(1186), 1,
      sym__newline,
    ACTIONS(1184), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7091] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1188), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7102] = 3,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    STATE(345), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [7113] = 2,
    ACTIONS(1192), 1,
      sym__newline,
    ACTIONS(1190), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7122] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1194), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7133] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1196), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7144] = 1,
    ACTIONS(1146), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      ts_builtin_sym_end,
  [7151] = 2,
    ACTIONS(1200), 1,
      sym__newline,
    ACTIONS(1198), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7160] = 1,
    ACTIONS(1096), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      ts_builtin_sym_end,
  [7167] = 1,
    ACTIONS(1202), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7174] = 2,
    ACTIONS(1204), 1,
      sym__header_body_separator,
    ACTIONS(225), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7183] = 1,
    ACTIONS(521), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__plain_line_start,
      ts_builtin_sym_end,
  [7190] = 3,
    ACTIONS(280), 1,
      sym__qp_line_start,
    ACTIONS(861), 1,
      ts_builtin_sym_end,
    STATE(376), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
  [7201] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1206), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7212] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1208), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7223] = 2,
    ACTIONS(1212), 1,
      sym__newline,
    ACTIONS(1210), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7232] = 1,
    ACTIONS(577), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__qp_line_start,
      ts_builtin_sym_end,
  [7239] = 3,
    ACTIONS(282), 1,
      sym__plain_line_start,
    ACTIONS(824), 1,
      ts_builtin_sym_end,
    STATE(379), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
  [7250] = 2,
    ACTIONS(880), 1,
      sym__newline,
    ACTIONS(1214), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7259] = 3,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    ACTIONS(1216), 1,
      sym_preamble,
    STATE(323), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7270] = 1,
    ACTIONS(211), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7277] = 3,
    ACTIONS(1220), 1,
      sym__media_type,
    STATE(482), 1,
      sym__fws,
    ACTIONS(1218), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7288] = 3,
    ACTIONS(1224), 1,
      sym__boundary_value,
    STATE(467), 1,
      sym__fws,
    ACTIONS(1222), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7299] = 3,
    ACTIONS(1228), 1,
      sym__transfer_encoding,
    STATE(545), 1,
      sym__fws,
    ACTIONS(1226), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7310] = 3,
    ACTIONS(706), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(708), 1,
      aux_sym_header_parameter_token1,
    STATE(342), 2,
      sym_boundary_parameter,
      sym_header_parameter,
  [7321] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1230), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7332] = 2,
    ACTIONS(1234), 1,
      sym__newline,
    ACTIONS(1232), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7341] = 3,
    ACTIONS(1238), 1,
      anon_sym_EQ,
    STATE(476), 1,
      sym__fws,
    ACTIONS(1236), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7352] = 1,
    ACTIONS(1240), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7359] = 1,
    ACTIONS(1061), 4,
      sym_boundary_delimiter,
      sym_boundary_end,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7366] = 2,
    ACTIONS(1242), 1,
      sym_epilogue,
    ACTIONS(1061), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7375] = 3,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1244), 1,
      sym__newline,
    ACTIONS(1178), 2,
      anon_sym_SEMI,
      aux_sym_boundary_parameter_token1,
  [7386] = 3,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(1246), 1,
      sym_preamble,
    STATE(292), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7397] = 3,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    ACTIONS(1248), 1,
      sym_preamble,
    STATE(277), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7408] = 3,
    ACTIONS(826), 1,
      ts_builtin_sym_end,
    ACTIONS(1250), 1,
      sym__qp_line_start,
    STATE(376), 2,
      sym__qp_line,
      aux_sym_quoted_printable_body_repeat1,
  [7419] = 3,
    ACTIONS(1255), 1,
      sym__media_type,
    STATE(541), 1,
      sym__fws,
    ACTIONS(1253), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7430] = 3,
    ACTIONS(1259), 1,
      sym__transfer_encoding,
    STATE(542), 1,
      sym__fws,
    ACTIONS(1257), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7441] = 3,
    ACTIONS(831), 1,
      ts_builtin_sym_end,
    ACTIONS(1261), 1,
      sym__plain_line_start,
    STATE(379), 2,
      sym__plain_line,
      aux_sym_plain_body_repeat1,
  [7452] = 3,
    ACTIONS(1266), 1,
      sym__media_type,
    STATE(559), 1,
      sym__fws,
    ACTIONS(1264), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7463] = 3,
    ACTIONS(1270), 1,
      sym__transfer_encoding,
    STATE(560), 1,
      sym__fws,
    ACTIONS(1268), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7474] = 3,
    ACTIONS(1274), 1,
      sym__media_type,
    STATE(574), 1,
      sym__fws,
    ACTIONS(1272), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7485] = 3,
    ACTIONS(1278), 1,
      sym__transfer_encoding,
    STATE(575), 1,
      sym__fws,
    ACTIONS(1276), 2,
      aux_sym_mbox_from_line_token2,
      aux_sym__fws_token1,
  [7496] = 2,
    ACTIONS(1282), 1,
      sym__newline,
    ACTIONS(1280), 3,
      aux_sym_mbox_from_line_token2,
      anon_sym_SEMI,
      aux_sym__fws_token1,
  [7505] = 3,
    ACTIONS(1284), 1,
      aux_sym_angle_address_token1,
    ACTIONS(1286), 1,
      anon_sym_GT,
    ACTIONS(1288), 1,
      sym_email_address,
  [7515] = 3,
    ACTIONS(1290), 1,
      aux_sym_angle_address_token1,
    ACTIONS(1292), 1,
      anon_sym_GT,
    ACTIONS(1294), 1,
      sym_email_address,
  [7525] = 2,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    STATE(289), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7533] = 1,
    ACTIONS(577), 3,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7539] = 1,
    ACTIONS(521), 3,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7545] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1296), 1,
      sym__newline,
  [7555] = 1,
    ACTIONS(1061), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7561] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1298), 1,
      sym__newline,
  [7571] = 2,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    STATE(314), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7579] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1300), 1,
      sym__newline,
  [7589] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1302), 1,
      sym__newline,
  [7599] = 1,
    ACTIONS(1176), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7605] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1304), 1,
      sym__newline,
  [7615] = 3,
    ACTIONS(1306), 1,
      aux_sym_angle_address_token1,
    ACTIONS(1308), 1,
      anon_sym_GT,
    ACTIONS(1310), 1,
      sym_email_address,
  [7625] = 2,
    ACTIONS(1312), 1,
      sym_epilogue,
    ACTIONS(912), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7633] = 1,
    ACTIONS(1146), 3,
      sym__qp_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7639] = 2,
    ACTIONS(908), 1,
      sym_boundary_delimiter,
    STATE(278), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7647] = 1,
    ACTIONS(211), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7653] = 2,
    ACTIONS(1314), 1,
      sym_epilogue,
    ACTIONS(1061), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7661] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1316), 1,
      sym__newline,
  [7671] = 2,
    ACTIONS(1320), 1,
      sym__header_body_separator,
    ACTIONS(1318), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7679] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1322), 1,
      sym__newline,
  [7689] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1324), 1,
      sym__newline,
  [7699] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1326), 1,
      sym__newline,
  [7709] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1328), 1,
      sym__newline,
  [7719] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1330), 1,
      sym__newline,
  [7729] = 1,
    ACTIONS(1202), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7735] = 1,
    ACTIONS(1240), 3,
      sym_boundary_delimiter,
      sym_boundary_end,
      ts_builtin_sym_end,
  [7741] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1332), 1,
      sym__newline,
  [7751] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1334), 1,
      sym__newline,
  [7761] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1336), 1,
      sym__newline,
  [7771] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1338), 1,
      sym__newline,
  [7781] = 3,
    ACTIONS(1178), 1,
      aux_sym_boundary_parameter_token1,
    ACTIONS(1180), 1,
      aux_sym_header_parameter_token1,
    ACTIONS(1340), 1,
      sym__newline,
  [7791] = 2,
    ACTIONS(1084), 1,
      sym_boundary_delimiter,
    STATE(322), 2,
      sym_mime_part,
      aux_sym_multipart_body_repeat1,
  [7799] = 1,
    ACTIONS(1096), 3,
      sym__plain_line_start,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7805] = 2,
    ACTIONS(1342), 1,
      aux_sym_received_header_token3,
    ACTIONS(1344), 1,
      sym__newline,
  [7812] = 1,
    ACTIONS(1346), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7817] = 2,
    ACTIONS(1061), 1,
      ts_builtin_sym_end,
    ACTIONS(1348), 1,
      sym_epilogue,
  [7824] = 2,
    ACTIONS(1350), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1352), 1,
      sym__newline,
  [7831] = 2,
    ACTIONS(1354), 1,
      aux_sym_received_header_token3,
    ACTIONS(1356), 1,
      sym__newline,
  [7838] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1358), 1,
      sym__newline,
  [7845] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1360), 1,
      sym__newline,
  [7852] = 2,
    ACTIONS(1362), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1364), 1,
      sym__newline,
  [7859] = 2,
    ACTIONS(290), 1,
      anon_sym_LT,
    STATE(198), 1,
      sym_angle_address,
  [7866] = 1,
    ACTIONS(1146), 2,
      sym__qp_line_start,
      ts_builtin_sym_end,
  [7871] = 1,
    ACTIONS(1061), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7876] = 1,
    ACTIONS(1044), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [7881] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1366), 1,
      sym__newline,
  [7888] = 1,
    ACTIONS(1096), 2,
      sym__plain_line_start,
      ts_builtin_sym_end,
  [7893] = 2,
    ACTIONS(1368), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1370), 1,
      sym__newline,
  [7900] = 2,
    ACTIONS(1372), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1374), 1,
      sym__newline,
  [7907] = 1,
    ACTIONS(1176), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [7912] = 2,
    ACTIONS(1376), 1,
      aux_sym_received_header_token3,
    ACTIONS(1378), 1,
      sym__newline,
  [7919] = 2,
    ACTIONS(1380), 1,
      aux_sym_received_header_token3,
    ACTIONS(1382), 1,
      sym__newline,
  [7926] = 2,
    ACTIONS(1384), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1386), 1,
      sym__newline,
  [7933] = 2,
    ACTIONS(1388), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1390), 1,
      sym__newline,
  [7940] = 1,
    ACTIONS(577), 2,
      sym__qp_line_start,
      ts_builtin_sym_end,
  [7945] = 2,
    ACTIONS(1392), 1,
      aux_sym_received_header_token3,
    ACTIONS(1394), 1,
      sym__newline,
  [7952] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1396), 1,
      sym__newline,
  [7959] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1398), 1,
      sym__newline,
  [7966] = 1,
    ACTIONS(521), 2,
      sym__plain_line_start,
      ts_builtin_sym_end,
  [7971] = 1,
    ACTIONS(1400), 2,
      aux_sym_header_parameter_token2,
      sym_quoted_string,
  [7976] = 2,
    ACTIONS(1402), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1404), 1,
      sym__newline,
  [7983] = 2,
    ACTIONS(1406), 1,
      aux_sym_received_header_token3,
    ACTIONS(1408), 1,
      sym__newline,
  [7990] = 2,
    ACTIONS(1410), 1,
      ts_builtin_sym_end,
    ACTIONS(1412), 1,
      sym__header_body_separator,
  [7997] = 2,
    ACTIONS(1414), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1416), 1,
      sym__newline,
  [8004] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1418), 1,
      sym__newline,
  [8011] = 2,
    ACTIONS(1420), 1,
      aux_sym_received_header_token3,
    ACTIONS(1422), 1,
      sym__newline,
  [8018] = 2,
    ACTIONS(1424), 1,
      aux_sym_received_header_token3,
    ACTIONS(1426), 1,
      sym__newline,
  [8025] = 2,
    ACTIONS(1428), 1,
      aux_sym_received_header_token3,
    ACTIONS(1430), 1,
      sym__newline,
  [8032] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1432), 1,
      sym__newline,
  [8039] = 2,
    ACTIONS(1434), 1,
      aux_sym_received_header_token3,
    ACTIONS(1436), 1,
      sym__newline,
  [8046] = 2,
    ACTIONS(912), 1,
      ts_builtin_sym_end,
    ACTIONS(1438), 1,
      sym_epilogue,
  [8053] = 2,
    ACTIONS(1440), 1,
      aux_sym_received_header_token3,
    ACTIONS(1442), 1,
      sym__newline,
  [8060] = 2,
    ACTIONS(1444), 1,
      aux_sym_received_header_token3,
    ACTIONS(1446), 1,
      sym__newline,
  [8067] = 2,
    ACTIONS(1178), 1,
      anon_sym_SEMI,
    ACTIONS(1448), 1,
      sym__newline,
  [8074] = 1,
    ACTIONS(1240), 2,
      sym__mbox_from_marker,
      ts_builtin_sym_end,
  [8079] = 2,
    ACTIONS(1450), 1,
      aux_sym_mbox_from_line_token2,
    ACTIONS(1452), 1,
      sym__newline,
  [8086] = 1,
    ACTIONS(1454), 1,
      sym__newline,
  [8090] = 1,
    ACTIONS(1061), 1,
      ts_builtin_sym_end,
  [8094] = 1,
    ACTIONS(1456), 1,
      sym__newline,
  [8098] = 1,
    ACTIONS(1458), 1,
      anon_sym_GT,
  [8102] = 1,
    ACTIONS(1174), 1,
      sym__boundary_value,
  [8106] = 1,
    ACTIONS(1046), 1,
      ts_builtin_sym_end,
  [8110] = 1,
    ACTIONS(1460), 1,
      sym__newline,
  [8114] = 1,
    ACTIONS(1462), 1,
      aux_sym_encoded_word_token1,
  [8118] = 1,
    ACTIONS(1464), 1,
      anon_sym_COLON,
  [8122] = 1,
    ACTIONS(1466), 1,
      sym__newline,
  [8126] = 1,
    ACTIONS(1468), 1,
      sym__newline,
  [8130] = 1,
    ACTIONS(1470), 1,
      sym__newline,
  [8134] = 1,
    ACTIONS(1472), 1,
      sym__newline,
  [8138] = 1,
    ACTIONS(1474), 1,
      anon_sym_EQ,
  [8142] = 1,
    ACTIONS(1476), 1,
      anon_sym_QMARK_EQ,
  [8146] = 1,
    ACTIONS(1478), 1,
      anon_sym_SEMI,
  [8150] = 1,
    ACTIONS(1480), 1,
      anon_sym_COLON,
  [8154] = 1,
    ACTIONS(1482), 1,
      sym__newline,
  [8158] = 1,
    ACTIONS(1484), 1,
      anon_sym_SEMI,
  [8162] = 1,
    ACTIONS(1486), 1,
      sym__media_type,
  [8166] = 1,
    ACTIONS(1488), 1,
      aux_sym_mbox_from_line_token1,
  [8170] = 1,
    ACTIONS(1490), 1,
      ts_builtin_sym_end,
  [8174] = 1,
    ACTIONS(1492), 1,
      anon_sym_QMARK_EQ,
  [8178] = 1,
    ACTIONS(1240), 1,
      ts_builtin_sym_end,
  [8182] = 1,
    ACTIONS(1494), 1,
      anon_sym_COLON,
  [8186] = 1,
    ACTIONS(1496), 1,
      sym__newline,
  [8190] = 1,
    ACTIONS(1498), 1,
      sym__newline,
  [8194] = 1,
    ACTIONS(1500), 1,
      anon_sym_SEMI,
  [8198] = 1,
    ACTIONS(1502), 1,
      anon_sym_SEMI,
  [8202] = 1,
    ACTIONS(1504), 1,
      anon_sym_COLON,
  [8206] = 1,
    ACTIONS(1506), 1,
      ts_builtin_sym_end,
  [8210] = 1,
    ACTIONS(1508), 1,
      aux_sym_encoded_word_token3,
  [8214] = 1,
    ACTIONS(1510), 1,
      sym__newline,
  [8218] = 1,
    ACTIONS(1512), 1,
      sym__newline,
  [8222] = 1,
    ACTIONS(1514), 1,
      sym__newline,
  [8226] = 1,
    ACTIONS(1516), 1,
      sym__newline,
  [8230] = 1,
    ACTIONS(1518), 1,
      sym__newline,
  [8234] = 1,
    ACTIONS(1176), 1,
      ts_builtin_sym_end,
  [8238] = 1,
    ACTIONS(1520), 1,
      sym__newline,
  [8242] = 1,
    ACTIONS(1522), 1,
      sym__boundary_value,
  [8246] = 1,
    ACTIONS(1524), 1,
      sym__newline,
  [8250] = 1,
    ACTIONS(1526), 1,
      anon_sym_EQ,
  [8254] = 1,
    ACTIONS(1528), 1,
      sym__newline,
  [8258] = 1,
    ACTIONS(1530), 1,
      sym__newline,
  [8262] = 1,
    ACTIONS(1532), 1,
      sym__newline,
  [8266] = 1,
    ACTIONS(1534), 1,
      sym__newline,
  [8270] = 1,
    ACTIONS(1536), 1,
      sym__newline,
  [8274] = 1,
    ACTIONS(1538), 1,
      anon_sym_COLON,
  [8278] = 1,
    ACTIONS(1540), 1,
      sym__newline,
  [8282] = 1,
    ACTIONS(1542), 1,
      sym__newline,
  [8286] = 1,
    ACTIONS(1544), 1,
      sym__newline,
  [8290] = 1,
    ACTIONS(1546), 1,
      anon_sym_SEMI,
  [8294] = 1,
    ACTIONS(1548), 1,
      sym__newline,
  [8298] = 1,
    ACTIONS(1550), 1,
      anon_sym_QMARK_EQ,
  [8302] = 1,
    ACTIONS(1552), 1,
      anon_sym_QMARK,
  [8306] = 1,
    ACTIONS(1554), 1,
      sym__newline,
  [8310] = 1,
    ACTIONS(1556), 1,
      anon_sym_GT,
  [8314] = 1,
    ACTIONS(1558), 1,
      sym__newline,
  [8318] = 1,
    ACTIONS(1560), 1,
      sym__newline,
  [8322] = 1,
    ACTIONS(1562), 1,
      sym__newline,
  [8326] = 1,
    ACTIONS(1564), 1,
      sym__newline,
  [8330] = 1,
    ACTIONS(1566), 1,
      sym__newline,
  [8334] = 1,
    ACTIONS(1568), 1,
      anon_sym_COLON,
  [8338] = 1,
    ACTIONS(1570), 1,
      anon_sym_COLON,
  [8342] = 1,
    ACTIONS(1572), 1,
      sym__newline,
  [8346] = 1,
    ACTIONS(1574), 1,
      sym__newline,
  [8350] = 1,
    ACTIONS(1576), 1,
      sym__newline,
  [8354] = 1,
    ACTIONS(1578), 1,
      sym__newline,
  [8358] = 1,
    ACTIONS(1580), 1,
      aux_sym_mbox_from_line_token3,
  [8362] = 1,
    ACTIONS(1582), 1,
      sym__newline,
  [8366] = 1,
    ACTIONS(1584), 1,
      anon_sym_COLON,
  [8370] = 1,
    ACTIONS(1586), 1,
      anon_sym_COLON,
  [8374] = 1,
    ACTIONS(1588), 1,
      sym__newline,
  [8378] = 1,
    ACTIONS(1590), 1,
      anon_sym_COLON,
  [8382] = 1,
    ACTIONS(1592), 1,
      anon_sym_COLON,
  [8386] = 1,
    ACTIONS(1594), 1,
      anon_sym_COLON,
  [8390] = 1,
    ACTIONS(1596), 1,
      anon_sym_QMARK,
  [8394] = 1,
    ACTIONS(1598), 1,
      sym__newline,
  [8398] = 1,
    ACTIONS(1600), 1,
      sym__media_type,
  [8402] = 1,
    ACTIONS(1602), 1,
      sym__transfer_encoding,
  [8406] = 1,
    ACTIONS(1604), 1,
      aux_sym_encoded_word_token2,
  [8410] = 1,
    ACTIONS(1606), 1,
      anon_sym_SEMI,
  [8414] = 1,
    ACTIONS(1608), 1,
      sym__transfer_encoding,
  [8418] = 1,
    ACTIONS(1610), 1,
      anon_sym_SEMI,
  [8422] = 1,
    ACTIONS(1612), 1,
      anon_sym_SEMI,
  [8426] = 1,
    ACTIONS(1614), 1,
      anon_sym_SEMI,
  [8430] = 1,
    ACTIONS(1616), 1,
      aux_sym_encoded_word_token3,
  [8434] = 1,
    ACTIONS(1618), 1,
      sym__newline,
  [8438] = 1,
    ACTIONS(1620), 1,
      anon_sym_COLON,
  [8442] = 1,
    ACTIONS(1622), 1,
      anon_sym_COLON,
  [8446] = 1,
    ACTIONS(1624), 1,
      anon_sym_COLON,
  [8450] = 1,
    ACTIONS(1626), 1,
      anon_sym_COLON,
  [8454] = 1,
    ACTIONS(1628), 1,
      anon_sym_COLON,
  [8458] = 1,
    ACTIONS(1630), 1,
      anon_sym_COLON,
  [8462] = 1,
    ACTIONS(1632), 1,
      anon_sym_COLON,
  [8466] = 1,
    ACTIONS(1634), 1,
      sym__newline,
  [8470] = 1,
    ACTIONS(1636), 1,
      sym__media_type,
  [8474] = 1,
    ACTIONS(1638), 1,
      sym__transfer_encoding,
  [8478] = 1,
    ACTIONS(1640), 1,
      anon_sym_SEMI,
  [8482] = 1,
    ACTIONS(1642), 1,
      anon_sym_SEMI,
  [8486] = 1,
    ACTIONS(1644), 1,
      anon_sym_SEMI,
  [8490] = 1,
    ACTIONS(1646), 1,
      anon_sym_SEMI,
  [8494] = 1,
    ACTIONS(1648), 1,
      aux_sym_encoded_word_token3,
  [8498] = 1,
    ACTIONS(1650), 1,
      anon_sym_COLON,
  [8502] = 1,
    ACTIONS(1652), 1,
      anon_sym_COLON,
  [8506] = 1,
    ACTIONS(1654), 1,
      anon_sym_COLON,
  [8510] = 1,
    ACTIONS(1656), 1,
      anon_sym_COLON,
  [8514] = 1,
    ACTIONS(1658), 1,
      anon_sym_COLON,
  [8518] = 1,
    ACTIONS(1660), 1,
      anon_sym_COLON,
  [8522] = 1,
    ACTIONS(1662), 1,
      anon_sym_COLON,
  [8526] = 1,
    ACTIONS(1664), 1,
      anon_sym_GT,
  [8530] = 1,
    ACTIONS(1666), 1,
      sym__media_type,
  [8534] = 1,
    ACTIONS(1668), 1,
      sym__transfer_encoding,
  [8538] = 1,
    ACTIONS(1670), 1,
      anon_sym_SEMI,
  [8542] = 1,
    ACTIONS(1672), 1,
      anon_sym_SEMI,
  [8546] = 1,
    ACTIONS(1674), 1,
      anon_sym_SEMI,
  [8550] = 1,
    ACTIONS(1676), 1,
      anon_sym_SEMI,
  [8554] = 1,
    ACTIONS(1678), 1,
      anon_sym_COLON,
  [8558] = 1,
    ACTIONS(1680), 1,
      anon_sym_COLON,
  [8562] = 1,
    ACTIONS(1682), 1,
      anon_sym_QMARK,
  [8566] = 1,
    ACTIONS(1684), 1,
      anon_sym_COLON,
  [8570] = 1,
    ACTIONS(1686), 1,
      anon_sym_COLON,
  [8574] = 1,
    ACTIONS(1688), 1,
      anon_sym_QMARK,
  [8578] = 1,
    ACTIONS(1690), 1,
      anon_sym_COLON,
  [8582] = 1,
    ACTIONS(1692), 1,
      anon_sym_COLON,
  [8586] = 1,
    ACTIONS(1694), 1,
      aux_sym_encoded_word_token2,
  [8590] = 1,
    ACTIONS(1696), 1,
      aux_sym_encoded_word_token2,
  [8594] = 1,
    ACTIONS(1698), 1,
      anon_sym_QMARK,
  [8598] = 1,
    ACTIONS(1700), 1,
      anon_sym_QMARK,
  [8602] = 1,
    ACTIONS(1702), 1,
      aux_sym_encoded_word_token1,
  [8606] = 1,
    ACTIONS(1704), 1,
      aux_sym_encoded_word_token1,
  [8610] = 1,
    ACTIONS(1706), 1,
      anon_sym_COLON,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 42,
  [SMALL_STATE(4)] = 84,
  [SMALL_STATE(5)] = 126,
  [SMALL_STATE(6)] = 168,
  [SMALL_STATE(7)] = 210,
  [SMALL_STATE(8)] = 266,
  [SMALL_STATE(9)] = 308,
  [SMALL_STATE(10)] = 350,
  [SMALL_STATE(11)] = 392,
  [SMALL_STATE(12)] = 434,
  [SMALL_STATE(13)] = 485,
  [SMALL_STATE(14)] = 536,
  [SMALL_STATE(15)] = 591,
  [SMALL_STATE(16)] = 641,
  [SMALL_STATE(17)] = 691,
  [SMALL_STATE(18)] = 740,
  [SMALL_STATE(19)] = 789,
  [SMALL_STATE(20)] = 837,
  [SMALL_STATE(21)] = 879,
  [SMALL_STATE(22)] = 907,
  [SMALL_STATE(23)] = 949,
  [SMALL_STATE(24)] = 997,
  [SMALL_STATE(25)] = 1025,
  [SMALL_STATE(26)] = 1053,
  [SMALL_STATE(27)] = 1100,
  [SMALL_STATE(28)] = 1141,
  [SMALL_STATE(29)] = 1182,
  [SMALL_STATE(30)] = 1222,
  [SMALL_STATE(31)] = 1261,
  [SMALL_STATE(32)] = 1309,
  [SMALL_STATE(33)] = 1357,
  [SMALL_STATE(34)] = 1405,
  [SMALL_STATE(35)] = 1453,
  [SMALL_STATE(36)] = 1498,
  [SMALL_STATE(37)] = 1543,
  [SMALL_STATE(38)] = 1574,
  [SMALL_STATE(39)] = 1605,
  [SMALL_STATE(40)] = 1636,
  [SMALL_STATE(41)] = 1667,
  [SMALL_STATE(42)] = 1698,
  [SMALL_STATE(43)] = 1729,
  [SMALL_STATE(44)] = 1760,
  [SMALL_STATE(45)] = 1791,
  [SMALL_STATE(46)] = 1811,
  [SMALL_STATE(47)] = 1839,
  [SMALL_STATE(48)] = 1859,
  [SMALL_STATE(49)] = 1879,
  [SMALL_STATE(50)] = 1907,
  [SMALL_STATE(51)] = 1927,
  [SMALL_STATE(52)] = 1947,
  [SMALL_STATE(53)] = 1967,
  [SMALL_STATE(54)] = 1987,
  [SMALL_STATE(55)] = 2007,
  [SMALL_STATE(56)] = 2027,
  [SMALL_STATE(57)] = 2047,
  [SMALL_STATE(58)] = 2067,
  [SMALL_STATE(59)] = 2087,
  [SMALL_STATE(60)] = 2107,
  [SMALL_STATE(61)] = 2127,
  [SMALL_STATE(62)] = 2147,
  [SMALL_STATE(63)] = 2167,
  [SMALL_STATE(64)] = 2187,
  [SMALL_STATE(65)] = 2207,
  [SMALL_STATE(66)] = 2227,
  [SMALL_STATE(67)] = 2247,
  [SMALL_STATE(68)] = 2267,
  [SMALL_STATE(69)] = 2287,
  [SMALL_STATE(70)] = 2307,
  [SMALL_STATE(71)] = 2327,
  [SMALL_STATE(72)] = 2347,
  [SMALL_STATE(73)] = 2367,
  [SMALL_STATE(74)] = 2387,
  [SMALL_STATE(75)] = 2407,
  [SMALL_STATE(76)] = 2427,
  [SMALL_STATE(77)] = 2447,
  [SMALL_STATE(78)] = 2467,
  [SMALL_STATE(79)] = 2487,
  [SMALL_STATE(80)] = 2507,
  [SMALL_STATE(81)] = 2527,
  [SMALL_STATE(82)] = 2546,
  [SMALL_STATE(83)] = 2565,
  [SMALL_STATE(84)] = 2584,
  [SMALL_STATE(85)] = 2603,
  [SMALL_STATE(86)] = 2622,
  [SMALL_STATE(87)] = 2641,
  [SMALL_STATE(88)] = 2660,
  [SMALL_STATE(89)] = 2679,
  [SMALL_STATE(90)] = 2698,
  [SMALL_STATE(91)] = 2717,
  [SMALL_STATE(92)] = 2736,
  [SMALL_STATE(93)] = 2755,
  [SMALL_STATE(94)] = 2774,
  [SMALL_STATE(95)] = 2793,
  [SMALL_STATE(96)] = 2812,
  [SMALL_STATE(97)] = 2831,
  [SMALL_STATE(98)] = 2850,
  [SMALL_STATE(99)] = 2869,
  [SMALL_STATE(100)] = 2888,
  [SMALL_STATE(101)] = 2907,
  [SMALL_STATE(102)] = 2926,
  [SMALL_STATE(103)] = 2945,
  [SMALL_STATE(104)] = 2964,
  [SMALL_STATE(105)] = 2983,
  [SMALL_STATE(106)] = 3002,
  [SMALL_STATE(107)] = 3021,
  [SMALL_STATE(108)] = 3040,
  [SMALL_STATE(109)] = 3059,
  [SMALL_STATE(110)] = 3078,
  [SMALL_STATE(111)] = 3097,
  [SMALL_STATE(112)] = 3116,
  [SMALL_STATE(113)] = 3135,
  [SMALL_STATE(114)] = 3154,
  [SMALL_STATE(115)] = 3173,
  [SMALL_STATE(116)] = 3191,
  [SMALL_STATE(117)] = 3209,
  [SMALL_STATE(118)] = 3227,
  [SMALL_STATE(119)] = 3245,
  [SMALL_STATE(120)] = 3263,
  [SMALL_STATE(121)] = 3281,
  [SMALL_STATE(122)] = 3299,
  [SMALL_STATE(123)] = 3317,
  [SMALL_STATE(124)] = 3335,
  [SMALL_STATE(125)] = 3353,
  [SMALL_STATE(126)] = 3371,
  [SMALL_STATE(127)] = 3389,
  [SMALL_STATE(128)] = 3407,
  [SMALL_STATE(129)] = 3425,
  [SMALL_STATE(130)] = 3443,
  [SMALL_STATE(131)] = 3461,
  [SMALL_STATE(132)] = 3479,
  [SMALL_STATE(133)] = 3497,
  [SMALL_STATE(134)] = 3515,
  [SMALL_STATE(135)] = 3533,
  [SMALL_STATE(136)] = 3551,
  [SMALL_STATE(137)] = 3569,
  [SMALL_STATE(138)] = 3587,
  [SMALL_STATE(139)] = 3605,
  [SMALL_STATE(140)] = 3623,
  [SMALL_STATE(141)] = 3645,
  [SMALL_STATE(142)] = 3663,
  [SMALL_STATE(143)] = 3681,
  [SMALL_STATE(144)] = 3699,
  [SMALL_STATE(145)] = 3717,
  [SMALL_STATE(146)] = 3735,
  [SMALL_STATE(147)] = 3753,
  [SMALL_STATE(148)] = 3771,
  [SMALL_STATE(149)] = 3789,
  [SMALL_STATE(150)] = 3807,
  [SMALL_STATE(151)] = 3831,
  [SMALL_STATE(152)] = 3848,
  [SMALL_STATE(153)] = 3865,
  [SMALL_STATE(154)] = 3882,
  [SMALL_STATE(155)] = 3899,
  [SMALL_STATE(156)] = 3916,
  [SMALL_STATE(157)] = 3933,
  [SMALL_STATE(158)] = 3954,
  [SMALL_STATE(159)] = 3971,
  [SMALL_STATE(160)] = 3988,
  [SMALL_STATE(161)] = 4005,
  [SMALL_STATE(162)] = 4022,
  [SMALL_STATE(163)] = 4039,
  [SMALL_STATE(164)] = 4056,
  [SMALL_STATE(165)] = 4073,
  [SMALL_STATE(166)] = 4096,
  [SMALL_STATE(167)] = 4113,
  [SMALL_STATE(168)] = 4130,
  [SMALL_STATE(169)] = 4147,
  [SMALL_STATE(170)] = 4164,
  [SMALL_STATE(171)] = 4181,
  [SMALL_STATE(172)] = 4198,
  [SMALL_STATE(173)] = 4215,
  [SMALL_STATE(174)] = 4232,
  [SMALL_STATE(175)] = 4249,
  [SMALL_STATE(176)] = 4266,
  [SMALL_STATE(177)] = 4283,
  [SMALL_STATE(178)] = 4300,
  [SMALL_STATE(179)] = 4317,
  [SMALL_STATE(180)] = 4334,
  [SMALL_STATE(181)] = 4351,
  [SMALL_STATE(182)] = 4368,
  [SMALL_STATE(183)] = 4385,
  [SMALL_STATE(184)] = 4402,
  [SMALL_STATE(185)] = 4419,
  [SMALL_STATE(186)] = 4436,
  [SMALL_STATE(187)] = 4453,
  [SMALL_STATE(188)] = 4473,
  [SMALL_STATE(189)] = 4489,
  [SMALL_STATE(190)] = 4505,
  [SMALL_STATE(191)] = 4521,
  [SMALL_STATE(192)] = 4541,
  [SMALL_STATE(193)] = 4557,
  [SMALL_STATE(194)] = 4573,
  [SMALL_STATE(195)] = 4589,
  [SMALL_STATE(196)] = 4605,
  [SMALL_STATE(197)] = 4621,
  [SMALL_STATE(198)] = 4643,
  [SMALL_STATE(199)] = 4659,
  [SMALL_STATE(200)] = 4681,
  [SMALL_STATE(201)] = 4701,
  [SMALL_STATE(202)] = 4717,
  [SMALL_STATE(203)] = 4737,
  [SMALL_STATE(204)] = 4753,
  [SMALL_STATE(205)] = 4772,
  [SMALL_STATE(206)] = 4791,
  [SMALL_STATE(207)] = 4814,
  [SMALL_STATE(208)] = 4837,
  [SMALL_STATE(209)] = 4858,
  [SMALL_STATE(210)] = 4873,
  [SMALL_STATE(211)] = 4894,
  [SMALL_STATE(212)] = 4909,
  [SMALL_STATE(213)] = 4932,
  [SMALL_STATE(214)] = 4950,
  [SMALL_STATE(215)] = 4970,
  [SMALL_STATE(216)] = 4988,
  [SMALL_STATE(217)] = 5006,
  [SMALL_STATE(218)] = 5024,
  [SMALL_STATE(219)] = 5042,
  [SMALL_STATE(220)] = 5065,
  [SMALL_STATE(221)] = 5088,
  [SMALL_STATE(222)] = 5111,
  [SMALL_STATE(223)] = 5134,
  [SMALL_STATE(224)] = 5157,
  [SMALL_STATE(225)] = 5180,
  [SMALL_STATE(226)] = 5203,
  [SMALL_STATE(227)] = 5226,
  [SMALL_STATE(228)] = 5249,
  [SMALL_STATE(229)] = 5272,
  [SMALL_STATE(230)] = 5295,
  [SMALL_STATE(231)] = 5318,
  [SMALL_STATE(232)] = 5337,
  [SMALL_STATE(233)] = 5360,
  [SMALL_STATE(234)] = 5383,
  [SMALL_STATE(235)] = 5406,
  [SMALL_STATE(236)] = 5429,
  [SMALL_STATE(237)] = 5452,
  [SMALL_STATE(238)] = 5475,
  [SMALL_STATE(239)] = 5498,
  [SMALL_STATE(240)] = 5521,
  [SMALL_STATE(241)] = 5544,
  [SMALL_STATE(242)] = 5561,
  [SMALL_STATE(243)] = 5584,
  [SMALL_STATE(244)] = 5607,
  [SMALL_STATE(245)] = 5630,
  [SMALL_STATE(246)] = 5653,
  [SMALL_STATE(247)] = 5676,
  [SMALL_STATE(248)] = 5699,
  [SMALL_STATE(249)] = 5722,
  [SMALL_STATE(250)] = 5745,
  [SMALL_STATE(251)] = 5768,
  [SMALL_STATE(252)] = 5791,
  [SMALL_STATE(253)] = 5814,
  [SMALL_STATE(254)] = 5828,
  [SMALL_STATE(255)] = 5842,
  [SMALL_STATE(256)] = 5856,
  [SMALL_STATE(257)] = 5870,
  [SMALL_STATE(258)] = 5888,
  [SMALL_STATE(259)] = 5902,
  [SMALL_STATE(260)] = 5916,
  [SMALL_STATE(261)] = 5934,
  [SMALL_STATE(262)] = 5948,
  [SMALL_STATE(263)] = 5962,
  [SMALL_STATE(264)] = 5976,
  [SMALL_STATE(265)] = 5990,
  [SMALL_STATE(266)] = 6004,
  [SMALL_STATE(267)] = 6018,
  [SMALL_STATE(268)] = 6032,
  [SMALL_STATE(269)] = 6045,
  [SMALL_STATE(270)] = 6058,
  [SMALL_STATE(271)] = 6071,
  [SMALL_STATE(272)] = 6086,
  [SMALL_STATE(273)] = 6103,
  [SMALL_STATE(274)] = 6122,
  [SMALL_STATE(275)] = 6141,
  [SMALL_STATE(276)] = 6160,
  [SMALL_STATE(277)] = 6179,
  [SMALL_STATE(278)] = 6194,
  [SMALL_STATE(279)] = 6209,
  [SMALL_STATE(280)] = 6218,
  [SMALL_STATE(281)] = 6237,
  [SMALL_STATE(282)] = 6256,
  [SMALL_STATE(283)] = 6271,
  [SMALL_STATE(284)] = 6286,
  [SMALL_STATE(285)] = 6305,
  [SMALL_STATE(286)] = 6324,
  [SMALL_STATE(287)] = 6343,
  [SMALL_STATE(288)] = 6362,
  [SMALL_STATE(289)] = 6371,
  [SMALL_STATE(290)] = 6386,
  [SMALL_STATE(291)] = 6405,
  [SMALL_STATE(292)] = 6418,
  [SMALL_STATE(293)] = 6433,
  [SMALL_STATE(294)] = 6448,
  [SMALL_STATE(295)] = 6467,
  [SMALL_STATE(296)] = 6486,
  [SMALL_STATE(297)] = 6505,
  [SMALL_STATE(298)] = 6524,
  [SMALL_STATE(299)] = 6537,
  [SMALL_STATE(300)] = 6556,
  [SMALL_STATE(301)] = 6572,
  [SMALL_STATE(302)] = 6588,
  [SMALL_STATE(303)] = 6604,
  [SMALL_STATE(304)] = 6612,
  [SMALL_STATE(305)] = 6624,
  [SMALL_STATE(306)] = 6636,
  [SMALL_STATE(307)] = 6650,
  [SMALL_STATE(308)] = 6666,
  [SMALL_STATE(309)] = 6680,
  [SMALL_STATE(310)] = 6690,
  [SMALL_STATE(311)] = 6702,
  [SMALL_STATE(312)] = 6712,
  [SMALL_STATE(313)] = 6728,
  [SMALL_STATE(314)] = 6744,
  [SMALL_STATE(315)] = 6758,
  [SMALL_STATE(316)] = 6774,
  [SMALL_STATE(317)] = 6782,
  [SMALL_STATE(318)] = 6794,
  [SMALL_STATE(319)] = 6808,
  [SMALL_STATE(320)] = 6824,
  [SMALL_STATE(321)] = 6836,
  [SMALL_STATE(322)] = 6844,
  [SMALL_STATE(323)] = 6858,
  [SMALL_STATE(324)] = 6872,
  [SMALL_STATE(325)] = 6884,
  [SMALL_STATE(326)] = 6896,
  [SMALL_STATE(327)] = 6906,
  [SMALL_STATE(328)] = 6922,
  [SMALL_STATE(329)] = 6934,
  [SMALL_STATE(330)] = 6948,
  [SMALL_STATE(331)] = 6964,
  [SMALL_STATE(332)] = 6980,
  [SMALL_STATE(333)] = 6988,
  [SMALL_STATE(334)] = 7004,
  [SMALL_STATE(335)] = 7015,
  [SMALL_STATE(336)] = 7024,
  [SMALL_STATE(337)] = 7033,
  [SMALL_STATE(338)] = 7044,
  [SMALL_STATE(339)] = 7053,
  [SMALL_STATE(340)] = 7064,
  [SMALL_STATE(341)] = 7071,
  [SMALL_STATE(342)] = 7082,
  [SMALL_STATE(343)] = 7091,
  [SMALL_STATE(344)] = 7102,
  [SMALL_STATE(345)] = 7113,
  [SMALL_STATE(346)] = 7122,
  [SMALL_STATE(347)] = 7133,
  [SMALL_STATE(348)] = 7144,
  [SMALL_STATE(349)] = 7151,
  [SMALL_STATE(350)] = 7160,
  [SMALL_STATE(351)] = 7167,
  [SMALL_STATE(352)] = 7174,
  [SMALL_STATE(353)] = 7183,
  [SMALL_STATE(354)] = 7190,
  [SMALL_STATE(355)] = 7201,
  [SMALL_STATE(356)] = 7212,
  [SMALL_STATE(357)] = 7223,
  [SMALL_STATE(358)] = 7232,
  [SMALL_STATE(359)] = 7239,
  [SMALL_STATE(360)] = 7250,
  [SMALL_STATE(361)] = 7259,
  [SMALL_STATE(362)] = 7270,
  [SMALL_STATE(363)] = 7277,
  [SMALL_STATE(364)] = 7288,
  [SMALL_STATE(365)] = 7299,
  [SMALL_STATE(366)] = 7310,
  [SMALL_STATE(367)] = 7321,
  [SMALL_STATE(368)] = 7332,
  [SMALL_STATE(369)] = 7341,
  [SMALL_STATE(370)] = 7352,
  [SMALL_STATE(371)] = 7359,
  [SMALL_STATE(372)] = 7366,
  [SMALL_STATE(373)] = 7375,
  [SMALL_STATE(374)] = 7386,
  [SMALL_STATE(375)] = 7397,
  [SMALL_STATE(376)] = 7408,
  [SMALL_STATE(377)] = 7419,
  [SMALL_STATE(378)] = 7430,
  [SMALL_STATE(379)] = 7441,
  [SMALL_STATE(380)] = 7452,
  [SMALL_STATE(381)] = 7463,
  [SMALL_STATE(382)] = 7474,
  [SMALL_STATE(383)] = 7485,
  [SMALL_STATE(384)] = 7496,
  [SMALL_STATE(385)] = 7505,
  [SMALL_STATE(386)] = 7515,
  [SMALL_STATE(387)] = 7525,
  [SMALL_STATE(388)] = 7533,
  [SMALL_STATE(389)] = 7539,
  [SMALL_STATE(390)] = 7545,
  [SMALL_STATE(391)] = 7555,
  [SMALL_STATE(392)] = 7561,
  [SMALL_STATE(393)] = 7571,
  [SMALL_STATE(394)] = 7579,
  [SMALL_STATE(395)] = 7589,
  [SMALL_STATE(396)] = 7599,
  [SMALL_STATE(397)] = 7605,
  [SMALL_STATE(398)] = 7615,
  [SMALL_STATE(399)] = 7625,
  [SMALL_STATE(400)] = 7633,
  [SMALL_STATE(401)] = 7639,
  [SMALL_STATE(402)] = 7647,
  [SMALL_STATE(403)] = 7653,
  [SMALL_STATE(404)] = 7661,
  [SMALL_STATE(405)] = 7671,
  [SMALL_STATE(406)] = 7679,
  [SMALL_STATE(407)] = 7689,
  [SMALL_STATE(408)] = 7699,
  [SMALL_STATE(409)] = 7709,
  [SMALL_STATE(410)] = 7719,
  [SMALL_STATE(411)] = 7729,
  [SMALL_STATE(412)] = 7735,
  [SMALL_STATE(413)] = 7741,
  [SMALL_STATE(414)] = 7751,
  [SMALL_STATE(415)] = 7761,
  [SMALL_STATE(416)] = 7771,
  [SMALL_STATE(417)] = 7781,
  [SMALL_STATE(418)] = 7791,
  [SMALL_STATE(419)] = 7799,
  [SMALL_STATE(420)] = 7805,
  [SMALL_STATE(421)] = 7812,
  [SMALL_STATE(422)] = 7817,
  [SMALL_STATE(423)] = 7824,
  [SMALL_STATE(424)] = 7831,
  [SMALL_STATE(425)] = 7838,
  [SMALL_STATE(426)] = 7845,
  [SMALL_STATE(427)] = 7852,
  [SMALL_STATE(428)] = 7859,
  [SMALL_STATE(429)] = 7866,
  [SMALL_STATE(430)] = 7871,
  [SMALL_STATE(431)] = 7876,
  [SMALL_STATE(432)] = 7881,
  [SMALL_STATE(433)] = 7888,
  [SMALL_STATE(434)] = 7893,
  [SMALL_STATE(435)] = 7900,
  [SMALL_STATE(436)] = 7907,
  [SMALL_STATE(437)] = 7912,
  [SMALL_STATE(438)] = 7919,
  [SMALL_STATE(439)] = 7926,
  [SMALL_STATE(440)] = 7933,
  [SMALL_STATE(441)] = 7940,
  [SMALL_STATE(442)] = 7945,
  [SMALL_STATE(443)] = 7952,
  [SMALL_STATE(444)] = 7959,
  [SMALL_STATE(445)] = 7966,
  [SMALL_STATE(446)] = 7971,
  [SMALL_STATE(447)] = 7976,
  [SMALL_STATE(448)] = 7983,
  [SMALL_STATE(449)] = 7990,
  [SMALL_STATE(450)] = 7997,
  [SMALL_STATE(451)] = 8004,
  [SMALL_STATE(452)] = 8011,
  [SMALL_STATE(453)] = 8018,
  [SMALL_STATE(454)] = 8025,
  [SMALL_STATE(455)] = 8032,
  [SMALL_STATE(456)] = 8039,
  [SMALL_STATE(457)] = 8046,
  [SMALL_STATE(458)] = 8053,
  [SMALL_STATE(459)] = 8060,
  [SMALL_STATE(460)] = 8067,
  [SMALL_STATE(461)] = 8074,
  [SMALL_STATE(462)] = 8079,
  [SMALL_STATE(463)] = 8086,
  [SMALL_STATE(464)] = 8090,
  [SMALL_STATE(465)] = 8094,
  [SMALL_STATE(466)] = 8098,
  [SMALL_STATE(467)] = 8102,
  [SMALL_STATE(468)] = 8106,
  [SMALL_STATE(469)] = 8110,
  [SMALL_STATE(470)] = 8114,
  [SMALL_STATE(471)] = 8118,
  [SMALL_STATE(472)] = 8122,
  [SMALL_STATE(473)] = 8126,
  [SMALL_STATE(474)] = 8130,
  [SMALL_STATE(475)] = 8134,
  [SMALL_STATE(476)] = 8138,
  [SMALL_STATE(477)] = 8142,
  [SMALL_STATE(478)] = 8146,
  [SMALL_STATE(479)] = 8150,
  [SMALL_STATE(480)] = 8154,
  [SMALL_STATE(481)] = 8158,
  [SMALL_STATE(482)] = 8162,
  [SMALL_STATE(483)] = 8166,
  [SMALL_STATE(484)] = 8170,
  [SMALL_STATE(485)] = 8174,
  [SMALL_STATE(486)] = 8178,
  [SMALL_STATE(487)] = 8182,
  [SMALL_STATE(488)] = 8186,
  [SMALL_STATE(489)] = 8190,
  [SMALL_STATE(490)] = 8194,
  [SMALL_STATE(491)] = 8198,
  [SMALL_STATE(492)] = 8202,
  [SMALL_STATE(493)] = 8206,
  [SMALL_STATE(494)] = 8210,
  [SMALL_STATE(495)] = 8214,
  [SMALL_STATE(496)] = 8218,
  [SMALL_STATE(497)] = 8222,
  [SMALL_STATE(498)] = 8226,
  [SMALL_STATE(499)] = 8230,
  [SMALL_STATE(500)] = 8234,
  [SMALL_STATE(501)] = 8238,
  [SMALL_STATE(502)] = 8242,
  [SMALL_STATE(503)] = 8246,
  [SMALL_STATE(504)] = 8250,
  [SMALL_STATE(505)] = 8254,
  [SMALL_STATE(506)] = 8258,
  [SMALL_STATE(507)] = 8262,
  [SMALL_STATE(508)] = 8266,
  [SMALL_STATE(509)] = 8270,
  [SMALL_STATE(510)] = 8274,
  [SMALL_STATE(511)] = 8278,
  [SMALL_STATE(512)] = 8282,
  [SMALL_STATE(513)] = 8286,
  [SMALL_STATE(514)] = 8290,
  [SMALL_STATE(515)] = 8294,
  [SMALL_STATE(516)] = 8298,
  [SMALL_STATE(517)] = 8302,
  [SMALL_STATE(518)] = 8306,
  [SMALL_STATE(519)] = 8310,
  [SMALL_STATE(520)] = 8314,
  [SMALL_STATE(521)] = 8318,
  [SMALL_STATE(522)] = 8322,
  [SMALL_STATE(523)] = 8326,
  [SMALL_STATE(524)] = 8330,
  [SMALL_STATE(525)] = 8334,
  [SMALL_STATE(526)] = 8338,
  [SMALL_STATE(527)] = 8342,
  [SMALL_STATE(528)] = 8346,
  [SMALL_STATE(529)] = 8350,
  [SMALL_STATE(530)] = 8354,
  [SMALL_STATE(531)] = 8358,
  [SMALL_STATE(532)] = 8362,
  [SMALL_STATE(533)] = 8366,
  [SMALL_STATE(534)] = 8370,
  [SMALL_STATE(535)] = 8374,
  [SMALL_STATE(536)] = 8378,
  [SMALL_STATE(537)] = 8382,
  [SMALL_STATE(538)] = 8386,
  [SMALL_STATE(539)] = 8390,
  [SMALL_STATE(540)] = 8394,
  [SMALL_STATE(541)] = 8398,
  [SMALL_STATE(542)] = 8402,
  [SMALL_STATE(543)] = 8406,
  [SMALL_STATE(544)] = 8410,
  [SMALL_STATE(545)] = 8414,
  [SMALL_STATE(546)] = 8418,
  [SMALL_STATE(547)] = 8422,
  [SMALL_STATE(548)] = 8426,
  [SMALL_STATE(549)] = 8430,
  [SMALL_STATE(550)] = 8434,
  [SMALL_STATE(551)] = 8438,
  [SMALL_STATE(552)] = 8442,
  [SMALL_STATE(553)] = 8446,
  [SMALL_STATE(554)] = 8450,
  [SMALL_STATE(555)] = 8454,
  [SMALL_STATE(556)] = 8458,
  [SMALL_STATE(557)] = 8462,
  [SMALL_STATE(558)] = 8466,
  [SMALL_STATE(559)] = 8470,
  [SMALL_STATE(560)] = 8474,
  [SMALL_STATE(561)] = 8478,
  [SMALL_STATE(562)] = 8482,
  [SMALL_STATE(563)] = 8486,
  [SMALL_STATE(564)] = 8490,
  [SMALL_STATE(565)] = 8494,
  [SMALL_STATE(566)] = 8498,
  [SMALL_STATE(567)] = 8502,
  [SMALL_STATE(568)] = 8506,
  [SMALL_STATE(569)] = 8510,
  [SMALL_STATE(570)] = 8514,
  [SMALL_STATE(571)] = 8518,
  [SMALL_STATE(572)] = 8522,
  [SMALL_STATE(573)] = 8526,
  [SMALL_STATE(574)] = 8530,
  [SMALL_STATE(575)] = 8534,
  [SMALL_STATE(576)] = 8538,
  [SMALL_STATE(577)] = 8542,
  [SMALL_STATE(578)] = 8546,
  [SMALL_STATE(579)] = 8550,
  [SMALL_STATE(580)] = 8554,
  [SMALL_STATE(581)] = 8558,
  [SMALL_STATE(582)] = 8562,
  [SMALL_STATE(583)] = 8566,
  [SMALL_STATE(584)] = 8570,
  [SMALL_STATE(585)] = 8574,
  [SMALL_STATE(586)] = 8578,
  [SMALL_STATE(587)] = 8582,
  [SMALL_STATE(588)] = 8586,
  [SMALL_STATE(589)] = 8590,
  [SMALL_STATE(590)] = 8594,
  [SMALL_STATE(591)] = 8598,
  [SMALL_STATE(592)] = 8602,
  [SMALL_STATE(593)] = 8606,
  [SMALL_STATE(594)] = 8610,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT(525),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT(557),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(510),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(471),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(572),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(479),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(487),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(492),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(483),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(300),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(385),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(58),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(319),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(312),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(166),
  [49] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [53] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [56] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0),
  [58] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [61] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0), SHIFT_REPEAT(25),
  [64] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0), SHIFT_REPEAT(385),
  [67] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_received_header_repeat1, 2, 0, 0),
  [69] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 1, 0, 0),
  [71] = {.entry = {.count = 1, .reusable = true}}, SHIFT(586),
  [73] = {.entry = {.count = 1, .reusable = true}}, SHIFT(587),
  [75] = {.entry = {.count = 1, .reusable = false}}, SHIFT(566),
  [77] = {.entry = {.count = 1, .reusable = true}}, SHIFT(567),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(568),
  [81] = {.entry = {.count = 1, .reusable = true}}, SHIFT(569),
  [83] = {.entry = {.count = 1, .reusable = true}}, SHIFT(570),
  [85] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [89] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [91] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [93] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [95] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [97] = {.entry = {.count = 1, .reusable = false}}, SHIFT(121),
  [99] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [103] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(97),
  [107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(307),
  [109] = {.entry = {.count = 1, .reusable = false}}, SHIFT(89),
  [111] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_section, 1, 0, 0),
  [113] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0),
  [115] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(586),
  [118] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(557),
  [121] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(587),
  [124] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(566),
  [127] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(567),
  [130] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(568),
  [133] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(569),
  [136] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(570),
  [139] = {.entry = {.count = 1, .reusable = true}}, SHIFT(583),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(584),
  [143] = {.entry = {.count = 1, .reusable = false}}, SHIFT(551),
  [145] = {.entry = {.count = 1, .reusable = true}}, SHIFT(552),
  [147] = {.entry = {.count = 1, .reusable = true}}, SHIFT(553),
  [149] = {.entry = {.count = 1, .reusable = true}}, SHIFT(554),
  [151] = {.entry = {.count = 1, .reusable = true}}, SHIFT(555),
  [153] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [155] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(583),
  [158] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(584),
  [161] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(551),
  [164] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(552),
  [167] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(553),
  [170] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(554),
  [173] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(555),
  [176] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(580),
  [179] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(581),
  [182] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(533),
  [185] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(534),
  [188] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(594),
  [191] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(536),
  [194] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(537),
  [197] = {.entry = {.count = 1, .reusable = true}}, SHIFT(580),
  [199] = {.entry = {.count = 1, .reusable = true}}, SHIFT(581),
  [201] = {.entry = {.count = 1, .reusable = false}}, SHIFT(533),
  [203] = {.entry = {.count = 1, .reusable = true}}, SHIFT(534),
  [205] = {.entry = {.count = 1, .reusable = true}}, SHIFT(594),
  [207] = {.entry = {.count = 1, .reusable = true}}, SHIFT(536),
  [209] = {.entry = {.count = 1, .reusable = true}}, SHIFT(537),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 3, 0, 0),
  [213] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [215] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [217] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [219] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [221] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_angle_address, 2, 0, 0),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_angle_address, 2, 0, 0),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 2, 0, 0),
  [227] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(525),
  [230] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(510),
  [233] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(471),
  [236] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(572),
  [239] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(479),
  [242] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(487),
  [245] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_header_section_repeat1, 2, 0, 0), SHIFT_REPEAT(492),
  [248] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_angle_address, 3, 0, 0),
  [250] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_angle_address, 3, 0, 0),
  [252] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_keyword, 1, 0, 0),
  [254] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_keyword, 1, 0, 0),
  [256] = {.entry = {.count = 1, .reusable = true}}, SHIFT(334),
  [258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [260] = {.entry = {.count = 1, .reusable = true}}, SHIFT(283),
  [262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [264] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 3, 0, 0),
  [266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(374),
  [268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(461),
  [270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 2, 0, 0),
  [276] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [278] = {.entry = {.count = 1, .reusable = true}}, SHIFT(486),
  [280] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [282] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [284] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [286] = {.entry = {.count = 1, .reusable = false}}, SHIFT(196),
  [288] = {.entry = {.count = 1, .reusable = false}}, SHIFT(187),
  [290] = {.entry = {.count = 1, .reusable = true}}, SHIFT(386),
  [292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [294] = {.entry = {.count = 1, .reusable = false}}, SHIFT(470),
  [296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [298] = {.entry = {.count = 1, .reusable = false}}, SHIFT(183),
  [300] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [302] = {.entry = {.count = 1, .reusable = false}}, SHIFT(82),
  [304] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [306] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [308] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_list, 1, 0, 0),
  [310] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(36),
  [313] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(196),
  [316] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(187),
  [319] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(386),
  [322] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(190),
  [325] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(470),
  [328] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0), SHIFT_REPEAT(191),
  [331] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 2, 0, 0),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [337] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [339] = {.entry = {.count = 1, .reusable = false}}, SHIFT(592),
  [341] = {.entry = {.count = 1, .reusable = false}}, SHIFT(169),
  [343] = {.entry = {.count = 1, .reusable = false}}, SHIFT(155),
  [345] = {.entry = {.count = 1, .reusable = false}}, SHIFT(86),
  [347] = {.entry = {.count = 1, .reusable = false}}, SHIFT(83),
  [349] = {.entry = {.count = 1, .reusable = false}}, SHIFT(118),
  [351] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [353] = {.entry = {.count = 1, .reusable = false}}, SHIFT(52),
  [355] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [357] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 8, 0, 4),
  [359] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 8, 0, 4),
  [361] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [363] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [365] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unstructured_value, 1, 0, 0),
  [367] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 9, 0, 8),
  [369] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 9, 0, 8),
  [371] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header, 1, 0, 0),
  [373] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header, 1, 0, 0),
  [375] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(49),
  [378] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(398),
  [381] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(49),
  [384] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0), SHIFT_REPEAT(592),
  [387] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unstructured_value_repeat1, 2, 0, 0),
  [389] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 3, 0, 2),
  [391] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 3, 0, 2),
  [393] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_address_header, 3, 0, 2),
  [395] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_header, 3, 0, 2),
  [397] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_subject_header, 3, 0, 2),
  [399] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_subject_header, 3, 0, 2),
  [401] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 3, 0, 2),
  [403] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 3, 0, 2),
  [405] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message_id_header, 3, 0, 2),
  [407] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_message_id_header, 3, 0, 2),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_header, 3, 0, 2),
  [411] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_header, 3, 0, 2),
  [413] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 4, 0, 4),
  [415] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 4, 0, 4),
  [417] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 4, 0, 5),
  [419] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 4, 0, 5),
  [421] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 4, 0, 2),
  [423] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 4, 0, 2),
  [425] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_address_header, 4, 0, 2),
  [427] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_address_header, 4, 0, 2),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_subject_header, 4, 0, 6),
  [431] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_subject_header, 4, 0, 6),
  [433] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 8, 0, 8),
  [435] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 8, 0, 8),
  [437] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 4, 0, 2),
  [439] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 4, 0, 2),
  [441] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message_id_header, 4, 0, 2),
  [443] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_message_id_header, 4, 0, 2),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_header, 4, 0, 6),
  [447] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_header, 4, 0, 6),
  [449] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 5, 0, 4),
  [451] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 5, 0, 4),
  [453] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 5, 0, 8),
  [455] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 5, 0, 8),
  [457] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 5, 0, 5),
  [459] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 5, 0, 5),
  [461] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 5, 0, 9),
  [463] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 5, 0, 9),
  [465] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 5, 0, 10),
  [467] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 5, 0, 10),
  [469] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 5, 0, 2),
  [471] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 5, 0, 2),
  [473] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 5, 0, 11),
  [475] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 5, 0, 11),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 6, 0, 4),
  [479] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 6, 0, 4),
  [481] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 6, 0, 8),
  [483] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 6, 0, 8),
  [485] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_transfer_encoding_header, 6, 0, 9),
  [487] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_transfer_encoding_header, 6, 0, 9),
  [489] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 6, 0, 12),
  [491] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 6, 0, 12),
  [493] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 6, 0, 2),
  [495] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 6, 0, 2),
  [497] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 7, 0, 4),
  [499] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 7, 0, 4),
  [501] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_content_type_header, 7, 0, 8),
  [503] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_content_type_header, 7, 0, 8),
  [505] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_received_header, 7, 0, 14),
  [507] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_received_header, 7, 0, 14),
  [509] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_date_header, 4, 0, 6),
  [511] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_date_header, 4, 0, 6),
  [513] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0),
  [515] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(140),
  [518] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(140),
  [521] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__plain_line, 2, 0, 0),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(140),
  [525] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(316),
  [529] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(157),
  [532] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(157),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [537] = {.entry = {.count = 1, .reusable = false}}, SHIFT(157),
  [539] = {.entry = {.count = 1, .reusable = true}}, SHIFT(350),
  [541] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 3),
  [544] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 3),
  [546] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 3),
  [548] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 3),
  [551] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 1, 1, 0),
  [553] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 1, 1, 0),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 1, 0, 0),
  [557] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 1, 0, 0),
  [559] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [562] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [564] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [566] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym__display_name_atom, 1, 0, 0), REDUCE(aux_sym_address_list_repeat1, 1, 0, 0),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 2, 2, 2),
  [571] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 2, 2, 2),
  [573] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_encoded_word, 7, 0, 18),
  [575] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_encoded_word, 7, 0, 18),
  [577] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__qp_line, 2, 0, 0),
  [579] = {.entry = {.count = 1, .reusable = false}}, SHIFT(200),
  [581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [583] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [585] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mailbox, 3, 2, 2),
  [587] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mailbox, 3, 2, 2),
  [589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [591] = {.entry = {.count = 1, .reusable = false}}, SHIFT(202),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(419),
  [595] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0),
  [597] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(200),
  [600] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(200),
  [603] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(202),
  [606] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(202),
  [609] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(204),
  [612] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(204),
  [615] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(205),
  [618] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__plain_line_repeat1, 2, 0, 0), SHIFT_REPEAT(205),
  [621] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_display_name, 1, 0, 0), SHIFT(325),
  [624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [626] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_display_name, 1, 0, 0),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(593),
  [630] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_display_name, 2, 0, 0), SHIFT(325),
  [633] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [635] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_display_name, 2, 0, 0),
  [637] = {.entry = {.count = 1, .reusable = false}}, SHIFT(204),
  [639] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [641] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [643] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_from_line, 3, 0, 1),
  [645] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mbox_from_line, 3, 0, 1),
  [647] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [649] = {.entry = {.count = 1, .reusable = false}}, SHIFT(205),
  [651] = {.entry = {.count = 1, .reusable = true}}, SHIFT(433),
  [653] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_from_line, 5, 0, 7),
  [655] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mbox_from_line, 5, 0, 7),
  [657] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(325),
  [660] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(212),
  [663] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0),
  [665] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_display_name_repeat1, 2, 0, 0), SHIFT_REPEAT(593),
  [668] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(213),
  [671] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(213),
  [674] = {.entry = {.count = 1, .reusable = false}}, SHIFT(213),
  [676] = {.entry = {.count = 1, .reusable = true}}, SHIFT(400),
  [678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [680] = {.entry = {.count = 1, .reusable = false}}, SHIFT(210),
  [682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(445),
  [686] = {.entry = {.count = 1, .reusable = false}}, SHIFT(199),
  [688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(389),
  [692] = {.entry = {.count = 1, .reusable = false}}, SHIFT(165),
  [694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [698] = {.entry = {.count = 1, .reusable = false}}, SHIFT(150),
  [700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(303),
  [704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
  [706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(369),
  [708] = {.entry = {.count = 1, .reusable = false}}, SHIFT(337),
  [710] = {.entry = {.count = 1, .reusable = true}}, SHIFT(366),
  [712] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [714] = {.entry = {.count = 1, .reusable = true}}, SHIFT(392),
  [716] = {.entry = {.count = 1, .reusable = false}}, SHIFT(184),
  [718] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [720] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [722] = {.entry = {.count = 1, .reusable = true}}, SHIFT(390),
  [724] = {.entry = {.count = 1, .reusable = true}}, SHIFT(344),
  [726] = {.entry = {.count = 1, .reusable = false}}, SHIFT(136),
  [728] = {.entry = {.count = 1, .reusable = true}}, SHIFT(356),
  [730] = {.entry = {.count = 1, .reusable = false}}, SHIFT(137),
  [732] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [734] = {.entry = {.count = 1, .reusable = false}}, SHIFT(142),
  [736] = {.entry = {.count = 1, .reusable = true}}, SHIFT(395),
  [738] = {.entry = {.count = 1, .reusable = false}}, SHIFT(143),
  [740] = {.entry = {.count = 1, .reusable = true}}, SHIFT(397),
  [742] = {.entry = {.count = 1, .reusable = false}}, SHIFT(146),
  [744] = {.entry = {.count = 1, .reusable = true}}, SHIFT(355),
  [746] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [748] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [750] = {.entry = {.count = 1, .reusable = false}}, SHIFT(175),
  [752] = {.entry = {.count = 1, .reusable = false}}, SHIFT(241),
  [754] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [756] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [758] = {.entry = {.count = 1, .reusable = true}}, SHIFT(410),
  [760] = {.entry = {.count = 1, .reusable = false}}, SHIFT(154),
  [762] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [764] = {.entry = {.count = 1, .reusable = false}}, SHIFT(96),
  [766] = {.entry = {.count = 1, .reusable = true}}, SHIFT(404),
  [768] = {.entry = {.count = 1, .reusable = false}}, SHIFT(102),
  [770] = {.entry = {.count = 1, .reusable = true}}, SHIFT(409),
  [772] = {.entry = {.count = 1, .reusable = false}}, SHIFT(170),
  [774] = {.entry = {.count = 1, .reusable = true}}, SHIFT(347),
  [776] = {.entry = {.count = 1, .reusable = false}}, SHIFT(103),
  [778] = {.entry = {.count = 1, .reusable = true}}, SHIFT(406),
  [780] = {.entry = {.count = 1, .reusable = false}}, SHIFT(107),
  [782] = {.entry = {.count = 1, .reusable = true}}, SHIFT(407),
  [784] = {.entry = {.count = 1, .reusable = false}}, SHIFT(108),
  [786] = {.entry = {.count = 1, .reusable = true}}, SHIFT(408),
  [788] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [790] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(241),
  [793] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__qp_line_repeat1, 2, 0, 0), SHIFT_REPEAT(241),
  [796] = {.entry = {.count = 1, .reusable = true}}, SHIFT(413),
  [798] = {.entry = {.count = 1, .reusable = false}}, SHIFT(159),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(367),
  [802] = {.entry = {.count = 1, .reusable = false}}, SHIFT(65),
  [804] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [806] = {.entry = {.count = 1, .reusable = false}}, SHIFT(72),
  [808] = {.entry = {.count = 1, .reusable = true}}, SHIFT(373),
  [810] = {.entry = {.count = 1, .reusable = false}}, SHIFT(73),
  [812] = {.entry = {.count = 1, .reusable = true}}, SHIFT(415),
  [814] = {.entry = {.count = 1, .reusable = false}}, SHIFT(77),
  [816] = {.entry = {.count = 1, .reusable = true}}, SHIFT(417),
  [818] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [820] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [822] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [824] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_plain_body, 1, 0, 0),
  [826] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_quoted_printable_body_repeat1, 2, 0, 0),
  [828] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_printable_body_repeat1, 2, 0, 0), SHIFT_REPEAT(293),
  [831] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_plain_body_repeat1, 2, 0, 0),
  [833] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_plain_body_repeat1, 2, 0, 0), SHIFT_REPEAT(218),
  [836] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [838] = {.entry = {.count = 1, .reusable = false}}, SHIFT(117),
  [840] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [842] = {.entry = {.count = 1, .reusable = false}}, SHIFT(126),
  [844] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [846] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [848] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [850] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_message_id_header_repeat1, 2, 0, 0), SHIFT_REPEAT(263),
  [853] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_message_id_header_repeat1, 2, 0, 0),
  [855] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [857] = {.entry = {.count = 1, .reusable = false}}, SHIFT(181),
  [859] = {.entry = {.count = 1, .reusable = false}}, SHIFT(63),
  [861] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_printable_body, 1, 0, 0),
  [863] = {.entry = {.count = 1, .reusable = false}}, SHIFT(172),
  [865] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_plain_body_repeat1, 2, 0, 0), SHIFT_REPEAT(217),
  [868] = {.entry = {.count = 1, .reusable = false}}, SHIFT(214),
  [870] = {.entry = {.count = 1, .reusable = true}}, SHIFT(388),
  [872] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [874] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0), SHIFT_REPEAT(481),
  [877] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0), SHIFT_REPEAT(260),
  [880] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0),
  [882] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [884] = {.entry = {.count = 1, .reusable = true}}, SHIFT(546),
  [886] = {.entry = {.count = 1, .reusable = true}}, SHIFT(455),
  [888] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [890] = {.entry = {.count = 1, .reusable = true}}, SHIFT(547),
  [892] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [894] = {.entry = {.count = 1, .reusable = true}}, SHIFT(443),
  [896] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [898] = {.entry = {.count = 1, .reusable = true}}, SHIFT(514),
  [900] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [902] = {.entry = {.count = 1, .reusable = true}}, SHIFT(227),
  [904] = {.entry = {.count = 1, .reusable = true}}, SHIFT(548),
  [906] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 2, 0, 0),
  [908] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [910] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [912] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 3, 0, 0),
  [914] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [916] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [918] = {.entry = {.count = 1, .reusable = true}}, SHIFT(490),
  [920] = {.entry = {.count = 1, .reusable = true}}, SHIFT(460),
  [922] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [924] = {.entry = {.count = 1, .reusable = true}}, SHIFT(561),
  [926] = {.entry = {.count = 1, .reusable = false}}, SHIFT(87),
  [928] = {.entry = {.count = 1, .reusable = false}}, SHIFT(231),
  [930] = {.entry = {.count = 1, .reusable = true}}, SHIFT(441),
  [932] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [934] = {.entry = {.count = 1, .reusable = false}}, SHIFT(208),
  [936] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [938] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [940] = {.entry = {.count = 1, .reusable = true}}, SHIFT(252),
  [942] = {.entry = {.count = 1, .reusable = true}}, SHIFT(562),
  [944] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [946] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [948] = {.entry = {.count = 1, .reusable = true}}, SHIFT(563),
  [950] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [952] = {.entry = {.count = 1, .reusable = true}}, SHIFT(239),
  [954] = {.entry = {.count = 1, .reusable = true}}, SHIFT(564),
  [956] = {.entry = {.count = 1, .reusable = true}}, SHIFT(425),
  [958] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [960] = {.entry = {.count = 1, .reusable = true}}, SHIFT(478),
  [962] = {.entry = {.count = 1, .reusable = false}}, SHIFT(162),
  [964] = {.entry = {.count = 1, .reusable = true}}, SHIFT(403),
  [966] = {.entry = {.count = 1, .reusable = true}}, SHIFT(444),
  [968] = {.entry = {.count = 1, .reusable = true}}, SHIFT(244),
  [970] = {.entry = {.count = 1, .reusable = true}}, SHIFT(576),
  [972] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [974] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0),
  [976] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [979] = {.entry = {.count = 1, .reusable = true}}, SHIFT(399),
  [981] = {.entry = {.count = 1, .reusable = false}}, SHIFT(197),
  [983] = {.entry = {.count = 1, .reusable = true}}, SHIFT(321),
  [985] = {.entry = {.count = 1, .reusable = true}}, SHIFT(197),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [989] = {.entry = {.count = 1, .reusable = true}}, SHIFT(577),
  [991] = {.entry = {.count = 1, .reusable = true}}, SHIFT(451),
  [993] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [995] = {.entry = {.count = 1, .reusable = true}}, SHIFT(578),
  [997] = {.entry = {.count = 1, .reusable = false}}, SHIFT(66),
  [999] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [1001] = {.entry = {.count = 1, .reusable = true}}, SHIFT(491),
  [1003] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [1005] = {.entry = {.count = 1, .reusable = true}}, SHIFT(579),
  [1007] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_printable_body_repeat1, 2, 0, 0), SHIFT_REPEAT(283),
  [1010] = {.entry = {.count = 1, .reusable = true}}, SHIFT(432),
  [1012] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [1014] = {.entry = {.count = 1, .reusable = true}}, SHIFT(544),
  [1016] = {.entry = {.count = 1, .reusable = false}}, SHIFT(119),
  [1018] = {.entry = {.count = 1, .reusable = false}}, SHIFT(453),
  [1020] = {.entry = {.count = 1, .reusable = false}}, SHIFT(521),
  [1022] = {.entry = {.count = 1, .reusable = true}}, SHIFT(453),
  [1024] = {.entry = {.count = 1, .reusable = false}}, SHIFT(70),
  [1026] = {.entry = {.count = 1, .reusable = false}}, SHIFT(424),
  [1028] = {.entry = {.count = 1, .reusable = false}}, SHIFT(550),
  [1030] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [1032] = {.entry = {.count = 1, .reusable = false}}, SHIFT(437),
  [1034] = {.entry = {.count = 1, .reusable = false}}, SHIFT(532),
  [1036] = {.entry = {.count = 1, .reusable = true}}, SHIFT(437),
  [1038] = {.entry = {.count = 1, .reusable = true}}, SHIFT(431),
  [1040] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [1042] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(384),
  [1046] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [1048] = {.entry = {.count = 1, .reusable = false}}, SHIFT(420),
  [1050] = {.entry = {.count = 1, .reusable = false}}, SHIFT(473),
  [1052] = {.entry = {.count = 1, .reusable = true}}, SHIFT(420),
  [1054] = {.entry = {.count = 1, .reusable = false}}, SHIFT(100),
  [1056] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [1058] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(483),
  [1061] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 4, 0, 0),
  [1063] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [1065] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_printable_body_repeat1, 2, 0, 0), SHIFT_REPEAT(271),
  [1068] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [1070] = {.entry = {.count = 1, .reusable = false}}, SHIFT(452),
  [1072] = {.entry = {.count = 1, .reusable = false}}, SHIFT(505),
  [1074] = {.entry = {.count = 1, .reusable = true}}, SHIFT(452),
  [1076] = {.entry = {.count = 1, .reusable = false}}, SHIFT(438),
  [1078] = {.entry = {.count = 1, .reusable = false}}, SHIFT(535),
  [1080] = {.entry = {.count = 1, .reusable = true}}, SHIFT(438),
  [1082] = {.entry = {.count = 1, .reusable = false}}, SHIFT(173),
  [1084] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [1086] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [1088] = {.entry = {.count = 1, .reusable = false}}, SHIFT(442),
  [1090] = {.entry = {.count = 1, .reusable = false}}, SHIFT(498),
  [1092] = {.entry = {.count = 1, .reusable = true}}, SHIFT(442),
  [1094] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [1096] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__plain_line, 3, 0, 0),
  [1098] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_multipart_body_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [1101] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [1103] = {.entry = {.count = 1, .reusable = false}}, SHIFT(448),
  [1105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(463),
  [1107] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [1109] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_plain_body_repeat1, 2, 0, 0), SHIFT_REPEAT(216),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(372),
  [1114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [1116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [1118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(371),
  [1120] = {.entry = {.count = 1, .reusable = false}}, SHIFT(458),
  [1122] = {.entry = {.count = 1, .reusable = false}}, SHIFT(527),
  [1124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [1126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(180),
  [1128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [1130] = {.entry = {.count = 1, .reusable = false}}, SHIFT(454),
  [1132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(529),
  [1134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [1136] = {.entry = {.count = 1, .reusable = false}}, SHIFT(116),
  [1138] = {.entry = {.count = 1, .reusable = false}}, SHIFT(456),
  [1140] = {.entry = {.count = 1, .reusable = false}}, SHIFT(509),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(456),
  [1144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [1146] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__qp_line, 3, 0, 0),
  [1148] = {.entry = {.count = 1, .reusable = false}}, SHIFT(459),
  [1150] = {.entry = {.count = 1, .reusable = false}}, SHIFT(515),
  [1152] = {.entry = {.count = 1, .reusable = true}}, SHIFT(459),
  [1154] = {.entry = {.count = 1, .reusable = false}}, SHIFT(134),
  [1156] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [1158] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 3, 0, 6),
  [1160] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 3, 0, 6),
  [1162] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 5, 0, 17),
  [1164] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 5, 0, 17),
  [1166] = {.entry = {.count = 1, .reusable = true}}, SHIFT(504),
  [1168] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [1170] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [1172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(502),
  [1174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(357),
  [1176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_multipart_body, 5, 0, 0),
  [1178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__fws, 1, 0, 0),
  [1180] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__fws, 1, 0, 0),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [1184] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 3, 0, 0),
  [1186] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 3, 0, 0),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1190] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 4, 0, 0),
  [1192] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_content_type_header_repeat1, 4, 0, 0),
  [1194] = {.entry = {.count = 1, .reusable = true}}, SHIFT(136),
  [1196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [1198] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 3, 0, 13),
  [1200] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 3, 0, 13),
  [1202] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mime_part, 4, 0, 0),
  [1204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [1206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [1208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [1210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 4, 0, 11),
  [1212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 4, 0, 11),
  [1214] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_content_type_header_repeat1, 2, 0, 0),
  [1216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(393),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(482),
  [1220] = {.entry = {.count = 1, .reusable = true}}, SHIFT(287),
  [1222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [1224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [1226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(545),
  [1228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(427),
  [1230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [1232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boundary_parameter, 5, 0, 16),
  [1234] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boundary_parameter, 5, 0, 16),
  [1236] = {.entry = {.count = 1, .reusable = true}}, SHIFT(476),
  [1238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(364),
  [1240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_body, 1, 0, 0),
  [1242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [1244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [1246] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [1248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(401),
  [1250] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_printable_body_repeat1, 2, 0, 0), SHIFT_REPEAT(282),
  [1253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(541),
  [1255] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [1257] = {.entry = {.count = 1, .reusable = true}}, SHIFT(542),
  [1259] = {.entry = {.count = 1, .reusable = true}}, SHIFT(440),
  [1261] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_plain_body_repeat1, 2, 0, 0), SHIFT_REPEAT(215),
  [1264] = {.entry = {.count = 1, .reusable = true}}, SHIFT(559),
  [1266] = {.entry = {.count = 1, .reusable = true}}, SHIFT(281),
  [1268] = {.entry = {.count = 1, .reusable = true}}, SHIFT(560),
  [1270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(450),
  [1272] = {.entry = {.count = 1, .reusable = true}}, SHIFT(574),
  [1274] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [1276] = {.entry = {.count = 1, .reusable = true}}, SHIFT(575),
  [1278] = {.entry = {.count = 1, .reusable = true}}, SHIFT(462),
  [1280] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_parameter, 4, 0, 15),
  [1282] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_header_parameter, 4, 0, 15),
  [1284] = {.entry = {.count = 1, .reusable = false}}, SHIFT(519),
  [1286] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [1288] = {.entry = {.count = 1, .reusable = true}}, SHIFT(519),
  [1290] = {.entry = {.count = 1, .reusable = false}}, SHIFT(466),
  [1292] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [1294] = {.entry = {.count = 1, .reusable = true}}, SHIFT(466),
  [1296] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [1298] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [1300] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [1302] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [1304] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [1306] = {.entry = {.count = 1, .reusable = false}}, SHIFT(573),
  [1308] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [1310] = {.entry = {.count = 1, .reusable = true}}, SHIFT(573),
  [1312] = {.entry = {.count = 1, .reusable = true}}, SHIFT(430),
  [1314] = {.entry = {.count = 1, .reusable = true}}, SHIFT(436),
  [1316] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [1318] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 2, 0, 0),
  [1320] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [1322] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [1324] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [1326] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [1328] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [1330] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [1332] = {.entry = {.count = 1, .reusable = true}}, SHIFT(160),
  [1334] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [1336] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [1338] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [1340] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1342] = {.entry = {.count = 1, .reusable = true}}, SHIFT(480),
  [1344] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [1346] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mbox_message, 4, 0, 0),
  [1348] = {.entry = {.count = 1, .reusable = true}}, SHIFT(500),
  [1350] = {.entry = {.count = 1, .reusable = true}}, SHIFT(472),
  [1352] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1354] = {.entry = {.count = 1, .reusable = true}}, SHIFT(473),
  [1356] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [1358] = {.entry = {.count = 1, .reusable = true}}, SHIFT(175),
  [1360] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [1362] = {.entry = {.count = 1, .reusable = true}}, SHIFT(488),
  [1364] = {.entry = {.count = 1, .reusable = true}}, SHIFT(163),
  [1366] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [1368] = {.entry = {.count = 1, .reusable = true}}, SHIFT(531),
  [1370] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [1372] = {.entry = {.count = 1, .reusable = true}}, SHIFT(511),
  [1374] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [1376] = {.entry = {.count = 1, .reusable = true}}, SHIFT(515),
  [1378] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [1380] = {.entry = {.count = 1, .reusable = true}}, SHIFT(501),
  [1382] = {.entry = {.count = 1, .reusable = true}}, SHIFT(171),
  [1384] = {.entry = {.count = 1, .reusable = true}}, SHIFT(524),
  [1386] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [1388] = {.entry = {.count = 1, .reusable = true}}, SHIFT(523),
  [1390] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [1392] = {.entry = {.count = 1, .reusable = true}}, SHIFT(513),
  [1394] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [1396] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [1398] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [1400] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [1402] = {.entry = {.count = 1, .reusable = true}}, SHIFT(520),
  [1404] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [1406] = {.entry = {.count = 1, .reusable = true}}, SHIFT(521),
  [1408] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [1410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 1, 0, 0),
  [1412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [1414] = {.entry = {.count = 1, .reusable = true}}, SHIFT(540),
  [1416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [1418] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [1420] = {.entry = {.count = 1, .reusable = true}}, SHIFT(527),
  [1422] = {.entry = {.count = 1, .reusable = true}}, SHIFT(180),
  [1424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(528),
  [1426] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [1428] = {.entry = {.count = 1, .reusable = true}}, SHIFT(474),
  [1430] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [1432] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [1434] = {.entry = {.count = 1, .reusable = true}}, SHIFT(465),
  [1436] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [1438] = {.entry = {.count = 1, .reusable = true}}, SHIFT(464),
  [1440] = {.entry = {.count = 1, .reusable = true}}, SHIFT(499),
  [1442] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [1444] = {.entry = {.count = 1, .reusable = true}}, SHIFT(469),
  [1446] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [1448] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [1450] = {.entry = {.count = 1, .reusable = true}}, SHIFT(508),
  [1452] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [1454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [1456] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [1458] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [1460] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1462] = {.entry = {.count = 1, .reusable = true}}, SHIFT(539),
  [1464] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [1466] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [1468] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [1470] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [1472] = {.entry = {.count = 1, .reusable = true}}, SHIFT(127),
  [1474] = {.entry = {.count = 1, .reusable = true}}, SHIFT(339),
  [1476] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [1478] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [1480] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [1482] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [1484] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [1486] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [1488] = {.entry = {.count = 1, .reusable = true}}, SHIFT(434),
  [1490] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_message, 3, 0, 0),
  [1492] = {.entry = {.count = 1, .reusable = true}}, SHIFT(288),
  [1494] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [1496] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [1498] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [1500] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [1502] = {.entry = {.count = 1, .reusable = true}}, SHIFT(235),
  [1504] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [1506] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1508] = {.entry = {.count = 1, .reusable = true}}, SHIFT(516),
  [1510] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [1512] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [1514] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [1516] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [1518] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [1520] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [1522] = {.entry = {.count = 1, .reusable = true}}, SHIFT(368),
  [1524] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [1526] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [1528] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [1530] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [1532] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [1534] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [1536] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [1538] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [1540] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [1542] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [1544] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [1546] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [1548] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [1550] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [1552] = {.entry = {.count = 1, .reusable = true}}, SHIFT(494),
  [1554] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [1556] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [1558] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [1560] = {.entry = {.count = 1, .reusable = true}}, SHIFT(75),
  [1562] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [1564] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [1566] = {.entry = {.count = 1, .reusable = true}}, SHIFT(167),
  [1568] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [1570] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [1572] = {.entry = {.count = 1, .reusable = true}}, SHIFT(161),
  [1574] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [1576] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [1578] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [1580] = {.entry = {.count = 1, .reusable = true}}, SHIFT(530),
  [1582] = {.entry = {.count = 1, .reusable = true}}, SHIFT(133),
  [1584] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [1586] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [1588] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
  [1590] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [1592] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [1594] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [1596] = {.entry = {.count = 1, .reusable = true}}, SHIFT(543),
  [1598] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [1600] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [1602] = {.entry = {.count = 1, .reusable = true}}, SHIFT(435),
  [1604] = {.entry = {.count = 1, .reusable = true}}, SHIFT(517),
  [1606] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [1608] = {.entry = {.count = 1, .reusable = true}}, SHIFT(439),
  [1610] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [1612] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [1614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [1616] = {.entry = {.count = 1, .reusable = true}}, SHIFT(477),
  [1618] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [1620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [1622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [1624] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [1626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(331),
  [1628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [1630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [1632] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_header_name, 1, 0, 0),
  [1634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(152),
  [1636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(285),
  [1638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [1640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(234),
  [1642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [1644] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [1646] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [1648] = {.entry = {.count = 1, .reusable = true}}, SHIFT(485),
  [1650] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [1652] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [1654] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [1656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [1658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [1660] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [1662] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [1664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [1666] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [1668] = {.entry = {.count = 1, .reusable = true}}, SHIFT(447),
  [1670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [1672] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [1674] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [1676] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [1678] = {.entry = {.count = 1, .reusable = true}}, SHIFT(377),
  [1680] = {.entry = {.count = 1, .reusable = true}}, SHIFT(378),
  [1682] = {.entry = {.count = 1, .reusable = true}}, SHIFT(549),
  [1684] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [1686] = {.entry = {.count = 1, .reusable = true}}, SHIFT(381),
  [1688] = {.entry = {.count = 1, .reusable = true}}, SHIFT(565),
  [1690] = {.entry = {.count = 1, .reusable = true}}, SHIFT(382),
  [1692] = {.entry = {.count = 1, .reusable = true}}, SHIFT(383),
  [1694] = {.entry = {.count = 1, .reusable = true}}, SHIFT(582),
  [1696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(585),
  [1698] = {.entry = {.count = 1, .reusable = true}}, SHIFT(588),
  [1700] = {.entry = {.count = 1, .reusable = true}}, SHIFT(589),
  [1702] = {.entry = {.count = 1, .reusable = true}}, SHIFT(590),
  [1704] = {.entry = {.count = 1, .reusable = true}}, SHIFT(591),
  [1706] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token__media_type = 0,
  ts_external_token__boundary_value = 1,
  ts_external_token__transfer_encoding = 2,
  ts_external_token__header_body_separator = 3,
  ts_external_token__multipart_start = 4,
  ts_external_token_boundary_delimiter = 5,
  ts_external_token_boundary_end = 6,
  ts_external_token_preamble = 7,
  ts_external_token_epilogue = 8,
  ts_external_token_html_body = 9,
  ts_external_token_xml_body = 10,
  ts_external_token_json_body = 11,
  ts_external_token_diff_body = 12,
  ts_external_token_calendar_body = 13,
  ts_external_token_rfc822_body = 14,
  ts_external_token_delivery_status_body = 15,
  ts_external_token_base64_body = 16,
  ts_external_token__qp_line_start = 17,
  ts_external_token__plain_line_start = 18,
  ts_external_token__mbox_from_marker = 19,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token__media_type] = sym__media_type,
  [ts_external_token__boundary_value] = sym__boundary_value,
  [ts_external_token__transfer_encoding] = sym__transfer_encoding,
  [ts_external_token__header_body_separator] = sym__header_body_separator,
  [ts_external_token__multipart_start] = sym__multipart_start,
  [ts_external_token_boundary_delimiter] = sym_boundary_delimiter,
  [ts_external_token_boundary_end] = sym_boundary_end,
  [ts_external_token_preamble] = sym_preamble,
  [ts_external_token_epilogue] = sym_epilogue,
  [ts_external_token_html_body] = sym_html_body,
  [ts_external_token_xml_body] = sym_xml_body,
  [ts_external_token_json_body] = sym_json_body,
  [ts_external_token_diff_body] = sym_diff_body,
  [ts_external_token_calendar_body] = sym_calendar_body,
  [ts_external_token_rfc822_body] = sym_rfc822_body,
  [ts_external_token_delivery_status_body] = sym_delivery_status_body,
  [ts_external_token_base64_body] = sym_base64_body,
  [ts_external_token__qp_line_start] = sym__qp_line_start,
  [ts_external_token__plain_line_start] = sym__plain_line_start,
  [ts_external_token__mbox_from_marker] = sym__mbox_from_marker,
};

static const bool ts_external_scanner_states[30][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token__media_type] = true,
    [ts_external_token__boundary_value] = true,
    [ts_external_token__transfer_encoding] = true,
    [ts_external_token__header_body_separator] = true,
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_preamble] = true,
    [ts_external_token_epilogue] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_xml_body] = true,
    [ts_external_token_json_body] = true,
    [ts_external_token_diff_body] = true,
    [ts_external_token_calendar_body] = true,
    [ts_external_token_rfc822_body] = true,
    [ts_external_token_delivery_status_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__plain_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [2] = {
    [ts_external_token__mbox_from_marker] = true,
  },
  [3] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [4] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
  },
  [5] = {
    [ts_external_token__header_body_separator] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [6] = {
    [ts_external_token__header_body_separator] = true,
  },
  [7] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_xml_body] = true,
    [ts_external_token_json_body] = true,
    [ts_external_token_diff_body] = true,
    [ts_external_token_calendar_body] = true,
    [ts_external_token_rfc822_body] = true,
    [ts_external_token_delivery_status_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__plain_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [8] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_xml_body] = true,
    [ts_external_token_json_body] = true,
    [ts_external_token_diff_body] = true,
    [ts_external_token_calendar_body] = true,
    [ts_external_token_rfc822_body] = true,
    [ts_external_token_delivery_status_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__plain_line_start] = true,
  },
  [9] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_xml_body] = true,
    [ts_external_token_json_body] = true,
    [ts_external_token_diff_body] = true,
    [ts_external_token_calendar_body] = true,
    [ts_external_token_rfc822_body] = true,
    [ts_external_token_delivery_status_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__plain_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [10] = {
    [ts_external_token__multipart_start] = true,
    [ts_external_token_html_body] = true,
    [ts_external_token_xml_body] = true,
    [ts_external_token_json_body] = true,
    [ts_external_token_diff_body] = true,
    [ts_external_token_calendar_body] = true,
    [ts_external_token_rfc822_body] = true,
    [ts_external_token_delivery_status_body] = true,
    [ts_external_token_base64_body] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__plain_line_start] = true,
  },
  [11] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__plain_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [12] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__plain_line_start] = true,
  },
  [13] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [14] = {
    [ts_external_token__plain_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [15] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__qp_line_start] = true,
  },
  [16] = {
    [ts_external_token__plain_line_start] = true,
  },
  [17] = {
    [ts_external_token__qp_line_start] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [18] = {
    [ts_external_token__qp_line_start] = true,
  },
  [19] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [20] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_epilogue] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [21] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
  },
  [22] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_preamble] = true,
  },
  [23] = {
    [ts_external_token_boundary_delimiter] = true,
    [ts_external_token_boundary_end] = true,
    [ts_external_token_epilogue] = true,
  },
  [24] = {
    [ts_external_token__boundary_value] = true,
  },
  [25] = {
    [ts_external_token__media_type] = true,
  },
  [26] = {
    [ts_external_token__transfer_encoding] = true,
  },
  [27] = {
    [ts_external_token_boundary_delimiter] = true,
  },
  [28] = {
    [ts_external_token_epilogue] = true,
    [ts_external_token__mbox_from_marker] = true,
  },
  [29] = {
    [ts_external_token_epilogue] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_email_external_scanner_create(void);
void tree_sitter_email_external_scanner_destroy(void *);
bool tree_sitter_email_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_email_external_scanner_serialize(void *, char *);
void tree_sitter_email_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_email(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_email_external_scanner_create,
      tree_sitter_email_external_scanner_destroy,
      tree_sitter_email_external_scanner_scan,
      tree_sitter_email_external_scanner_serialize,
      tree_sitter_email_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
