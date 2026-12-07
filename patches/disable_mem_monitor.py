#!/usr/bin/env python3
"""Disable only the /proc/self/mem inotify monitor in the identified build."""
import argparse
import hashlib
from pathlib import Path

EXPECTED_SHA256 = 'cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db'
OFFSET = 0x1ff4e8
ORIGINAL = bytes.fromhex('3f2303d5')  # paciasp
REPLACEMENT = bytes.fromhex('c0035fd6')  # ret


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('input', type=Path)
    parser.add_argument('output', type=Path, help='new output file; must not already exist')
    args = parser.parse_args()
    data = bytearray(args.input.read_bytes())
    digest = hashlib.sha256(data).hexdigest()
    if digest != EXPECTED_SHA256:
        parser.error(f'input SHA-256 mismatch: {digest}')
    if data[OFFSET:OFFSET + len(ORIGINAL)] != ORIGINAL:
        parser.error('original instruction does not match')
    data[OFFSET:OFFSET + len(REPLACEMENT)] = REPLACEMENT
    with args.output.open('xb') as f:
        f.write(data)
    print(f'{args.output}: sha256 {hashlib.sha256(data).hexdigest()}')


if __name__ == '__main__':
    main()
