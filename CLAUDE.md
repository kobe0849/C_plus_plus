# CLAUDE.md

This file provides guidance for AI assistants (Claude and others) working in this repository.

## Repository Overview

**Name:** C_plus_plus
**Repository:** kobe0849/c_plus_plus
**Language:** C++
**Status:** Early-stage / skeleton project

Currently this repository contains only a minimal `README.md`. No source files, build system, or tests exist yet. This document establishes the conventions to follow as the project grows.

## Repository Structure

```
C_plus_plus/
├── CLAUDE.md         # This file
└── README.md         # Project readme (minimal placeholder)
```

As the project develops, the expected layout is:

```
C_plus_plus/
├── CLAUDE.md
├── README.md
├── CMakeLists.txt        # or Makefile
├── src/                  # Source files (.cpp)
├── include/              # Header files (.h / .hpp)
├── tests/                # Test files
└── build/                # Build output (gitignored)
```

## Development Workflow

### Branch Strategy

- All development work happens on feature branches.
- The `master` branch is the main integration branch.
- Claude AI branches follow the pattern: `claude/<description>-<id>`.

### Build System

No build system exists yet. When adding one, prefer **CMake** for cross-platform compatibility:

```bash
mkdir build && cd build
cmake ..
cmake --build .
```

Or a simple **Makefile** for small projects:

```bash
make        # Build
make clean  # Remove build artifacts
make test   # Run tests
```

### Compilation

Use a modern C++ standard (C++17 or C++20):

```bash
g++ -std=c++17 -Wall -Wextra -o output src/main.cpp
```

### Testing

When tests are added, prefer a lightweight framework such as:
- **Google Test (gtest)** for larger projects
- **Catch2** for header-only simplicity
- **doctest** for minimal overhead

Run tests before committing any changes.

## Code Conventions

### C++ Style

- **Standard:** C++17 minimum; C++20 preferred for new code.
- **Naming:**
  - Classes and structs: `PascalCase`
  - Functions and variables: `snake_case`
  - Constants and macros: `UPPER_SNAKE_CASE`
  - Member variables: `snake_case` (no prefix required, but be consistent)
- **Indentation:** 4 spaces (no tabs).
- **Braces:** Opening brace on the same line as the statement.
- **Line length:** Aim for 100 characters max.
- **Header guards:** Use `#pragma once` instead of include guards.

### File Organization

- One class per file where practical.
- Source files in `src/`, headers in `include/`.
- Test files mirror the source structure under `tests/`.

### Comments

- Write comments for non-obvious logic, not for self-explanatory code.
- Use `//` for single-line comments; `/* */` for multi-line block comments.
- Document public API functions with a brief description of purpose, parameters, and return value.

## Git Conventions

### Commit Messages

Use clear, imperative commit messages:

```
Add binary search implementation
Fix off-by-one error in linked list traversal
Refactor matrix multiplication for readability
```

- First line: short summary (50 chars or less), imperative mood.
- Leave a blank line, then add detail if needed.
- Reference issue numbers where applicable.

### What to Commit

- Do commit: source files, headers, build configs, tests, documentation.
- Do NOT commit: build artifacts (`build/`, `*.o`, `*.out`), IDE files (`.vscode/`, `.idea/`), OS files (`.DS_Store`).

Ensure a `.gitignore` is present covering common C++ and IDE artifacts.

## AI Assistant Guidelines

When working in this repository, follow these rules:

1. **Read before editing.** Always read a file before modifying it.
2. **No speculative additions.** Do not add error handling, helpers, or abstractions beyond what is explicitly requested.
3. **Match existing style.** Mirror the naming, indentation, and structure already present in the file being edited.
4. **No new files without need.** Prefer editing existing files. Only create new files when the task genuinely requires them.
5. **No build artifacts.** Never commit compiled objects, executables, or the `build/` directory.
6. **Test after changes.** If a build system and tests exist, compile and run tests after making code changes.
7. **Security.** Avoid unsafe C patterns: prefer RAII over raw `new`/`delete`, use standard containers over raw arrays where practical, and avoid buffer overflows.
8. **Branch discipline.** Always develop on the designated feature branch (see system instructions). Never push directly to `master` without explicit user instruction.

## Notes

- The repository was initialized in February 2015 but contains no C++ code yet.
- As source files are added, update this document to reflect the actual structure, build commands, and any project-specific conventions.
