; Message-ID header only (excludes In-Reply-To, References, Content-ID)
(message_id_header
  name: (header_name) @context
  (message_id) @name
  (#match? @context "^[Mm][Ee][Ss][Ss][Aa][Gg][Ee]-[Ii][Dd]$")) @item

; Multipart containers and MIME parts
(content_type_header
  name: (header_name) @context
  media_type: (media_type) @name) @item
