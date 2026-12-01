#!/system/bin/sh
# Move third-party modules out of the two directories named in the game warning.
# Dry-run by default; --apply backs up directories before recreating them empty.
set -eu

if [ "${1:-}" != "" ] && [ "$1" != "--apply" ]; then
    printf 'Usage: sh %s [--apply]\n' "$0" >&2
    exit 2
fi

root=${NEIZZIR_ROOT:-/storage/emulated/0}
backup_root=${NEIZZIR_BACKUP_DIR:-"${HOME:-/data/local/tmp}/neizzir-modules-backup-$(date +%Y%m%d-%H%M%S)"}
changed=0

for relative in '!NEIZZIR/Modules' 'Custom/modules'; do
    directory="$root/$relative"
    if [ ! -d "$directory" ]; then
        printf 'NOT FOUND: %s\n' "$directory"
        continue
    fi
    if [ -L "$directory" ]; then
        printf 'SKIPPED symlink: %s\n' "$directory" >&2
        continue
    fi

    printf '\nDIR: %s\n' "$directory"
    find "$directory" -mindepth 1 -maxdepth 2 -print
    if [ -z "$(find "$directory" -mindepth 1 -print -quit)" ]; then
        printf 'EMPTY\n'
        continue
    fi
    if [ "${1:-}" != "--apply" ]; then
        printf 'DRY RUN — not moved\n'
        continue
    fi

    case "$relative" in
        '!NEIZZIR/Modules') target="$backup_root/NEIZZIR_Modules" ;;
        'Custom/modules') target="$backup_root/Custom_modules" ;;
    esac
    if [ -e "$target" ]; then
        printf 'Backup destination exists: %s\n' "$target" >&2
        exit 1
    fi
    mkdir -p "$backup_root"
    mv "$directory" "$target"
    mkdir -p "$directory"
    printf 'MOVED TO: %s\n' "$target"
    changed=1
done

if [ "$changed" -eq 1 ]; then
    printf '\nBackup preserved at %s\nRestart the game to test.\n' "$backup_root"
fi
