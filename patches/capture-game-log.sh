#!/usr/bin/env bash
# Полный лог процесса игры без шума ввода (тач/мышь/навигация ImGui).
#
#   ./capture-game-log.sh game.log          # всё, кроме ввода
#   ./capture-game-log.sh game.log --raw    # вообще всё, без фильтра
#   ./capture-game-log.sh --filter old.log  # отфильтровать уже снятый файл
#
# Пакет переопределяется: PKG=com.br.top ./capture-game-log.sh
set -u

PKG=${PKG:-com.br.top}
BUFFERS=main,system,crash

# Строки ввода: их печатает встроенный ImGui ("[io] MousePos …", "[nav] NavMove…").
INPUT_RE='\[io\]|\[nav\]|\[focus\]|\[dragdrop\]|MousePos|MouseWheel|MouseButton|Gamepad|gamepad|NavMove|NavUpdate|NavInit|SetNavWindow|ClosePopups|KeyDown|KeyUp|CharInput|MousePos \(|Wheel'

usage() { sed -n '2,9p' "$0"; exit 1; }

filter_file() {
    grep -avE "$INPUT_RE" "$1"
}

case ${1:-} in
    ''|-h|--help) usage ;;
    --filter)
        [ -f "${2:-}" ] || { echo "нет файла: ${2:-}"; exit 1; }
        filter_file "$2"
        exit 0
        ;;
esac

OUT=$1
shift || true
RAW=0
for a in "$@"; do [ "$a" = "--raw" ] && RAW=1; done

PID=$(adb shell pidof -s "$PKG" 2>/dev/null | tr -d '\r')
if [ -z "$PID" ]; then
    echo "процесс $PKG не найден: запусти игру и повтори" >&2
    exit 1
fi

echo "pid=$PID -> $OUT (raw=$RAW, buffers=$BUFFERS)" >&2
adb logcat -G 16M >/dev/null 2>&1 || true

if [ "$RAW" = "1" ]; then
    adb logcat -v threadtime -b "$BUFFERS" --pid="$PID" | tee "$OUT"
else
    adb logcat -v threadtime -b "$BUFFERS" --pid="$PID" | grep -avE "$INPUT_RE" | tee "$OUT"
fi
