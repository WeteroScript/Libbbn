#!/usr/bin/env python3
"""Patch the analysed libkolson.so build.

Every edit is a single 4-byte AArch64 instruction at a fixed ELF VA, verified
against the expected original word before anything is written. The input file
is never modified; output must not already exist.

Groups:
  checks       client build-ID verdict, client signature bytes, client pointer
               slots and the KOLSON_WEAPON data words
  mem-monitor  the /proc/self/mem inotify watcher
"""
import argparse
import hashlib
from pathlib import Path

EXPECTED_SHA256 = 'cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db'

NOP = 0xD503201F
RET = 0xD65F03C0
MOV_W0_1 = 0x52800020  # mov w0, #1

# (group, name, file offset == ELF VA here, original word, replacement word)
EDITS = [
    ('checks', 'build_id_verdict (FUN_003ff7d4 tail)', 0x2FF88C, 0x12000260, MOV_W0_1),
    ('checks', 'build_mismatch branch (FUN_003ffc54)', 0x2FFFC8, 0x36000C20, NOP),
    ('checks', 'signature_mismatch branch, bytes', 0x30001C, 0x54000D21, NOP),
    ('checks', 'command_mismatch branch, slot 1', 0x3000D8, 0x54000C81, NOP),
    ('checks', 'command_mismatch branch, slot 2', 0x3000F4, 0x54000BA1, NOP),
    ('checks', 'command_mismatch branch, slot 3', 0x300108, 0x54000B01, NOP),
    ('checks', 'command_mismatch branch, slot 4', 0x300118, 0x54000A81, NOP),
    ('checks', 'command_mismatch branch, slot 5', 0x30012C, 0x540009E1, NOP),
    ('checks', 'KOLSON_WEAPON data words, block 1', 0x2CCA04, 0x54FFF641, NOP),
    ('checks', 'KOLSON_WEAPON data words, block 2', 0x2CCA34, 0x54FFF4C1, NOP),
    ('mem-monitor', 'mem watcher entry (FUN_002ff4e8)', 0x1FF4E8, 0xD503233F, RET),
]


def main():
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('input', type=Path)
    parser.add_argument('output', type=Path, help='new output file; must not exist')
    parser.add_argument('--no-checks', action='store_true', help='skip the checks group')
    parser.add_argument('--no-mem-monitor', action='store_true', help='skip the mem-monitor group')
    args = parser.parse_args()

    skip = set()
    if args.no_checks:
        skip.add('checks')
    if args.no_mem_monitor:
        skip.add('mem-monitor')

    data = bytearray(args.input.read_bytes())
    digest = hashlib.sha256(data).hexdigest()
    if digest != EXPECTED_SHA256:
        parser.error(f'input SHA-256 mismatch: {digest}')

    applied = 0
    for group, name, offset, original, replacement in EDITS:
        if group in skip:
            continue
        current = int.from_bytes(data[offset:offset + 4], 'little')
        if current != original:
            parser.error(f'{offset:#x}: expected {original:#010x}, found {current:#010x} ({name})')
        data[offset:offset + 4] = replacement.to_bytes(4, 'little')
        applied += 1
        print(f'{offset:#010x}  {original:#010x} -> {replacement:#010x}  {name}')

    with args.output.open('xb') as f:
        f.write(data)
    print(f'{applied} edits; {args.output}: sha256 {hashlib.sha256(data).hexdigest()}')


if __name__ == '__main__':
    main()
