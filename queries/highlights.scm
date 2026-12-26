; MBOX envelope line
(mbox_from_line
  sender: (email_address) @link_uri
  timestamp: (timestamp) @number)

; Header field names
(header_name) @property

; Authentication & security headers
((generic_header
  name: (header_name) @type)
  (#match? @type "^([Dd][Kk][Ii][Mm]-[Ss][Ii][Gg][Nn][Aa][Tt][Uu][Rr][Ee]|[Dd][Oo][Mm][Aa][Ii][Nn][Kk][Ee][Yy]-[Ss][Ii][Gg][Nn][Aa][Tt][Uu][Rr][Ee]|[Aa][Uu][Tt][Hh][Ee][Nn][Tt][Ii][Cc][Aa][Tt][Ii][Oo][Nn]-[Rr][Ee][Ss][Uu][Ll][Tt][Ss]|[Aa][Rr][Cc]-[A-Za-z0-9-]+|[Rr][Ee][Cc][Ee][Ii][Vv][Ee][Dd]-[Ss][Pp][Ff])$"))

; Custom X-* headers
((generic_header
  name: (header_name) @attribute)
  (#match? @attribute "^[Xx]-"))

; MIME structural headers (RFC 2045 / RFC 2183)
(content_type_header
  name: (header_name) @keyword
  media_type: (media_type) @type)

(transfer_encoding_header
  name: (header_name) @keyword
  encoding: (encoding_value) @constant)

((generic_header
  name: (header_name) @keyword)
  (#match? @keyword "^([Mm][Ii][Mm][Ee]-[Vv][Ee][Rr][Ss][Ii][Oo][Nn]|[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Dd][Ii][Ss][Pp][Oo][Ss][Ii][Tt][Ii][Oo][Nn]|[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Dd][Ee][Ss][Cc][Rr][Ii][Pp][Tt][Ii][Oo][Nn])$"))

((message_id_header
  name: (header_name) @keyword)
  (#match? @keyword "^[Cc][Oo][Nn][Tt][Ee][Nn][Tt]-[Ii][Dd]$"))

(received_header
  name: (header_name) @keyword)

(received_keyword) @keyword

(subject_header
  name: (header_name) @property
  value: (unstructured_value) @title)

; Header parameters (e.g., charset="UTF-8", boundary="...")
(parameter_name) @attribute
(parameter_value) @string.special

; Addresses, URLs, IPs, Comments, Message-IDs, and Dates
(display_name) @string
(email_address) @link_uri
(url) @link_uri
(ip_address) @number
(header_comment) @comment
(message_id) @string.special.symbol
(date_value) @number
(quoted_string) @string

; RFC 2047 Encoded-Words: =?charset?B|Q?text?=
(encoded_word
  "=?" @punctuation.special
  charset: (charset) @type
  "?" @punctuation.special
  encoding: (encoding) @constant
  text: (encoded_text) @string.special
  "?=" @punctuation.special)

; MIME boundaries & container scaffolding
(boundary_delimiter) @keyword
(boundary_end) @keyword
(preamble) @comment
(epilogue) @comment

; Encoded & plain-text bodies
(base64_body) @constant
(qp_escape) @string.escape
(qp_soft_break) @punctuation.special
(quoted_line) @comment

; Structured message/delivery-status (RFC 3464) fields
(dsn_field_name) @keyword
(dsn_action_value) @constant
(dsn_type_prefix) @type
(dsn_status_code) @number
(dsn_smtp_code) @number
(dsn_smtp_enhanced_code) @number

((dsn_generic_field
  name: (header_name) @attribute)
  (#match? @attribute "^[Xx]-"))

; Punctuation
[
  ":"
  ","
  ";"
  "="
] @punctuation.delimiter

[
  "<"
  ">"
] @punctuation.bracket
