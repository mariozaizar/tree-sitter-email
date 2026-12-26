/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

/**
 * Tree-sitter grammar for RFC 5322, RFC 2045-2049 (MIME), RFC 2047 (Encoded-Words),
 * and MBOX email files (.eml, .mbox, .mbx, .msg).
 */
module.exports = grammar({
  name: 'email',

  extras: () => [],

  conflicts: $ => [
    [$.address_list, $._display_name_atom],
    [$.display_name],
  ],

  externals: $ => [
    $._media_type,
    $._boundary_value,
    $._transfer_encoding,
    $._header_body_separator,
    $._multipart_start,
    $.boundary_delimiter,
    $.boundary_end,
    $.preamble,
    $.epilogue,
    $.html_body,
    $.xml_body,
    $.json_body,
    $.diff_body,
    $.calendar_body,
    $.rfc822_body,
    $._dsn_line_start,
    $.base64_body,
    $._qp_line_start,
    $._plain_line_start,
    $._mbox_from_marker,
  ],

  rules: {
    source_file: $ => choice(
      repeat1($.mbox_message),
      $.message,
    ),

    mbox_message: $ => seq(
      $.mbox_from_line,
      $.header_section,
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),

    message: $ => seq(
      $.header_section,
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),

    // MBOX envelope separator: "From sender@domain Day Mon DD HH:MM:SS YYYY\n"
    mbox_from_line: $ => seq(
      $._mbox_from_marker,
      field('sender', alias(/[^\s\r\n]+/, $.email_address)),
      optional(seq(
        /[ \t]+/,
        field('timestamp', alias(/[^\r\n]+/, $.timestamp)),
      )),
      $._newline,
    ),

    header_section: $ => repeat1($.header),

    header: $ => choice(
      $.content_type_header,
      $.transfer_encoding_header,
      $.received_header,
      $.address_header,
      $.subject_header,
      $.date_header,
      $.message_id_header,
      $.generic_header,
    ),

    // Content-Type: type/subtype; param=value; boundary="..."
    content_type_header: $ => seq(
      field('name', alias(token(prec(2, /[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Tt][Yy][Pp][Ee]/)), $.header_name)),
      ':',
      optional($._fws),
      field('media_type', alias($._media_type, $.media_type)),
      repeat(seq(
        optional($._fws),
        ';',
        optional($._fws),
        choice($.boundary_parameter, $.header_parameter),
      )),
      optional(seq(optional($._fws), ';')),
      optional(/[ \t]+/),
      $._newline,
    ),

    boundary_parameter: $ => seq(
      field('name', alias(token(prec(2, /[Bb][Oo][Uu][Nn][Dd][Aa][Rr][Yy]/)), $.parameter_name)),
      optional($._fws),
      '=',
      optional($._fws),
      field('value', alias($._boundary_value, $.parameter_value)),
    ),

    header_parameter: $ => seq(
      field('name', alias(/[A-Za-z0-9!#$%&'*+\-.^_`|~]+/, $.parameter_name)),
      optional($._fws),
      '=',
      optional($._fws),
      field('value', choice($.quoted_string, alias(/[^\s;\r\n"]+/, $.parameter_value))),
    ),

    // Content-Transfer-Encoding: base64 | quoted-printable | 7bit | 8bit | binary
    transfer_encoding_header: $ => seq(
      field('name', alias(token(prec(2, /[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Tt][Rr][Aa][Nn][Ss][Ff][Ee][Rr]-[Ee][Nn][Cc][Oo][Dd][Ii][Nn][Gg]/)), $.header_name)),
      ':',
      optional($._fws),
      field('encoding', alias($._transfer_encoding, $.encoding_value)),
      optional(/[ \t]+/),
      $._newline,
    ),

    // Received: from host (comment) by host with ESMTPS id ... for <addr>; timestamp
    received_header: $ => seq(
      field('name', alias(choice('Received', 'received', 'RECEIVED'), $.header_name)),
      ':',
      optional(repeat1(choice(
        $._fws,
        $.received_keyword,
        $.header_comment,
        $.angle_address,
        $.ip_address,
        $.url,
        $.email_address,
        alias(/[^;()<\[\]\r\n \t]+/, $.header_text),
        alias(/[()\[\]]/, $.header_text),
      ))),
      optional(seq(
        ';',
        optional($._fws),
        optional(field('timestamp', alias(/[^\r\n]+(\r?\n[ \t]+[^\r\n]+)*/, $.date_value))),
      )),
      $._newline,
    ),

    received_keyword: () => choice('from', 'by', 'via', 'with', 'id', 'for', 'FROM', 'BY', 'VIA', 'WITH', 'ID', 'FOR'),

    // Address headers: From, To, Cc, Bcc, Reply-To, Sender, Return-Path, Delivered-To
    address_header: $ => seq(
      field('name', alias(
        token(prec(2, /([Ff][Rr][Oo][Mm]|[Tt][Oo]|[Cc][Cc]|[Bb][Cc][Cc]|[Rr][Ee][Pp][Ll][Yy]-[Tt][Oo]|[Ss][Ee][Nn][Dd][Ee][Rr]|[Rr][Ee][Tt][Uu][Rr][Nn]-[Pp][Aa][Tt][Hh]|[Dd][Ee][Ll][Ii][Vv][Ee][Rr][Ee][Dd]-[Tt][Oo]|[Rr][Ee][Ss][Ee][Nn][Tt]-[Ff][Rr][Oo][Mm]|[Rr][Ee][Ss][Ee][Nn][Tt]-[Tt][Oo])/)),
        $.header_name,
      )),
      ':',
      optional($.address_list),
      $._newline,
    ),

    address_list: $ => repeat1(choice(
      $._fws,
      ',',
      ';',
      $.mailbox,
      $.encoded_word,
      $.quoted_string,
      alias($._address_word, $.header_text),
      alias('=', $.header_text),
    )),

    mailbox: $ => choice(
      prec.dynamic(2, seq(
        field('name', $.display_name),
        optional($._fws),
        $.angle_address,
      )),
      prec.dynamic(1, $.angle_address),
      $.email_address,
    ),

    display_name: $ => seq(
      $._display_name_atom,
      repeat(seq(optional($._fws), $._display_name_atom)),
    ),

    _display_name_atom: $ => choice(
      $.encoded_word,
      $.quoted_string,
      alias($._address_word, $.display_name_word),
    ),

    _address_word: () => /[^<>,;:"\r\n= \t]+/,

    angle_address: $ => seq(
      '<',
      optional(choice($.email_address, alias(/[^>\r\n]+/, $.email_address))),
      '>',
    ),

    email_address: () => token(prec(2, /[A-Za-z0-9.!#$%&'*+\/=?^_`{|}~-]+@[A-Za-z0-9-]+(\.[A-Za-z0-9-]+)*/)),

    // Subject header (often contains RFC 2047 encoded-words and folded lines)
    subject_header: $ => seq(
      field('name', alias(token(prec(2, /[Ss][Uu][Bb][Jj][Ee][Cc][Tt]/)), $.header_name)),
      ':',
      optional(field('value', $.unstructured_value)),
      $._newline,
    ),

    // Date header
    date_header: $ => seq(
      field('name', alias(token(prec(2, /[Dd][Aa][Tt][Ee]/)), $.header_name)),
      ':',
      optional($._fws),
      optional(field('value', alias(/[^\r\n]+(\r?\n[ \t]+[^\r\n]+)*/, $.date_value))),
      $._newline,
    ),

    // Message-ID / In-Reply-To / References headers
    message_id_header: $ => seq(
      field('name', alias(
        token(prec(2, /([Mm][Ee][Ss][Ss][Aa][Gg][Ee]-[Ii][Dd]|[Ii][Nn]-[Rr][Ee][Pp][Ll][Yy]-[Tt][Oo]|[Rr][Ee][Ff][Ee][Rr][Ee][Nn][Cc][Ee][Ss]|[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Ii][Dd])/)),
        $.header_name,
      )),
      ':',
      optional(repeat1(choice(
        $._fws,
        $.message_id,
        alias(/[^<\r\n \t]+/, $.header_text),
      ))),
      $._newline,
    ),

    message_id: () => /<[^<>\s\r\n]+>/,

    // Generic RFC 5322 header
    generic_header: $ => seq(
      field('name', $.header_name),
      ':',
      optional(field('value', $.unstructured_value)),
      $._newline,
    ),

    header_name: () => /[A-Za-z0-9!#$%&'*+\-.^_`|~]+/,

    unstructured_value: $ => repeat1(choice(
      $._fws,
      $.encoded_word,
      $.header_comment,
      $.url,
      $.ip_address,
      $.angle_address,
      $.email_address,
      $.quoted_string,
      alias(/[^<="()\[\]\r\n \t]+|[=()\[\]]/, $.header_text),
    )),

    // RFC 5322 header comment: (text ...), supporting folded lines and escaped chars
    header_comment: () => token(prec(2, /\(([^()\\\r\n]|\\.|(\r?\n[ \t]))*\)/)),

    // URLs: http://, https://, mailto:
    url: () => token(prec(3, /(https?:\/\/|mailto:)[^\s<>()"'\r\n]+/)),

    // IPv4 and IPv6 addresses (bare, bracketed, or RFC 5321 [IPv6:...] literals)
    ip_address: () => token(prec(3, choice(
      /\[([Ii][Pp][Vv]6:)?(([0-9A-Fa-f]{1,4}:){3,7}[0-9A-Fa-f]{1,4}|([0-9A-Fa-f]{1,4}:)*:[0-9A-Fa-f:.]+)(%[A-Za-z0-9._-]+)?\]/,
      /\[[0-9]{1,3}(\.[0-9]{1,3}){3}\]/,
      /([0-9A-Fa-f]{1,4}:){3,7}[0-9A-Fa-f]{1,4}/,
      /([0-9A-Fa-f]{1,4}:)*:[0-9A-Fa-f:.]+(%[A-Za-z0-9._-]+)?/,
      /[0-9]{1,3}(\.[0-9]{1,3}){3}/,
    ))),

    // RFC 2047 Encoded-Word (with optional RFC 2231 *language tag): =?charset[*lang]?B|Q?encoded-text?=
    encoded_word: $ => seq(
      '=?',
      field('charset', alias(/[A-Za-z0-9._*-]+/, $.charset)),
      '?',
      field('encoding', alias(/[BbQq]/, $.encoding)),
      '?',
      field('text', alias(/[^?\r\n]+/, $.encoded_text)),
      '?=',
    ),

    quoted_string: () => /"([^"\\\r\n]|\\.)*"/,

    // Folding whitespace (single-line spaces/tabs or RFC 5322 folded continuation)
    _fws: () => choice(
      /\r?\n[ \t]+/,
      /[ \t]+/,
    ),

    _newline: () => /\r?\n/,

    // Message or MIME part body
    body: $ => choice(
      $.multipart_body,
      $.html_body,
      $.xml_body,
      $.json_body,
      $.diff_body,
      $.calendar_body,
      $.rfc822_body,
      $.delivery_status_body,
      $.base64_body,
      $.quoted_printable_body,
      $.plain_body,
    ),

    multipart_body: $ => prec.right(seq(
      $._multipart_start,
      optional($.preamble),
      repeat1($.mime_part),
      optional(seq(
        $.boundary_end,
        optional($.epilogue),
      )),
    )),

    mime_part: $ => seq(
      $.boundary_delimiter,
      optional($.header_section),
      optional(seq(
        $._header_body_separator,
        optional($.body),
      )),
    ),

    // Structured message/delivery-status (RFC 3464) body
    delivery_status_body: $ => repeat1(seq(
      $._dsn_line_start,
      choice(
        $.dsn_action_field,
        $.dsn_status_field,
        $.dsn_diagnostic_field,
        $.dsn_date_field,
        $.dsn_typed_field,
        $.dsn_info_field,
        $.dsn_generic_field,
        $._dsn_blank_line,
        $._dsn_fallback_line,
      ),
    )),

    _dsn_blank_line: () => /[ \t]*\r?\n/,

    _dsn_fallback_line: $ => seq(
      alias(token(prec(-1, /[^:\r\n]+/)), $.header_text),
      $._newline,
    ),

    dsn_action_field: $ => seq(
      field('name', alias(token(prec(3, /[Aa][Cc][Tt][Ii][Oo][Nn]/)), $.dsn_field_name)),
      ':',
      optional($._fws),
      optional(choice(
        seq(
          field('value', $.dsn_action_value),
          optional(seq(optional($._fws), $.dsn_unstructured_value)),
        ),
        $.dsn_unstructured_value,
      )),
      $._newline,
    ),

    dsn_action_value: () => token(prec(3, /([Ff][Aa][Ii][Ll][Ee][Dd]|[Dd][Ee][Ll][Aa][Yy][Ee][Dd]|[Dd][Ee][Ll][Ii][Vv][Ee][Rr][Ee][Dd]|[Rr][Ee][Ll][Aa][Yy][Ee][Dd]|[Ee][Xx][Pp][Aa][Nn][Dd][Ee][Dd])/)),

    dsn_status_field: $ => seq(
      field('name', alias(token(prec(3, /[Ss][Tt][Aa][Tt][Uu][Ss]/)), $.dsn_field_name)),
      ':',
      optional($._fws),
      optional(choice(
        seq(
          field('value', $.dsn_status_code),
          optional(seq(optional($._fws), $.dsn_unstructured_value)),
        ),
        $.dsn_unstructured_value,
      )),
      $._newline,
    ),

    dsn_status_code: () => token(prec(3, /[245]\.[0-9]{1,3}\.[0-9]{1,3}/)),
    dsn_smtp_code: () => token(prec(3, /[245][0-9]{2}/)),
    dsn_smtp_enhanced_code: () => token(prec(3, /[245][0-9]{2}-[245]\.[0-9]{1,3}\.[0-9]{1,3}/)),
    dsn_type_prefix: () => token(prec(3, /([Dd][Nn][Ss]|[Rr][Ff][Cc]822|[Ss][Mm][Tt][Pp]|[Xx]-[A-Za-z0-9-]+)/)),

    dsn_diagnostic_field: $ => seq(
      field('name', alias(token(prec(3, /[Dd][Ii][Aa][Gg][Nn][Oo][Ss][Tt][Ii][Cc]-[Cc][Oo][Dd][Ee]/)), $.dsn_field_name)),
      ':',
      optional($._fws),
      optional(seq(
        field('type', $.dsn_type_prefix),
        ';',
        optional($._fws),
      )),
      optional(field('value', $.dsn_diagnostic_value)),
      $._newline,
    ),

    dsn_diagnostic_value: $ => seq(
      $._dsn_diagnostic_atom,
      repeat(choice($._fws, $._dsn_diagnostic_atom)),
    ),

    _dsn_diagnostic_atom: $ => choice(
      ';',
      $.dsn_smtp_enhanced_code,
      $.dsn_status_code,
      $.dsn_smtp_code,
      $.header_comment,
      $.url,
      $.ip_address,
      $.angle_address,
      $.email_address,
      $.quoted_string,
      prec(-1, alias($.dsn_type_prefix, $.header_text)),
      alias(/[^<="()\[\];\r\n \t]+|[=()\[\]]/, $.header_text),
    ),

    dsn_date_field: $ => seq(
      field('name', alias(
        token(prec(3, /([Aa][Rr][Rr][Ii][Vv][Aa][Ll]-[Dd][Aa][Tt][Ee]|[Ll][Aa][Ss][Tt]-[Aa][Tt][Tt][Ee][Mm][Pp][Tt]-[Dd][Aa][Tt][Ee]|[Ww][Ii][Ll][Ll]-[Rr][Ee][Tt][Rr][Yy]-[Uu][Nn][Tt][Ii][Ll])/)),
        $.dsn_field_name,
      )),
      ':',
      optional($._fws),
      optional(field('value', alias(/[^\r\n]+(\r?\n[ \t]+[^\r\n]+)*/, $.date_value))),
      $._newline,
    ),

    dsn_typed_field: $ => seq(
      field('name', alias(
        token(prec(3, /(([Rr][Ee][Pp][Oo][Rr][Tt][Ii][Nn][Gg]|[Rr][Ee][Cc][Ee][Ii][Vv][Ee][Dd]-[Ff][Rr][Oo][Mm]|[Rr][Ee][Mm][Oo][Tt][Ee])-[Mm][Tt][Aa]|([Oo][Rr][Ii][Gg][Ii][Nn][Aa][Ll]|[Ff][Ii][Nn][Aa][Ll])-[Rr][Ee][Cc][Ii][Pp][Ii][Ee][Nn][Tt]|[Dd][Ss][Nn]-[Gg][Aa][Tt][Ee][Ww][Aa][Yy])/)),
        $.dsn_field_name,
      )),
      ':',
      optional($._fws),
      optional(seq(
        field('type', $.dsn_type_prefix),
        ';',
        optional($._fws),
      )),
      optional(field('value', $.dsn_unstructured_value)),
      $._newline,
    ),

    dsn_info_field: $ => seq(
      field('name', alias(
        token(prec(3, /([Oo][Rr][Ii][Gg][Ii][Nn][Aa][Ll]-[Ee][Nn][Vv][Ee][Ll][Oo][Pp][Ee]-[Ii][Dd]|[Ff][Ii][Nn][Aa][Ll]-[Ll][Oo][Gg]-[Ii][Dd])/)),
        $.dsn_field_name,
      )),
      ':',
      optional($._fws),
      optional(field('value', $.dsn_unstructured_value)),
      $._newline,
    ),

    dsn_generic_field: $ => seq(
      field('name', $.header_name),
      ':',
      optional($._fws),
      optional(seq(
        field('type', $.dsn_type_prefix),
        ';',
        optional($._fws),
      )),
      optional(field('value', $.dsn_unstructured_value)),
      $._newline,
    ),

    dsn_unstructured_value: $ => seq(
      $._dsn_value_atom,
      repeat(choice($._fws, $._dsn_value_atom)),
    ),

    _dsn_value_atom: $ => choice(
      ';',
      $.encoded_word,
      $.header_comment,
      $.url,
      $.ip_address,
      $.angle_address,
      $.email_address,
      $.quoted_string,
      prec(-1, alias($.dsn_type_prefix, $.header_text)),
      alias(/[^<="()\[\];\r\n \t]+|[=()\[\]]/, $.header_text),
    ),

    // Quoted-Printable body with =XX escapes and = soft line breaks
    quoted_printable_body: $ => repeat1($._qp_line),

    _qp_line: $ => seq(
      $._qp_line_start,
      choice(
        seq(
          repeat(choice(
            $.qp_escape,
            /[^=\r\n]+/,
            '=',
          )),
          choice($.qp_soft_break, $._newline),
        ),
        repeat1(choice(
          $.qp_escape,
          /[^=\r\n]+/,
          '=',
        )),
      ),
    ),

    qp_escape: () => token(prec(2, /=[0-9A-Fa-f]{2}/)),
    qp_soft_break: () => token(prec(3, /=[ \t]*\r?\n/)),

    // Plain-text body with reply-quoted lines (> ...), URLs, IPs, and email addresses
    plain_body: $ => repeat1($._plain_line),

    _plain_line: $ => seq(
      $._plain_line_start,
      choice(
        $.quoted_line,
        seq(
          repeat(choice(
            $.url,
            $.ip_address,
            $.email_address,
            /[^\r\n \t()<>]+/,
            /[()<>]/,
            /[ \t]+/,
          )),
          $._newline,
        ),
        repeat1(choice(
          $.url,
          $.ip_address,
          $.email_address,
          /[^\r\n \t()<>]+/,
          /[()<>]/,
          /[ \t]+/,
        )),
      ),
    ),

    quoted_line: () => token(prec(2, /[ \t]*>[^\r\n]*(\r?\n)?/)),
  },
});
