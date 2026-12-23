# FORMAT.md — C++ Formatting Rules (clang-format 23.1.5+)

This file centralizes all formatting conventions agreed upon during the formatting audit of the CPPractice repo. Every key below matches `.clang-format` one-to-one. Keys matching LLVM defaults are omitted (kept minimal).

---

## BasedOnStyle
- `BasedOnStyle: LLVM` — base style for all other conventions.

---

## 1. BASE
- `Standard: c++17` — C++ language standard.
- `LineEnding: LF` — Unix line endings.
- `InsertNewlineAtEOF: true` — ensures trailing newline at EOF.

---

## 2. BRACES & INDENTATION
- `TabWidth: 2` — tab width of 2 spaces.
- `IndentAccessModifiers: true` — access modifiers get their own indentation level.
- `ConstructorInitializerIndentWidth: 2` — constructor initializer list indented 2 spaces.

---

## 3. SPACING & WHITESPACE
- `SpaceBeforeParens: ControlStatementsExceptControlMacros` — space before `(` only for control statements.
- `SpacesBeforeTrailingComments: 2` — two spaces before trailing comments.

---

## 4. BLANK LINES & SEPARATORS
- `SeparateDefinitionBlocks: Always` — blank line between function definitions.
- `KeepEmptyLines: AtStartOfBlock: false` — no empty line at start of a block.

---

## 5. COLUMNS & LINE BREAKS
- `AlignArrayOfStructures: Right` — multi-dimensional matrices/arrays aligned to the right.
- `BreakTemplateDeclarations: Yes` — template declarations broken across lines.

---

## 6. ALIGNMENT
- `PointerAlignment: Left` — `*` aligns to the left (next to type).
- `AllowShortFunctionsOnASingleLine:` — partially disabled
  - `Inline: false`

---

## Anti-Patterns (ignore / never match)
- C-style casts `(int)`, `(double)`, `(bool)` — convert to `static_cast<int>(expr)` etc.
- Same-line braces without `(` `)` wrapping, e.g., `(i >= 0) && (j < n)` preferred.
- `for (const auto& x : arr)` preferred range-for syntax.

---

## `ans`/`res` Variable Blank-Line Rule
- A blank line is required **before** and **after** any `ans` or `res` variable declaration inside a function.
- **Exception — start/end of block**: No blank line if declaration is first/last statement in a block.
- **Exception — short return-block**: If `ans`/`res` is declared and used within a few lines ending with `return`, no blank line required.
- All other variables: blank line if not used inside subsequent `for` loop; no blank line if used inside loop.

---

## Verification
- `clang-format --dry-run --Werror <file>` to confirm zero violations.
- `git diff --stat` after formatting to confirm style changes only.
- Configuration is idempotent: re-running produces identical output.
