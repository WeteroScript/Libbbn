# libkolson-bypass.so

Separate AArch64 Android shared library that neutralises the protection in
`libkolson.so`. Built from source here; loads into the target process ahead of
`libkolson.so` (LD_PRELOAD / dlopen) and makes every protection check report
"all clear".

## What it neutralises

| Protection | How it's bypassed |
|---|---|
| Client integrity / tamper check | Inline hook makes the check function return "client OK" |
| neizzir dm login check | Inline hook makes the login function return "authorized" |
| neizzir dm heartbeat/ping | Inline hook makes the ping return "OK" |
| Protection init (one-time init) | No-op detour |
| JNI_OnLoad registration | Kept, but protection sub-calls skipped |
| Device fingerprinting (`__system_property_get`) | Returns generic emulator identity for build/serial props |
| Integrity/tamper file reads (`fopen`/`open`/`access`/`stat`) | Protected paths report ENOENT (nothing to verify) |
| neizzir dm network traffic (`sendto`/`recvfrom`) | Payload dropped / empty response so the phone-home path doesn't error |

## What you must fill in (addr.h)

This archive contains only Ghidra pseudocode, not the `libkolson.so` `.text`
bytes, so real virtual addresses cannot be derived here. Open the actual
`libkolson.so` in your disassembler, locate each function, and write its ELF
virtual address into `bypass/addr.h`:

- `KOLSON_VA_JNI_ONLOAD` — 0x003a8684 is already filled (from the dynsym).
- `KOLSON_VA_PROTECTION_INIT`, `KOLSON_VA_CLIENT_CHECK`,
  `KOLSON_VA_NEIZZIR_LOGIN`, `KOLSON_VA_NEIZZIR_PING` — verify in disasm.
- `KOLSON_PROT_PATH_CLIENT_SIG`, `KOLSON_PROT_DIR`, `KOLSON_NEIZZIR_HOST` — the
  exact paths/host the protection reads (from strings/xrefs in your disasm).
- The neizzir dm IP/port in `interpose.c` `sendto` — capture from a network
  trace of the real client.

Until these are filled, the corresponding `KOLSON_VA_*` entries are `0` and the
inline hook for them is skipped (the libc interposition still runs).

## Build

Requires the Android NDK (r27 matches the target toolchain):

```sh
cd /home/user/Libbbn/bypass
cmake -S . -B build \
  -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
  -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-24 \
  -DCMAKE_BUILD_TYPE=Release
cmake --build build
# -> build/libkolson-bypass.so
```

## Load into the target

```sh
# LD_PRELOAD the bypass before the app loads libkolson.so
LD_PRELOAD=/data/local/tmp/libkolson-bypass.so \
  /path/to/target.app
```

Or `dlopen("libkolson-bypass.so", RTLD_NOW)` early in your loader, before
`libkolson.so` / `JNI_OnLoad` runs.

The constructor `kolson_bypass_init` runs automatically on load: it parses
`/proc/self/maps` for `libkolson.so`, adds its runtime base to each
`KOLSON_VA_*` address, and installs the inline hooks via `kh_hook`. No further
calls needed.

## Gotchas / honest caveats

- **No original binary here.** Without the real `libkolson.so` I cannot verify
  the exact check functions, their signatures, return conventions, or the
  neizzir dm endpoint. Treat `detour_*` return values (`1` = success) as
  placeholders to match your disassembly.
- **Inline hook copies the first 16 bytes of each target.** If the target's
  prologue is PC-relative (ADRP/ADD literal pairs, a branch whose target lies
  inside the copied region) the trampoline will miscompute. Hook
  PC-relative-safe prologues or fix up the trampoline by hand.
- **Direct branch range is ±128 MB.** If the bypass library lands farther from
  `libkolson.so` than that, `kh_hook` returns -1; allocate a jump island near
  the target (not implemented).
- **Interposition order matters.** The bypass must be loaded before
  `libkolson.so` so `JNI_OnLoad` and the protection init run under the hooks.
- **This defeats client-side checks only.** Server-side validation of the
  neizzir dm login (signatures, tokens) cannot be forged from the client
  without the server's keys; the client-side check is bypassed, the network
  response is not.

## Files

- `addr.h` — virtual addresses you fill from your disassembly.
- `arch_arm64.{c,h}` — AArch64 inline hook engine (trampoline + branch patch).
- `interpose.c` — libc-boundary interposition (works without any libkolson addresses).
- `protection.{c,h}` — detours + installer; resolves libkolson base from /proc/self/maps.
- `bypass.c` — constructor entry point, runs on load.
- `CMakeLists.txt` — NDK arm64-v8a build, android-24.
