# cutils

Small Unix-like utilities written from scratch in C11.

## Build

Requires a C11 compiler and CMake (3.10+).

```bash
cmake -B build
cmake --build build
```

The executable is created at `build/cutils` (on Windows, `build/cutils.exe`).

## Usage

```
cutils <tool> [options] [files...]
```

Examples:

```bash
./cutils echo hello world
./cutils cat a.txt b.txt
./cutils wc -l file.txt
./cutils head -n 5 file.txt
./cutils grep -n "pattern" file.txt
```


## License

MIT
