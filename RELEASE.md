# Release Process

`tree-sitter-email` follows [Semantic Versioning (SemVer)](https://semver.org/). Releases are tagged and published automatically to GitHub Releases.

## External Pull Requests

1. **Merge Cleanly**: Review and merge external PRs directly into `main` without asking contributors to edit `CHANGELOG.md` or version files.
2. **Curate the Release**: Follow up with a release preparation PR that bumps `version` in `package.json`, `package-lock.json`, and `tree-sitter.json`, and updates `CHANGELOG.md` (with contributor credit).

## Pre-Release Checklist

1. **Update Manifests**: Bump `version` to `X.Y.Z` in `package.json`, `package-lock.json`, and `tree-sitter.json`.
2. **Update `CHANGELOG.md`**: Move unreleased entries into a new `## [X.Y.Z] - YYYY-MM-DD` section and update the comparison links at the bottom.
3. **Verify Checks**:
   - `npm run generate && npm test`
   - `./node_modules/.bin/tree-sitter parse --quiet fixtures/emails/*/*`
   - Validate `queries/*.scm` with `tree-sitter query`.
4. **Merge to `main`**: Merging the PR triggers `.github/workflows/release.yml`.

## Automated Release

When a PR introducing a new version heading in `CHANGELOG.md` is merged into `main`, GitHub Actions (`.github/workflows/release.yml`) automatically:

- Detects the new version and confirms no matching tag exists yet.
- Extracts the release notes for that version from `CHANGELOG.md`.
- Creates and pushes the annotated `vX.Y.Z` tag and publishes the **GitHub Release**.

If no new version is declared (or the tag already exists), the workflow skips cleanly.
