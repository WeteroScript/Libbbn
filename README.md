# Libbbn

Reverse-engineering surface for `libkolson.so` — a stripped ELF64 AArch64
shared library (Android API 24, NDK r27) decompiled with Ghidra 12.1.4.

## What is here

- `libkolson-decompiled.zip` — the full decompilation archive as received:
  Ghidra C pseudocode (90 parts, 22,963 functions), 20 radare2 `pdc` fallbacks,
  `elf.txt`, `functions.tsv`, `unwind-coverage.tsv`.
- `decompiled/libkolson/` — extracted archive contents plus:
  - `index.json` / `INDEX.md` — machine and human catalog of every function
    record (regenerate with `scripts/index_decompilation.py`).
  - `REPORT.md` — import surface, obfuscation patterns, entry points, next steps.

## Library at a glance

- SONAME: `libkolson.so`, only defined dynamic symbol: `JNI_OnLoad` (`0x003a8684`).
- Imports: libc, libz, liblog, libdl, libm, libEGL, libGLESv2, libGLESv3,
  libOpenSLES — file access, `__system_property_get`, `dlopen`/`dlsym`,
  `dl_iterate_phdr`, `inotify`-style scanning, `sendto`/`recvfrom`, GLES and
  OpenSL ES. Consistent with a protected native module (game client /
  tamper-detection surface).
- 20 functions Ghidra could not decompile; all recovered via radare2 fallback.

## How to use

Browse `decompiled/libkolson/pseudocode/` by address order, or look up a VA in
`decompiled/libkolson/index.json` / `INDEX.md`. `JNI_OnLoad` lives in
`pseudocode/part_034.c`; the native-method table builders it calls are the
natural starting point for the Java-facing surface.

No original binary is included — pseudocode is heuristic output, not
guaranteed to match the original source.
