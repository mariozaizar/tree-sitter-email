# Contributing

Thank you for considering contributing to `tree-sitter-email`!

## Development Setup

1. Clone the repository and create a feature branch from `main`:
   ```bash
   git clone https://github.com/mariozaizar/tree-sitter-email.git
   cd tree-sitter-email
   git checkout -b feat/your-change
   ```
2. Install dependencies (`tree-sitter-cli`):
   ```bash
   npm install
   ```

## Testing & Verifying Changes

After editing `grammar.js`, `src/scanner.c`, or any query in `queries/`:

1. **Regenerate and run corpus & stress tests**:
   ```bash
   npm run generate
   npm test
   ```
2. **Parse all fixtures cleanly**:
   ```bash
   ./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*
   ```
3. **Validate queries**:
   ```bash
   ./node_modules/.bin/tree-sitter query queries/highlights.scm fixtures/emails/multipart/nested_multipart.eml > /dev/null
   ./node_modules/.bin/tree-sitter query queries/injections.scm fixtures/emails/multipart/nested_multipart.eml
   ./node_modules/.bin/tree-sitter query queries/folds.scm fixtures/emails/multipart/nested_multipart.eml > /dev/null
   ./node_modules/.bin/tree-sitter query queries/outline.scm fixtures/emails/multipart/nested_multipart.eml > /dev/null
   ```

## Code of Conduct

This project adheres to the Contributor Covenant Code of Conduct. By participating, you are expected to uphold this code. Please review [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md) for details.

## AI Contribution Policy

AI-assisted contributions are welcome when backed by human review, local verification, and human communication; unattended automated pull requests are not permitted. See [AI_POLICY.md](AI_POLICY.md) and [AGENTS.md](AGENTS.md) for details.

## Security Vulnerabilities

If you discover a potential security vulnerability, please do not open a public issue. Refer to our [Security Policy](SECURITY.md) for instructions on confidential disclosure.

## Submitting Pull Requests

1. Create a feature branch from `main`.
2. Keep PRs focused on a single change or fix.
3. Add or update corpus tests under `test/corpus/` (and stress tests in `test/stress.mjs` if applicable) for any grammar changes.
4. Commit regenerated `src/` files whenever `grammar.js` changes.
5. Fill out the [Pull Request Template](.github/PULL_REQUEST_TEMPLATE.md).

### Pull Request Lifecycle & Review Strategy

To keep contribution simple and welcoming for external contributors:
- **Focus purely on code & tests**: External contributors do not need to edit `CHANGELOG.md` or manage version tags in their PR.
- **Clean Merge**: Maintainers review and merge PRs directly into `main` as-is, preserving full commit authorship.
- **Release Tracking**: Maintainers curate `CHANGELOG.md`, credits, and release versions on `main` following merge.

## Release Process

For versioning conventions, changelog management, and automated release details, see [RELEASE.md](RELEASE.md).

## References

- [RFC 5322: Internet Message Format](https://tools.ietf.org/html/rfc5322)
- [RFC 2045: MIME Part One](https://tools.ietf.org/html/rfc2045)
- [RFC 2047: MIME Message Header Extensions for Non-ASCII Text](https://tools.ietf.org/html/rfc2047)
- [Tree-sitter Documentation](https://tree-sitter.github.io/tree-sitter/)
