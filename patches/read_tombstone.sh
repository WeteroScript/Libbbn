#!/usr/bin/env bash
# Вытащить последние tombstone'ы и вырезать из них то, что нужно для разбора.
#
#   ./read_tombstone.sh            # 3 последних
#   ./read_tombstone.sh 5          # 5 последних
#   ./read_tombstone.sh 3 out      # в каталог out/
#
# Требует доступ к /data/tombstones (root/adb root). .pb не нужны — они protobuf.
set -u
N=${1:-3}
OUT=${2:-.}
mkdir -p "$OUT"

mapfile -t FILES < <(adb shell "ls -t /data/tombstones/tombstone_* 2>/dev/null | grep -v '\\.pb$' | head -$N" | tr -d '\r')
if [ ${#FILES[@]} -eq 0 ]; then
    echo "нет доступа к /data/tombstones — нужен root (adb root / su)" >&2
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
    grep -aE '^(Cmdline|pid|signal|Abort message|Cause|Build fingerprint|Revision)' "$OUT/$name.txt"
    echo "--- fault/registers"
    grep -aE '^(fault addr|x0 |x1 |x8 |x9 |x1[0-9] |sp |lr |pc )' "$OUT/$name.txt" | head -20
    echo "--- backtrace"
    grep -a -A 25 '^backtrace:' "$OUT/$name.txt" | head -30
    echo
done

echo "полные файлы: $OUT/tombstone_*.txt"
echo "дальше по конкретному: grep -a -B3 -A6 'signal 11' $OUT/<файл>"
