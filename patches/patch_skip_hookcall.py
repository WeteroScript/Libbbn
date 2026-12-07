#!/usr/bin/env python3
"""Диагностический патч: убрать вызов game-функции через указатель в libkolson.so.

Место: ELF VA 0x38f874, функция FUN_0048f770 (0x38f770) — инструкция
`blr x8`, где x8 = *(0x867170). Указатель набивается регистратором
FUN_00487df4 (0x387df4), т.е. это вызов «оригинала» game-функции.

По логу устройства падение (SIGSEGV) происходит внутри этой цепочки:
    libkolson.so +0x38f874  ->  libblackrussia-client.so +0x16d22a4
    (через libKorolevInc.so)

Патч заменяет `blr x8` на `nop`. Это НЕ исправление: убранный вызов —
вызов чужой функции, поведение игры изменится. Годится только как A/B:
упало без этого вызова или нет.

usage: python3 patches/patch_skip_hookcall.py <in.so> <out.so>
"""
import hashlib
import sys

VA = 0x38F874
BLR_X8 = bytes.fromhex("00013fd6")
NOP = bytes.fromhex("1f2003d5")


def main() -> int:
    if len(sys.argv) != 3:
        print(__doc__.strip().splitlines()[-1])
        return 2
    src, dst = sys.argv[1], sys.argv[2]
    data = bytearray(open(src, "rb").read())
    cur = bytes(data[VA:VA + 4])
    if cur != BLR_X8:
        print(f"{src}: по адресу 0x{VA:x} ожидалось blr x8 (00013fd6), "
              f"а лежит {cur.hex()} — файл другой сборки или уже пропатчен")
        return 1
    data[VA:VA + 4] = NOP
    open(dst, "wb").write(data)
    a = hashlib.sha256(open(src, "rb").read()).hexdigest()
    b = hashlib.sha256(open(dst, "rb").read()).hexdigest()
    print(f"in : {src}\n  sha256 {a}")
    print(f"out: {dst}\n  sha256 {b}\n  изменено 4 байта по 0x{VA:x}: blr x8 -> nop")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
