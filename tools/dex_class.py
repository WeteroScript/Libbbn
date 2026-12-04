#!/usr/bin/env python3
"""Class-level DEX inspection (androguard 4.x).

  python3 tools/dex_class.py 'Lcom/.../X;' --methods
  python3 tools/dex_class.py 'Lcom/.../X;' --strings
  python3 tools/dex_class.py 'Lcom/.../X;' --grader nativeSnapshot verifyEd25519
  python3 tools/dex_class.py --find 'Kolson' --dex classes8.dex

--grader scans every method of every class in the DEX for calls whose output
mentions one of the given names. Use it instead of EncodedMethod.get_instructions().
"""
import sys
from androguard.misc import AnalyzeDex


def methods_of(dx, name):
    for c in dx.get_classes():
        if c.get_name() == name:
            return c, list(c.get_methods())
    return None, []


def scan(dx, needles):
    hits = []
    for c in dx.get_classes():
        for m in c.get_methods():
            code = m.get_code()
            if code is None:
                continue
            for ins in code.get_bc().get_instructions():
                try:
                    out = ins.get_output()
                except Exception:
                    continue
                for n in needles:
                    if n in out:
                        hits.append((c.get_name(), m.get_name() + m.get_descriptor(),
                                     ins.get_name(), out))
    return hits


def main():
    args = sys.argv[1:]
    dex = "classes8.dex"
    if "--dex" in args:
        i = args.index("--dex")
        dex = args[i + 1]
        del args[i:i + 2]

    if "--find" in args:
        i = args.index("--find")
        needle = args[i + 1]
        del args[i:i + 2]
        dx = AnalyzeDex(dex)[1]
        for c in dx.get_classes():
            if needle in c.get_name():
                print(c.get_name())
        return 0

    if not args:
        print(__doc__)
        return 1
    cls = args[0]
    dx = AnalyzeDex(dex)[1]

    if "--grader" in args:
        i = args.index("--grader")
        needles = args[i + 1:]
        for row in scan(dx, needles):
            print(" | ".join(row))
        return 0

    c, ms = methods_of(dx, cls)
    if c is None:
        print(f"class not found: {cls}", file=sys.stderr)
        return 2

    if "--methods" in args:
        for m in ms:
            print(f"{m.get_name()}{m.get_descriptor()} | {m.get_access_flags_string()}")
    elif "--strings" in args:
        for m in ms:
            code = m.get_code()
            if code is None:
                continue
            for ins in code.get_bc().get_instructions():
                try:
                    if ins.get_name() in ("const-string", "const-string/jumbo"):
                        print(f"{m.get_name()} | {ins.get_output()}")
                except Exception:
                    pass
    else:
        print(__doc__)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
