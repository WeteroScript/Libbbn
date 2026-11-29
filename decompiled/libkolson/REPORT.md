# libkolson.so — reversing report

## Target

- `libkolson.so` — ELF64 AArch64 shared object, Android API 24, NDK r27.
- SONAME: `libkolson.so`.
- Decompiled with Ghidra 12.1.4 from a stripped ELF (no DWARF, no full symbol table).
- All function names/types/bounds are Ghidra heuristics; pseudocode is for reading,
  not a faithful reconstruction of the original C/C++.
- Source archive: `libkolson-decompiled.zip` (tracked at repo root).
- SHA-256 of input file: `9e9fae2885652bcd88713c5701f35411f98f83330841042768b8a6adb9dd525f`
- Build ID: `470e5b4047c7ec43a92430068ebe7c01bc5b0b50`

## Scope (from functions.tsv)

| metric | value |
|---|---|
| function/stub records | 22,983 |
| `.text` functions | 22,722 |
| `.plt` trampolines | 261 |
| decompiled to C | 22,963 |
| assembly-only (radare2 `pdc` fallback) | 20 |
| pseudocode parts | 90 (`part_001.c` … `part_090.c`) |
| records with decompiler diagnostics | 20 (19 timeouts, 1 overlapping varnodes) |

See `INDEX.md` / `index.json` for the full per-function catalog and
`scripts/index_decompilation.py` to regenerate it.

## Entry points

The only defined dynamic symbol is:

- `JNI_OnLoad` — ELF VA `0x003a8684`, size 2360, versioned `KOLSON_6`
  — `pseudocode/part_034.c`

Everything else is `FUN_*` / `_FINI_*` heuristic names. All native Java-facing
methods are registered dynamically from `JNI_OnLoad` (the `JNINativeMethod`
tables are built at runtime via helper functions such as `FUN_004a8fbc`,
`FUN_004a9058`, …), so there is no static export list of JNI methods in this
dump. Recovering those names requires the original `.rodata`/string bytes,
which are not included in the decompilation archive.

## Import surface (`.dynsym`, 263 undefined imports)

Grouped by observed purpose:

**File system / host introspection** — `fopen`, `fread`, `fwrite`, `fgets`,
`getc`, `ftell`, `fseek`, `fclose`, `remove`, `rename`, `mkdir`, `opendir`,
`readdir`, `closedir`, `stat`, `realpath`, `access`, `stat` variants, `__errno`.

**Android-specific** — `__android_log_print` (liblog), `__system_property_get`,
`getenv`, `uname`, `getuid`, `getpid`, `sysconf`, `time`, `gettimeofday`,
`clock_gettime`.

**Dynamic linking / code discovery** — `dlopen`, `dlclose`, `dlsym`,
`dladdr`, `dl_iterate_phdr`.

**Signals / process control** — `sigemptyset`, `sigaddset`, `sigaction`,
`signal`, `sigprocmask`, `raise`, `_exit`, `syscall`, `__register_atfork`,
`pthread_create`, `pthread_self`, `pthread_detach`, `pthread_setspecific`.

**Networking** — `sendto`, `recvfrom`, `socket`-adjacent helpers.

**Memory / string / math** — `malloc`, `calloc`, `realloc`, `free`, `strdup`,
`memcpy`/`memmove`/`memcmp`/`memchr`/`memset` (and `__*_chk` variants),
`strlen`/`strnlen`/`strcmp`/`strncmp`/`strcasecmp`/`strstr`/`strchr`/`strrchr`/
`strcspn`/`strtok`-adjacent, `strtol`/`strtoll`/`strtoul`/`strtoull`/`atoi`/`atof`,
`__vsnprintf_chk`/`vsnprintf`/`snprintf`/`fprintf`/`printf`/`sprintf`, `qsort`,
`crc32` (libz), `sinf`/`cosf`/`tanf`-family, `expf`, `logf`, `powf`, `sqrtf`,
`atan2f`, `sincosf`, `fmod`, `fmodf`, `rand`.

**Graphics / audio** — `libEGL` (`eglGetCurrentContext`, …),
`libGLESv2`/`libGLESv3` (shader/program/texture/buffer draw calls:
`glCreateShader`, `glCompileShader`, `glLinkProgram`, `glDrawElements`,
`glViewport`, `glBindBuffer`, `glUniformMatrix4fv`, …),
`libOpenSLES` (OpenSL ES audio).

## Notable decompilation patterns

- **Init-flag idiom**: globals used as once-init flags, e.g.
  `((DAT_00960858 & 1) == 0) && FUN_008508d4(&DAT_00960858)` followed by
  `FUN_00850a04(&DAT_00960858)` — a construct/destruct pair around one-time
  initialization (see `JNI_OnLoad`, part_034.c).
- **`__cxa_atexit`-registered nulling stubs**: small functions that zero an
  8-byte global and are registered via `__cxa_atexit` against `PTR_LOOP_008764b0`
  (part_001.c, `FUN_004a22f0`, `FUN_004a23b4`, …) — typical of obfuscated
  library startup/teardown junk.
- **XOR-encoded globals**: runtime-decoded data, e.g.
  `DAT_00961420 ^= 0x95e7010359cfdb3d`, `DAT_00961448 ^= 0x3d`,
  `DAT_0096144b ^= 0x59` (part_034.c). Keys like `0x95e7010359cfdb3d` recur.
- **Pointer-chained dispatch**: `JNI_OnLoad` calls
  `(***(code ***)(*param_1 + 0x30))(param_1, &local_68, 0x10006)` — the standard
  `GetEnv` indirection through the JNI function table, then registers natives
  through `(*env)->RegisterNatives`-equivalent slot `+0x6b8`.
- **Thread-local storage**: `tpidr_el0` reads at the start of `JNI_OnLoad`
  (Android TLS slot).

## Decompiler gaps

20 functions Ghidra could not decompile (19 process timeouts, 1 "Overlapping
input varnodes"). All 20 have radare2 `pdc` fallback output in
`radare2-fallback/`, mapped by `radare2-fallback.tsv`:

`001c3318 001d2468 001f2608 002121f0 003355dc 0033ae6c 00346528 003bac70
003c0d8c 00414370 004489d4 0046d758 004bc794 004ef390 00510228 0051d634
005e1b34 0064937c 0065503c 00670c54`

## Assessment

The import combination (inotify-style file watching via `opendir`/`readdir`,
`dl_iterate_phdr` module enumeration, `__system_property_get`/`getenv` host
fingerprinting, `sendto`/`recvfrom` networking, `sigaction`/`ptrace`-adjacent
signal handling) plus heavy one-time-init obfuscation and XOR-encoded globals is
consistent with a tamper-detection / anti-cheat style native library rather than
a plain game renderer. The GLES/OpenSLES imports show it also owns rendering
and audio, so it is likely the game's main native module with integrated
protection.

## Next steps

1. Obtain the original `libkolson.so` binary to (a) recover `.rodata` strings
   and the runtime-built `JNINativeMethod` tables (Java method names/signatures),
   (b) confirm the 20 fallback functions against ground-truth disassembly.
2. Rename `FUN_*` symbols progressively as functions are understood; the index
   (`index.json`) gives a stable VA → file map to navigate.
3. Focus initial effort on `JNI_OnLoad` (part_034.c) and the table-builder
   helpers it calls (`FUN_004a8fbc`, `FUN_004a9058`, `FUN_004a9160`, …) — that is
   the Java-facing attack surface.
