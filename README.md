# tree-sitter-email

Linear-time [Tree-sitter](https://tree-sitter.github.io/tree-sitter/) grammar and Wasm-compatible C external scanner for raw email messages (`.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg`) based on **RFC 5322**, **RFC 2045–2049 (MIME)**, and **RFC 2047 (Encoded-Words)**.

## Features

- **RFC 5322 Headers & Continuations**: Structured parsing for core headers, folded multi-line continuations, `DKIM`/`ARC`/`SPF` authentication headers, `Received:` relay traces, `X-*` custom headers, RFC 2047 encoded-words (`B`/`Q` + RFC 2231 `*lang`), URLs, and IPv4/IPv6 addresses.
- **Nested MIME Multipart Stack**: Bounded-state C external scanner (`src/scanner.c`, Wasm/WASI compatible without `<ctype.h>`) tracking nested `--boundary` / `--boundary--` stacks in linear time.
- **Embedded Content Regions**: Dedicated nodes for HTML/AMP HTML, XML, JSON, Diff/Patch, iCalendar (`text/calendar`), Base64, Quoted-Printable, `message/rfc822` attached emails, and multi-message MBOX archives.
- **Editor Queries (`queries/`)**: Includes `highlights.scm`, `injections.scm`, `folds.scm`, and `outline.scm`.

## Development & Testing

```bash
npm install
npm run generate
npm test
```

Parse all synced email fixtures:

```bash
./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*
```

Validate queries against a fixture:

```bash
./node_modules/.bin/tree-sitter query queries/highlights.scm fixtures/emails/multipart/nested_multipart.eml
```

## Ecosystem

- **[zed-email](https://github.com/mariozaizar/zed-email)** — Zed editor extension using this grammar and `email-language-server`
- **[email-language-server](https://github.com/mariozaizar/email-language-server)** — Editor-agnostic LSP server for email files
- **[emails](https://github.com/mariozaizar/emails)** — Shared raw email fixture corpus

## License

[MIT](LICENSE.md)
