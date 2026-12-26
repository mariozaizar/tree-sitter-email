# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [Unreleased]

## [0.1.0] - 2026-12-26

### Added

- **Structured `message/delivery-status` (RFC 3464) Parsing & Highlighting**: Replaced the opaque `delivery_status_body` scanner block with structured Tree-sitter rules (`dsn_action_field`, `dsn_status_field`, `dsn_diagnostic_field`, `dsn_date_field`, `dsn_typed_field`, `dsn_info_field`, `dsn_generic_field`) and highlight captures for DSN field names, action keywords (`failed`, `delayed`, `delivered`, `relayed`, `expanded`), type prefixes (`dns;`, `rfc822;`, `smtp;`, `X-*;`), SMTP and enhanced status codes (`5.1.1`, `550`, `550-5.1.1`), dates, comments, IPs, emails, and URLs.
- **DSN Corpus Tests (`test/corpus/delivery_status.txt`)**: Added corpus test coverage for multi-block RFC 3464 delivery reports, folded `Diagnostic-Code` lines, and `X-*` extension fields.

## [0.0.3] - 2026-12-17

### Changed

- Upgraded `tree-sitter-cli` from `0.24.7` to `0.27.3` and regenerated parser sources (`src/parser.c`, `src/grammar.json`, `src/tree_sitter/`) for Tree-sitter ABI 15 ([#2](https://github.com/mariozaizar/tree-sitter-email/pull/2)).

## [0.0.2] - 2026-12-17

### Added

- **GitHub Pages Site (`docs/`)**: Added a zero-dependency promotional landing page (`https://mariozaizar.github.io/tree-sitter-email/`) featuring the Gmail Red Email Toolkit palette, light/dark theme toggle, interactive terminal `demo.gif` with full-resolution lightbox, 8-card feature grid, and Email Toolkit ecosystem section.
- **Standalone Installation Guide (`INSTALL.md`)**: Documented Zed integration, `tree-sitter-cli` installation (Homebrew, npm, Cargo, local `npx`), CLI usage, Neovim/Helix/Emacs setup, and C/C++ integration.
- **Social Preview Banner (`.github/social.png`)**: Added a `1280×640` Gmail Red social banner matching the Email Toolkit style.

### Changed

- Simplified and aligned `README.md` with [`zed-email`](https://github.com/mariozaizar/zed-email), including the 3-component Email Toolkit ecosystem diagram, Getting Started guide, website link, and updated author portfolio URL.

## [0.0.1] - 2026-12-17

### Added

- **Initial Standalone Release (`v0.0.1`)**: Extracted `tree-sitter-email` from [`mariozaizar/zed-email`](https://github.com/mariozaizar/zed-email) into a standalone repository with generated parser sources (`src/`), Wasm-compatible C external scanner (`src/scanner.c`), corpus & stress tests (`test/`), Tree-sitter queries (`queries/`), and synced raw email fixtures (`fixtures/emails/`).

[Unreleased]: https://github.com/mariozaizar/tree-sitter-email/compare/v0.1.0...HEAD
[0.1.0]: https://github.com/mariozaizar/tree-sitter-email/compare/v0.0.3...v0.1.0
[0.0.3]: https://github.com/mariozaizar/tree-sitter-email/compare/v0.0.2...v0.0.3
[0.0.2]: https://github.com/mariozaizar/tree-sitter-email/compare/v0.0.1...v0.0.2
[0.0.1]: https://github.com/mariozaizar/tree-sitter-email/releases/tag/v0.0.1
