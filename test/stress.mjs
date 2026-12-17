import assert from 'node:assert/strict';
import { spawnSync } from 'node:child_process';
import { mkdtempSync, rmSync, writeFileSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join } from 'node:path';
import test from 'node:test';
import { fileURLToPath } from 'node:url';

const GRAMMAR_DIR = fileURLToPath(new URL('..', import.meta.url));
const TREE_SITTER_BIN = join(GRAMMAR_DIR, 'node_modules', '.bin', 'tree-sitter');

function parseWithBudget(filename, content, maxMs, { allowParseError = false } = {}) {
  const dir = mkdtempSync(join(tmpdir(), 'ts-email-stress-'));
  const filePath = join(dir, filename);
  try {
    writeFileSync(filePath, content, 'utf8');
    const start = performance.now();
    const res = spawnSync(TREE_SITTER_BIN, ['parse', '--quiet', filePath], {
      cwd: GRAMMAR_DIR,
      stdio: 'pipe',
      timeout: maxMs * 3,
    });
    const elapsedMs = performance.now() - start;
    assert.equal(res.signal, null, `Parser terminated by signal ${res.signal} on ${filename}`);
    if (allowParseError) {
      assert.ok(
        res.status === 0 || res.status === 1,
        `Expected exit code 0 or 1 for ${filename}, got ${res.status}`
      );
    } else {
      assert.equal(
        res.status,
        0,
        `Expected zero parse errors for ${filename}, got exit ${res.status}:\n${res.stdout?.toString() ?? ''}`
      );
    }
    assert.ok(
      elapsedMs < maxMs,
      `Expected ${filename} to parse in < ${maxMs}ms, took ${elapsedMs.toFixed(1)}ms`
    );
  } finally {
    rmSync(dir, { recursive: true, force: true });
  }
}

function buildNestedMultipart(depth) {
  const lines = [
    'From: sender@example.com',
    'To: recipient@example.com',
    `Subject: Depth ${depth} nesting stress test`,
    'MIME-Version: 1.0',
    'Content-Type: multipart/mixed; boundary="lvl-0"',
    '',
  ];
  for (let i = 0; i < depth - 1; i += 1) {
    lines.push(`--lvl-${i}`);
    lines.push(`Content-Type: multipart/mixed; boundary="lvl-${i + 1}"`);
    lines.push('');
  }
  lines.push(`--lvl-${depth - 1}`);
  lines.push('Content-Type: text/plain; charset="UTF-8"');
  lines.push('');
  lines.push('Deeply nested leaf text.');
  lines.push(`--lvl-${depth - 1}--`);
  for (let i = depth - 2; i >= 0; i -= 1) {
    lines.push(`--lvl-${i}--`);
  }
  lines.push('');
  return lines.join('\n');
}

test('parses a 2 MB Base64 attachment linearly with zero errors', () => {
  const b64Line = 'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/ABCDEFGHIJKL';
  const lineCount = 26_000; // ~2.0 MB
  const payload = Array.from({ length: lineCount }, () => b64Line).join('\n');
  const eml = [
    'From: sender@example.com',
    'To: recipient@example.com',
    'Subject: Large Base64 stress test',
    'MIME-Version: 1.0',
    'Content-Type: application/octet-stream; name="large.bin"',
    'Content-Transfer-Encoding: base64',
    '',
    payload,
    '',
  ].join('\n');

  parseWithBudget('large_base64.eml', eml, 5000);
});

test('parses 8 levels of nested multipart boundaries with zero errors', () => {
  parseWithBudget('nested_8.eml', buildNestedMultipart(8), 3000);
});

test('handles >8 levels of nested multipart boundaries gracefully without crashing', () => {
  parseWithBudget('nested_12.eml', buildNestedMultipart(12), 3000, { allowParseError: true });
});

test('parses unclosed MIME boundaries cleanly without hanging', () => {
  const eml = [
    'From: sender@example.com',
    'To: recipient@example.com',
    'Subject: Unclosed boundary stress test',
    'MIME-Version: 1.0',
    'Content-Type: multipart/mixed; boundary="never-closed"',
    '',
    '--never-closed',
    'Content-Type: text/plain; charset="UTF-8"',
    '',
    'First part without closing delimiter.',
    '--never-closed',
    'Content-Type: text/html; charset="UTF-8"',
    '',
    '<p>Second part also unclosed</p>',
    '',
  ].join('\n');

  parseWithBudget('unclosed_boundary.eml', eml, 3000);
});

test('parses mixed CRLF and LF line endings cleanly', () => {
  const eml =
    'From: Alice <alice@example.com>\r\n' +
    'To: Bob <bob@example.com>\n' +
    'Subject: Mixed line endings\r\n' +
    'MIME-Version: 1.0\n' +
    'Content-Type: multipart/alternative; boundary="mix"\r\n' +
    '\r\n' +
    '--mix\n' +
    'Content-Type: text/plain; charset="UTF-8"\r\n' +
    '\n' +
    'Plain text with LF and CRLF.\r\n' +
    '--mix\r\n' +
    'Content-Type: text/html; charset="UTF-8"\n' +
    '\r\n' +
    '<p>HTML body</p>\n' +
    '--mix--\r\n';

  parseWithBudget('mixed_crlf_lf.eml', eml, 3000);
});
