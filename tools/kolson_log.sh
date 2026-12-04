#!/bin/sh
# Снимает logcat с телефона и кладёт его в ~/Downloads (или в $KOLSON_LOG_DIR).
#
#   sh tools/kolson_log.sh
#
# Нужен adb в PATH и включённая отладка по USB (или adb connect для wireless).
# Скрипт чистит буфер, пишет лог в файл, ждёт Enter и печатает сводку.
set -eu

out_dir=${KOLSON_LOG_DIR:-$HOME/Downloads}
mkdir -p "$out_dir"
ts=$(date +%Y%m%d-%H%M%S)
out="$out_dir/kolson-$ts.txt"

if ! command -v adb >/dev/null 2>&1; then
    echo "adb не найден в PATH. Поставь platform-tools или укажи adb вручную." >&2
    exit 1
fi

devices=$(adb devices | sed '1d' | grep -c 'device$' || true)
if [ "$devices" -eq 0 ]; then
    echo "Телефон не виден. Проверь кабель и 'adb devices'." >&2
    exit 1
fi

echo "телефон: $(adb get-serialno)"
adb logcat -c || true

adb logcat -v threadtime >"$out" 2>&1 &
pid=$!
trap 'kill $pid 2>/dev/null || true' EXIT

echo "пишу в $out"
echo "запусти игру, дождись сообщения и нажми Enter, чтобы остановить..."
read -r _ || true

kill "$pid" 2>/dev/null || true
wait "$pid" 2>/dev/null || true
trap - EXIT

size=$(wc -c <"$out")
lines=$(wc -l <"$out")
echo
echo "готово: $out"
echo "  строк: $lines, размер: $size байт"

hits=$(grep -ciE 'kolson|shadowhook|neizzir|umbrella' "$out" || true)
echo "  строк про kolson/shadowhook/neizzir: $hits"

if [ "$hits" -gt 0 ]; then
    echo
    echo "первые совпадения:"
    grep -iE 'kolson|shadowhook|neizzir|umbrella' "$out" | head -20
fi

if [ "$size" -lt 200 ]; then
    echo
    echo "лог подозрительно пустой: скорее всего буфер очистился или приложение не писалось." >&2
fi
