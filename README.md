# CPPractice

C++ competitive programming practice repository.

## Formatting

All C++ source files in this repo follow the conventions defined in [`FORMAT.md`](FORMAT.md), which is kept in sync with [`<dotclang-format>`](.clang-format). Apply formatting with:

```
clang-format --dry-run --Werror <file>.cpp
```

See `FORMAT.md` for the complete set of rules (K&R braces, 2-space indent, spaces only, `ColumnLimit: 80`, `static_cast` instead of C-style casts, etc.).