#!/system/bin/sh
# Запускать на самом телефоне (Termux с root или adb shell su).
# Без root чужие логи недоступны: Android отдаёт приложению только его
# собственный лог, поэтому лог игры так не снять.
#
#   su -c 'sh tools/kolson_log_root.sh'
#
# Файл появляется сразу в /sdcard/Download/kolson-<дата>.txt
set -eu

ts=$(date +%Y%m%d-%H%M%S)
out="/sdcard/Download/kolson-$ts.txt"

logcat -c || true
logcat -v threadtime >"$out" 2>&1 &
pid=$!
trap 'kill $pid 2>/dev/null || true' EXIT

echo "пишу в $out"
echo "запусти игру, дождись сообщения и нажми Enter..."
read -r _ || true

kill "$pid" 2>/dev/null || true
wait "$pid" 2>/dev/null || true
trap - EXIT

echo "готово: $out"
echo "строк: $(wc -l <"$out"), совпадений по kolson: $(grep -ciE 'kolson|shadowhook|neizzir' "$out" || true)"
