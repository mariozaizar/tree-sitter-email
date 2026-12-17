# GitHub Copilot Instructions

These instructions guide GitHub Copilot (Workspace, IDE chat, code completion, and PR reviews) for `tree-sitter-email`.

For complete operational details, test commands, and architectural constraints, refer to [AGENTS.md](../AGENTS.md).

## Key Conventions

1. **Idiomatic Tree-sitter Grammar**:
   - Design linear-time ($O(n)$) Tree-sitter rules and bounded-state C external scanner logic — do not port backtracking TextMate/Sublime regexes.
   - Keep `src/scanner.c` compatible with Wasm/WASI (`wasi-sdk`): avoid `<ctype.h>` (`tolower`, `isalpha`, etc.) and use pure ASCII helpers with standard headers (`<stdbool.h>`, `<stdint.h>`, `<stdlib.h>`, `<string.h>`).

2. **Queries (`queries/`)**:
   - Keep HTML injection scoped to `html_body` in `queries/injections.scm` so `base64_body` payloads are never injected as HTML.

3. **Code Style & Formatting**:
   - `grammar.js`, `.scm`, `.json`, and `.yml` files: 2-space indentation, Unix `LF` line endings.
   - Always commit regenerated `src/` files whenever `grammar.js` changes.

4. **Testing & Verification**:
   - Run `npm run generate && npm test`.
   - Parse fixtures cleanly: `./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*`.
   - Validate `queries/*.scm` with `./node_modules/.bin/tree-sitter query`.

5. **PR & Versioning Guidelines**:
   - Never push commits directly to `main` or merge PRs; all work must go through a branch PR reviewed and merged by human maintainers.
   - Perform end-to-end release preparation for every PR: bump SemVer in `package.json`, `package-lock.json`, and `tree-sitter.json`, and stage the version in `CHANGELOG.md` with today's date (`YYYY-MM-DD`).
