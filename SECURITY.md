# Security Policy

The maintainers of `tree-sitter-email` take the security of this project seriously. This document outlines our supported versions, vulnerability scope, and coordinated disclosure process.

## Supported Versions

`tree-sitter-email` is currently in pre-1.0 development (`0.0.x`). Security fixes are applied to the latest release on `main`.

| Version | Supported |
| ------- | --------- |
| `0.0.x` (latest) | :white_check_mark: |
| Older pre-releases | :x: |

## Reporting a Vulnerability

**Please do not report security vulnerabilities via public GitHub issues, discussions, or pull requests.**

Please submit vulnerability reports confidentially through GitHub's [Private Vulnerability Reporting](https://github.com/mariozaizar/tree-sitter-email/security/advisories/new):

1. Navigate to the **Security** tab of the repository on GitHub.
2. Select **Advisories** from the left-hand menu.
3. Click **Report a vulnerability** to open a private disclosure draft.

## Scope

The following areas are in scope for security reports:

- **Tree-sitter External Scanner (`src/scanner.c`)**: Memory safety issues (buffer overflows, out-of-bounds reads/writes, serialization/deserialization bugs), unbounded loops, or denial-of-service (excessive CPU/memory usage) triggered by malformed or adversarial `.eml` / `.mbox` inputs.
- **Grammar & Queries (`grammar.js`, `queries/*.scm`)**: Algorithmic complexity / parser hang issues (ReDoS) or unsafe injection behavior.
- **Build & CI Configuration (`package.json`, `.github/workflows/`)**: Supply-chain, dependency, or workflow vulnerabilities.

## What to Include in Your Report

To help us reproduce and resolve the issue quickly, please include:

- **Type of vulnerability**: e.g., scanner out-of-bounds read/write, infinite loop / DoS, parser hang, or workflow issue.
- **Proof of Concept**: A minimal sample `.eml` or `.mbox` file or steps to reproduce.
- **Environment**: Operating system, `tree-sitter-cli` / host editor version, and `tree-sitter-email` version or commit SHA.
- **Impact**: A brief description of what an attacker could achieve.
- **Suggested Fix**: Any proposed patch or mitigation, if known.

## Response Process & Coordinated Disclosure

1. **Initial Acknowledgment**: We will acknowledge receipt of your report within **48 hours**.
2. **Investigation & Triage**: We will validate the report, assess severity, and share an initial response within **5 business days**.
3. **Remediation**: Confirmed vulnerabilities are fixed in a private security advisory branch.
4. **Coordinated Disclosure**: We follow a standard **90-day** coordinated disclosure window. Once a fix is released, we will publish a GitHub Security Advisory (requesting a CVE when appropriate) crediting the reporter unless anonymity is requested.

## Safe Harbor

We support good-faith security research conducted in accordance with this policy. If you make a genuine effort to avoid privacy violations, data destruction, and service disruption while reporting vulnerabilities responsibly, we will not pursue legal action against you for your research on this repository.
