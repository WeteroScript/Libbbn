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
- `bypass/` — `libkolson-bypass.so`, a separate AArch64 Android library that
  disables the protection in `libkolson.so` (client check, neizzir dm login /
  heartbeat, fingerprinting, integrity files, phone-home sockets). Loaded via
  `JNI_OnLoad` it also shows a GUI notification ("Библиотека загружена") with
  an "Ок" button.
- `scripts/index_decompilation.py` — index generator.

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

To build the bypass, see `bypass/README.md`: fill `bypass/addr.h` with the real
addresses from your disassembly of `libkolson.so`, build with the NDK
(`arm64-v8a`, `android-24`), and load it via one of two paths:

- **JNI_OnLoad (основной, с GUI)** — `System.loadLibrary("kolson-bypass")`
  из целевого приложения. `JNI_OnLoad` ставит хуки защиты и показывает
  `AlertDialog` «Библиотека загружена. Защита клиента, neizzir dm и проверка
  входа отключены.» с кнопкой «Ок» внизу экрана.
- **LD_PRELOAD / ранний dlopen** — только хуки, без GUI (JVM ещё нет).

Конструктор и `JNI_OnLoad` разрешают базу `libkolson.so` из
`/proc/self/maps` и ставят хуки автоматически.

No original binary is included — pseudocode is heuristic output, not
guaranteed to match the original source.
