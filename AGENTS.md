# AGENTS.md

This document provides operational context, technical constraints, testing protocols, and contribution rules for AI coding agents (such as GitHub Copilot, Claude Code, Cursor, Windsurf, Aider, Codex, and Antigravity) working in this repository.

## Project Overview

`tree-sitter-email` is a linear-time [Tree-sitter](https://tree-sitter.github.io/tree-sitter/) grammar and Wasm-compatible C external scanner for raw email files (`.eml`, `.mbox`, `.mbx`, `.mboxz`, `.msg`) based on **RFC 5322**, **RFC 2045–2049 (MIME)**, and **RFC 2047 (Encoded-Words)**.

### Key Components

- `grammar.js`: Tree-sitter grammar definition.
- `src/`: Generated Tree-sitter C parser (`parser.c`, `grammar.json`, `node-types.json`, `tree_sitter/`) and hand-written external scanner (`src/scanner.c`).
- `queries/`: Editor queries (`highlights.scm`, `injections.scm`, `folds.scm`, `outline.scm`).
- `test/`: Corpus tests (`test/corpus/`) and pathological linear-time stress tests (`test/stress.mjs`).
- `fixtures/emails/`: Centralized raw email fixture corpus synced from [`mariozaizar/emails`](https://github.com/mariozaizar/emails) via `./scripts/sync_fixtures.sh`.
- `docs/`: Zero-dependency GitHub Pages promotional landing page (`https://mariozaizar.github.io/tree-sitter-email/`).

### Technical Constraints & Testing Protocol

- **Linear-time & CodeQL-clean regexes**: Design idiomatic Tree-sitter rules and bounded-state C scanner logic — do not port TextMate/Sublime backtracking regexes. Keep alternations inside repeated regexes in `grammar.js` strictly disjoint (no overlapping character classes or nested quantifiers) so CodeQL's `js/redos` check stays green.
- **Wasm scanner compatibility**: Editors like Zed compile `src/scanner.c` to WebAssembly via `wasi-sdk`. Avoid non-exported libc imports such as `<ctype.h>` (`tolower`, `isalpha`, etc.) — use pure ASCII helpers and standard headers (`<stdbool.h>`, `<stdint.h>`, `<stdlib.h>`, `<string.h>`).
- **Required checks after grammar or query edits**:
  1. `npm run generate && npm test`
  2. Parse fixtures with zero errors: `./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*`
  3. Validate queries: `./node_modules/.bin/tree-sitter query queries/highlights.scm fixtures/emails/multipart/nested_multipart.eml` (and `injections.scm`, `folds.scm`, `outline.scm`).
  4. Always commit regenerated `src/` files whenever `grammar.js` changes.

## Pull Request & Contribution Rules

- **AI Contribution Policy**: All AI-assisted contributions must follow [AI_POLICY.md](AI_POLICY.md) (human accountability, local verification, human communication, and no unattended bot submissions).
- **Branch Protection & Direct Pushes**: AI agents must **never** push commits directly to the default branch (`main`). All work must be developed on a dedicated feature or topic branch and submitted via a Pull Request.
- **No Self-Merging**: AI agents must **never** merge Pull Requests into the default branch (`main`). PR reviews, approvals, and merging are strictly reserved for human maintainers, as merging to `main` automatically triggers `.github/workflows/release.yml` to tag and publish the release.
- **Focused Scope**: Keep changes focused on a single feature, scope fix, or enhancement.
- **Changelog & Full Release Preparation**:
  - AI agents **must** do all the work required to prepare a complete release in their PRs.
  - Determine and propose the appropriate [Semantic Versioning](https://semver.org/) bump based on the scope of changes (`package.json`, `package-lock.json`, `tree-sitter.json`, and `CHANGELOG.md`).
  - Stage the proposed version directly in `CHANGELOG.md` with today's date in `YYYY-MM-DD`, document all added/changed/fixed items under standard subheadings, and update the comparison links at the bottom of `CHANGELOG.md`.
- **Security**: Never file public issues or PRs for security vulnerabilities or ReDoS exploits. Refer to `SECURITY.md` for private disclosure via GitHub Security Advisories.
