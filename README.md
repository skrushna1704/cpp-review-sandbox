# cpp-review-sandbox

Minimal C/C++ project for exercising automated pull-request review bots (CMake, mixed sources, intentional “legacy” patterns).

## Build

```bash
mkdir build && cd build && cmake .. && cmake --build .
```

The executable is named `demo` (or `demo.exe` on Windows).

## Layout

- `src/main.cpp` — entry point, calls C++ helpers and the C legacy module.
- `src/mathutil.cpp` / `include/mathutil.h` — small C++ utility functions.
- `src/legacy.c` / `include/legacy.h` — plain C with patterns that often trigger static/security warnings.
