#!/system/bin/sh
# Read-only inspection of the folders named in the NEIZZIR warning.
# Usage: sh neizzir_modules_audit.sh [root-directory]
set -eu

root=/storage/emulated/0
if [ "$#" -gt 1 ]; then
  echo 'Usage: sh neizzir_modules_audit.sh [root-directory]' >&2
  exit 2
fi
if [ "$#" -eq 1 ]; then
  root=$1
fi

if [ ! -d "$root" ]; then
  echo "ROOT UNAVAILABLE: $root" >&2
  exit 1
fi

scanned=0
missing=0
for relative in '!NEIZZIR/Modules' 'Custom/modules'; do
  path="$root/$relative"
  if [ -L "$path" ]; then
    echo "SYMLINK SKIPPED: $path"
  elif [ ! -d "$path" ]; then
    echo "NOT FOUND: $path"
    missing=$((missing + 1))
  else
    printf '\nSCAN: %s\n' "$path"
    find "$path" -mindepth 1 -maxdepth 2 -print
    scanned=$((scanned + 1))
  fi
done
printf '\nRESULT: directories_scanned=%s missing=%s\n' "$scanned" "$missing"
