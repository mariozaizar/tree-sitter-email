# Installation & Usage

`tree-sitter-email` works best with our **[zed-email](https://mariozaizar.github.io/zed-email/)** extension, and can also be used standalone via `tree-sitter-cli`, other Tree-sitter editors, or C/C++ applications.

## Zed (Recommended)

Install **[zed-email](https://mariozaizar.github.io/zed-email/)**, which bundles `tree-sitter-email`, `email-language-server`, and email snippets together out of the box.

To reference the grammar directly in a custom Zed extension's `extension.toml`:

```toml
[grammars.email]
repository = "https://github.com/mariozaizar/tree-sitter-email"
rev = "<commit-sha>"
```

## Installing `tree-sitter-cli`

Install `tree-sitter-cli` using any of the following methods:

- **Homebrew (macOS / Linux):**
  ```bash
  brew install tree-sitter-cli
  ```
- **npm (global):**
  ```bash
  npm install -g tree-sitter-cli
  ```
- **Cargo (Rust):**
  ```bash
  cargo install --locked tree-sitter-cli
  ```
- **Local to this repository (no global install):**
  `tree-sitter-cli` is included in `devDependencies`:
  ```bash
  git clone https://github.com/mariozaizar/tree-sitter-email.git
  cd tree-sitter-email
  npm install
  npx tree-sitter --version
  ```

## CLI Usage

Parse or highlight raw email files from the command line:

```bash
tree-sitter parse path/to/message.eml
tree-sitter highlight path/to/message.eml
```

Or using the local `devDependency` inside the cloned repository:

```bash
npx tree-sitter parse fixtures/emails/multipart/nested_multipart.eml
npx tree-sitter query queries/highlights.scm fixtures/emails/multipart/nested_multipart.eml
```

## Other Tree-sitter Editors

Any editor with Tree-sitter support can compile `src/parser.c` + `src/scanner.c` from `https://github.com/mariozaizar/tree-sitter-email` and load `queries/*.scm`:

- **Neovim**: Register as a custom parser in `nvim-treesitter` pointing to this repository and copy `queries/*.scm` into your `queries/email/` runtime directory.
- **Helix**: Add a `[[grammar]]` entry with `source = { git = "https://github.com/mariozaizar/tree-sitter-email", rev = "<commit-sha>" }` in `languages.toml`.
- **Emacs**: Add `(email "https://github.com/mariozaizar/tree-sitter-email")` to `treesit-language-source-alist` and run `M-x treesit-install-language-grammar`.

## C / C++ Applications

Compile `src/parser.c` and `src/scanner.c` with `src/` on your include path and link against `libtree-sitter`:

```bash
cc -Isrc -c src/parser.c src/scanner.c
```

## Development & Verification

```bash
npm install
npm run generate
npm test
npx tree-sitter parse --quiet fixtures/emails/*/*
```
