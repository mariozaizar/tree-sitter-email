# tree-sitter-email

A fast, standalone [Tree-sitter](https://tree-sitter.github.io/tree-sitter/) grammar for raw email files (`.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg`), built on **RFC 5322**, **MIME**, and **RFC 2047**.

![tree-sitter-email preview](.github/social.png)

## Highlights

- **Structured Email Headers**: Parses core RFC 5322 headers, multi-line continuations, `Received:` relay traces, `DKIM`/`ARC`/`SPF` auth headers, `X-*` fields, RFC 2047 encoded-words, URLs, and IP addresses.
- **Nested MIME & MBOX Support**: Uses a Wasm-compatible C external scanner (`src/scanner.c`, no `<ctype.h>`) to track nested `--boundary` stacks and multi-message MBOX files in linear time.
- **Embedded Content Regions**: Identifies HTML/AMP HTML, XML, JSON, Diff/Patch, iCalendar, Base64, Quoted-Printable, `message/delivery-status`, and attached `message/rfc822` emails.
- **Ready-to-Use Queries**: Ships `highlights.scm`, `injections.scm`, `folds.scm`, and `outline.scm` under `queries/`.

## Ecosystem

`tree-sitter-email` is the parsing foundation of a modular email tooling stack where each repository has one focused responsibility:

```mermaid
flowchart LR
  Grammar["tree-sitter-email (Grammar & Queries)"] --> Toolkit["Email Toolkit"]
  LSP["email-language-server (LSP Server)"] --> Toolkit
  Ext["zed-email (Zed Extension)"] --> Toolkit
```

- **[tree-sitter-email](https://github.com/mariozaizar/tree-sitter-email)** *(this repo)*: Parses raw emails into a syntax tree and provides queries for syntax highlighting, embedded language injections, and basic folding/outline.
- **[email-language-server](https://github.com/mariozaizar/email-language-server)**: Editor-agnostic LSP server adding rich interactive features—hierarchical outline, LSP folding, `Message-ID` search, timestamp/Base64/RFC 2047 hovers, in-place decoders, attachment extraction, delivery reports, anonymization, and sanitized HTML preview.
- **[zed-email](https://github.com/mariozaizar/zed-email)**: Thin Zed editor extension that wires `tree-sitter-email`, `email-language-server`, and email snippets together out of the box.
- **[emails](https://github.com/mariozaizar/emails)**: Shared corpus of sanitized `.eml`/`.mbox` fixtures used to test all repositories.

### Getting Started

`tree-sitter-email` is already bundled with our **[zed-email](https://mariozaizar.github.io/zed-email/)** extension—install `zed-email` in Zed and everything works out of the box.

To use `tree-sitter-email` standalone with other editors (Neovim, Helix, Emacs), `tree-sitter-cli`, or C/C++ applications, follow **[INSTALL.md](INSTALL.md)**.

## Development & Testing

```bash
npm install
npm run generate
npm test
./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*
```

## References

- **Website**: [mariozaizar.github.io/tree-sitter-email](https://mariozaizar.github.io/tree-sitter-email/)
- **Documentation**:
  - [INSTALL.md](INSTALL.md)
  - [CHANGELOG.md](CHANGELOG.md)
  - [CONTRIBUTING.md](CONTRIBUTING.md)
  - [RELEASE.md](RELEASE.md)
  - [AGENTS.md](AGENTS.md)
- **Community & Policies**:
  - [SECURITY.md](SECURITY.md)
  - [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md)
  - [LICENSE.md](LICENSE.md)
- **Sibling Packages**:
  - [zed-email](https://github.com/mariozaizar/zed-email) *(Zed extension)*
  - [email-language-server](https://github.com/mariozaizar/email-language-server) *(Editor-agnostic LSP server)*
  - [vscode-email](https://github.com/mariozaizar/vscode-email) *(Visual Studio Code)*
  - [email.sublime-syntax](https://github.com/mariozaizar/email.sublime-syntax) *(Sublime Text 4 & `bat`)*
  - [eml-tmLanguage](https://github.com/mariozaizar/eml-tmLanguage) *(Sublime Text 3 & TextMate 2)*
  - [language-eml](https://github.com/mariozaizar/language-eml) *(Pulsar & Atom)*
  - [emails](https://github.com/mariozaizar/emails) *(Shared raw email fixture corpus)*
- **Created by**: [@mariozaizar](https://mariozaizar.github.io/mariozaizar/)
