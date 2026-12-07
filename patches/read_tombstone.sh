#!/usr/bin/env bash
# Вытащить tombstone'ы и вырезать из них нужное для разбора краша.
#
#   ./read_tombstone.sh                      # 3 последних по времени
#   ./read_tombstone.sh 5                    # 5 последних
#   ./read_tombstone.sh -p com.br.top        # только по нужному процессу (все файлы)
#   ./read_tombstone.sh -p com.br.top 2 ts   # 2 файла, в каталог ts/
#
# Требует доступ к /data/tombstones (adb root / su). .pb не нужны — это protobuf.
set -u

PKG=""
want=""
if [ "${1:-}" = "-p" ]; then
    PKG=${2:-}
    shift 2
fi
N=${1:-3}
OUT=${2:-.}
[ -n "$want" ] && N=$want
mkdir -p "$OUT"

if [ -n "$PKG" ]; then
    # файлы, где встречается именно этот процесс
    mapfile -t FILES < <(adb shell "grep -al '$PKG' /data/tombstones/tombstone_* 2>/dev/null | grep -v '\\.pb$'" | tr -d '\r')
    FILES=("${FILES[@]: -$N}")
else
    mapfile -t FILES < <(adb shell "ls -t /data/tombstones/tombstone_* 2>/dev/null | grep -v '\\.pb$' | head -$N" | tr -d '\r')
fi

if [ ${#FILES[@]} -eq 0 ]; then
    echo "nothing found (need root; wrong package?)" >&2
    exit 1
fi

for f in "${FILES[@]}"; do
    name=$(basename "$f")
    adb exec-out "cat $f" > "$OUT/$name.txt" 2>/dev/null
    if [ ! -s "$OUT/$name.txt" ]; then
        echo "$name: пусто (нет прав на чтение)" >&2
        continue
    fi
    echo "===== $name"
    # шапка: сигнал, pid, fault addr, причина
    sed -n '1,25p' "$OUT/$name.txt"
    echo "--- registers"
    grep -aE '^(x0 |x8 |x9 |x1[0-9] |x2[0-9] |lr |sp |pc )' "$OUT/$name.txt" | head -30
    echo "--- backtrace"
    grep -a -A 20 '^backtrace:' "$OUT/$name.txt" | head -25
    echo
done

echo "полные файлы: $OUT/tombstone_*.txt"
