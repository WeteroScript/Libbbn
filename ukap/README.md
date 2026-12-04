# ukap

Standalone native module loaded by the launcher through
`System.loadLibrary("ukap")`.

## What it does, and what it refuses to do

Nothing, until it can prove it is talking to the build it was written for.

1. `JNI_OnLoad` records the VM, starts a detached worker, returns
   `JNI_VERSION_1_6`. The calling Java thread never blocks.
2. The worker polls `/proc/self/maps` for `libkolson.so` for up to 30s. Load
   order between the launcher's libraries is not guaranteed, so the module
   does not assume it is second.
3. It reads the `NT_GNU_BUILD_ID` note out of the mapped object. If the id is
   not `7525fb70c2dbe3fbe5c8d65c7ffa8b33dabab17e`, it logs and stops.
4. It verifies the original instruction word at every site in the profile.
   One mismatch anywhere aborts before any write.
5. It applies the safe profile.
6. It then looks for `libblackrussia-client.so` and reads its build-id. Only
   if that id is the expected one does it apply the full profile, because the
   full profile opens the login-hook machinery and that machinery computes
   sixteen hook addresses from the client base.

File hashes are untouched: the writes go to the process's private code
mapping, not to the `.so` on disk.

## Why two profiles

The master gate derives every hook address from `DAT_00969e58`, the client
base. If that base is zero — client not loaded, or a client the table was not
derived against — the gate would ask the hook registrar to place sixteen hooks
at absolute addresses like `0x38afd8`. Whether the registrar rejects those or
writes them is not something to discover on a live device.

So the `Safe` profile removes only the checks that gate the launcher's
security verdict and leaves the hook machinery to fail closed. It cannot
produce a hook at a wrong address, because it never opens the gate that
installs hooks.

`Full` additionally opens the gate, and is applied only after the client
build-id is confirmed.

## Sites

Safe profile:

| name | offset | original | replacement | why it is safe |
|---|---|---|---|---|
| verifier | `0x2FFC54` | `paciasp` | `mov w0,#1 ; ret` | body lock never taken, epilogue never reached |
| cdn_guard | `0x2FEB44` | `paciasp` | `mov w0,#1 ; ret` | no lock at entry |
| prepareGameStartup | `0x3B0838` | `paciasp` | `ret` | void, skips the cdn_guard call |

`getSecurityStatus` (`0x3AFDE8`) is deliberately absent. It shares the 4 KB page
at `0x3AF000` with `JNI_OnLoad` (`0x3AF140`), and a crash on that page is a
fault inside the linker's own call into the module, not something a return
value can paper over. It is also unnecessary: it reports the two flags the
verifier sets, and a stubbed verifier leaves them clear, so the function
honestly says "not ready" either way.

Full profile, applied after the client build-id matches:

| name | offset | original | replacement | why it is safe |
|---|---|---|---|---|
| range_check_1 | `0x392DEC` | `paciasp` | `mov w0,#1 ; ret` | |
| range_check_2 | `0x394BA8` | `paciasp` | `mov w0,#1 ; ret` | |
| master_gate_tbz1 | `0x395A94` | `tbz w0,#0` | `nop` | gate continues |
| master_gate_tbz2 | `0x395AA0` | `tbz w0,#0` | `nop` | |
| master_gate_tbz3 | `0x395AAC` | `tbz w0,#0` | `nop` | |
| weapon_guard_hop | `0x2CC8B8` | `adrp x22` | `mov w19,#1 ; b 0x2CC8D0` | mutex stays balanced |

## Three hazards that shape the write path

**PAC.** Every patched function begins with `paciasp` and ends with `autiasp`.
A jump into the middle of the body would reach the epilogue without the
signature, and the trap that follows is a SIGILL. So every patch is a stub at
the function entry: the epilogue is unreachable and the signature check never
runs. Where a site has to stay inside the body — the weapon guard, which must
release its mutex — the patch jumps to the epilogue that releases it.

**Partial writes.** An 8-byte patch is two 4-byte stores and there is no
atomic 8-byte store to executable memory. The stores are ordered so that every
possible interleaving is a valid instruction stream. For `mov w0,#1 ; ret` the
`ret` goes first: a thread that sees only the first store has the original
`paciasp` followed by `ret`, which returns cleanly with `w0 = x0`. Writing the
`mov` first would leave the prologue's `sub sp,sp,#N` executed and never
undone, and the callee would return with a shifted stack pointer.

**Permissions, and the one that actually crashes.** The obvious write path is
`mprotect(page, RW)`, `memcpy`, `mprotect(page, RX)`. That leaves a window in
which the page is not executable. Any thread entering any function on that page
during the window takes SIGSEGV on the first instruction. This is not
theoretical: an earlier revision patched `getSecurityStatus` at `0x3AFDE8`,
which shares the page with `JNI_OnLoad` at `0x3AF140`, and the device crashed at
`JNI_OnLoad+0` with the library's own build-id in the frame. The linker was in
the middle of calling it.

The write path therefore refuses to create that window:

1. `mprotect(page, saved_prot | PROT_WRITE)` — writable *and* still executable.
2. If refused, `/proc/self/mem` with `FOLL_FORCE`, which writes into the COW
   page without any permission change.
3. If both fail, the site is left alone and the failure is logged. A site that
   keeps the stock protection is recoverable; a SIGSEGV in the linker is not.

## Build

`ukap/.github/workflows/build.yml` builds `arm64-v8a` and `armeabi-v7a` with
NDK r27, CMake, Ninja, and uploads `libukap.so` per ABI.

Locally:

```
cmake -S ukap -B build \
  -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
  -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-24 \
  -DANDROID_STL=c++_static -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

Both profiles are compiled into one library; the profile is a runtime
decision, not a build flag, so a single artifact covers both cases.

## Logging

```
adb logcat -s UKAP
```

Lines to watch, in order: `libkolson.so build-id`, `verified safe profile`,
`libblackrussia-client.so build-id`, `upgrading to full profile` or `staying on
safe profile`.

## Failure modes

- `libkolson.so did not appear` — the launcher never loaded the protection
  module. Nothing written, nothing broken.
- `build-id differs from the table target` — the module in the APK is not the
  build the offsets came from. The table is stale.
- `verify <site>: got X want Y` — same cause, narrower. Treat as a table bug.
- `write failed` — both `mprotect` and `/proc/self/mem` refused. SELinux is
  blocking. Stock protection stays in place.
- `client build-id is not the expected one` — safe profile is live, login
  hooks are not installed. The launcher gets a clean security verdict and the
  hooks simply never appear.
