#!/bin/sh
# Builds the libkolson.so patcher for Android arm64 and runs the host self-test.
#
# Toolchain, in order of preference:
#   ANDROID_NDK=/path/to/ndk   Android NDK clang (aarch64-linux-android, API 24)
#                              builds both the JNI/libc library and the
#                              freestanding one.
#   zig (pip install ziglang)  freestanding only, no libc, no NDK.
#
# Outputs:
#   bypass/prebuilt/libkolson_bypass.so       JNI/libc variant (NDK only)
#   bypass/prebuilt/libkolson_bypass_bare.so  freestanding, zero DT_NEEDED
set -eu

here=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$here/.." && pwd)
outdir="$here/prebuilt"
api=${ANDROID_API:-24}
mvariant="$outdir/libkolson_bypass.so"
bvariant="$outdir/libkolson_bypass_bare.so"
built=""

mkdir -p "$outdir"

if [ -n "${ANDROID_NDK:-}" ]; then
    set -- "$ANDROID_NDK"/toolchains/llvm/prebuilt/*/bin/aarch64-linux-android"$api"-clang
    if [ ! -x "$1" ]; then
        echo "no NDK clang for api $api under $ANDROID_NDK" >&2
        exit 1
    fi
    cc=$1
    echo "toolchain: $cc"
    "$cc" -shared -fPIC -O2 -Wall -Wextra -Wl,-soname,libkolson_bypass.so \
        -o "$mvariant" "$here/kolson_bypass.c" -ldl
    "$cc" -nostdlib -shared -fPIC -O2 -Wall -Wextra \
        -Wl,-soname,libkolson_bypass_bare.so \
        -o "$bvariant" "$here/kolson_bypass_bare.c"
    built="$mvariant $bvariant"
else
    zig=${ZIG:-zig}
    if ! command -v "$zig" >/dev/null 2>&1; then
        zig=$(python3 -c 'import os,ziglang;print(os.path.join(os.path.dirname(ziglang.__file__),"zig"))' 2>/dev/null || true)
    fi
    if [ -z "$zig" ]; then
        echo "no toolchain: set ANDROID_NDK, or pip install ziglang" >&2
        exit 1
    fi
    echo "toolchain: $zig (freestanding)"
    "$zig" cc -target aarch64-linux-musl -nostdlib -shared -fPIC -O2 \
        -Wall -Wextra -Wl,-soname,libkolson_bypass_bare.so \
        -o "$bvariant" "$here/kolson_bypass_bare.c"
    built="$bvariant"
fi

for so in $built; do
    echo "built: $so"
    if command -v sha256sum >/dev/null; then sha256sum "$so"; fi
    readelf -h "$so" | sed -n 's/^ *Machine: */  machine: /p'
    if readelf -d "$so" | grep -q NEEDED; then
        echo "  needed:"; readelf -d "$so" | sed -n 's/.*Shared library: \[\(.*\)\]/    \1/p'
    else
        echo "  needed: none"
    fi
done

if [ ! -f "$root/libkolson.so" ]; then
    echo "no libkolson.so in $root, skipping self-test" >&2
    exit 0
fi

echo "host self-test:"
tmp=$(mktemp -d)
gcc -std=c11 -O2 -Wall -Wextra -D_GNU_SOURCE -DKOLSON_HOST_TEST \
    -DSYS_read=0 -DSYS_write=1 -DSYS_close=3 -DSYS_openat=257 -DSYS_mprotect=10 \
    -o "$tmp/host_test" "$here/host_test.c"
"$tmp/host_test" "$root/libkolson.so"
rm -rf "$tmp"
