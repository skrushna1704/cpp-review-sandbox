# cpp-review-sandbox

Minimal C/C++ project for exercising automated pull-request review bots (CMake, mixed sources, intentional “legacy” patterns).

## Build

```bash
mkdir build && cd build && cmake .. && cmake --build .
```

The executable is named `demo` (or `demo.exe` on Windows).

If `cmake --build` fails with `target pattern contains no '%'.` (GNU Make), your **full path probably contains `:`** inside a directory name (for example `.../C:C++ Project/...`). The Unix Makefiles generator cannot handle that. Use **Ninja** instead (install if needed, e.g. `brew install ninja`):

```bash
cmake -G Ninja -S . -B build && cmake --build build && ./build/demo
```

Or move this folder to a path that does not contain `:` in any directory component.

## Layout

- `src/main.cpp` — entry point, calls C++ helpers and the C legacy module.
- `src/mathutil.cpp` / `include/mathutil.h` — small C++ utility functions.
- `src/legacy.c` / `include/legacy.h` — plain C with patterns that often trigger static/security warnings.
