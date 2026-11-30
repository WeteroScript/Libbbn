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
  `JNI_OnLoad` it installs protection hooks without showing any GUI.
- `bypass/smali/BypassLoader.smali` — standalone Smali class that loads
  `libkolson-bypass.so` and shows a Toast with the result.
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

### Building the bypass

See `bypass/README.md`: fill `bypass/addr.h` with the real addresses from your
disassembly of `libkolson.so`, build with the NDK (`arm64-v8a`, `android-24`),
and load `libkolson-bypass.so` before `libkolson.so`.

### Loading via Smali (standalone)

1. Add `bypass/smali/BypassLoader.smali` to your decompiled APK at
   `smali/com/blackhub/bronline/bypass/BypassLoader.smali`.
2. Place `libkolson-bypass.so` into `lib/arm64-v8a/` of the APK (so
   `System.loadLibrary("kolson-bypass")` finds it), or push it to
   `/data/local/tmp/libkolson-bypass.so` and use `Runtime.load` with the full
   path instead.
3. Call the loader from your entry point (e.g. `MainActivity.onCreate`):

   ```smali
   invoke-static {p0}, Lcom/blackhub/bronline/bypass/BypassLoader;->init(Landroid/content/Context;)V
   ```

   `p0` is the `Activity`/`Application` context.

The loader tries to load `libkolson-bypass.so`. On success it shows a Toast
«Библиотека загружена». On failure (`UnsatisfiedLinkError`) it shows a Toast
«Ошибка загрузки библиотеки».

The bypass library filters `/proc/self/maps` reads so the launcher protection
inside `libkolson.so` cannot see the bypass library and does not show
«Удалите сторонние библиотеки».

No original binary is included — pseudocode is heuristic output, not
guaranteed to match the original source.
