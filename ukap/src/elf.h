// ukap/elf.h
//
// Minimal ELF64 reader for one purpose: pull the NT_GNU_BUILD_ID note out of
// a mapped object so we can decide, before writing anything, whether this is
// the exact libkolson.so build the offset table in policy.cpp was derived
// from. If it is not, nothing is patched and the process keeps running with
// the stock protection.
#pragma once

#include <stdint.h>
#include <stddef.h>

namespace ukap {

struct ElfInfo {
    uint8_t  build_id[32];
    uint32_t build_id_len;
    uint64_t phdr_offset;   // file offset of program headers
    uint16_t phnum;
    uint16_t phentsize;
};

// Parse `base` (the load address of the first mapping) as an ELF64 image.
// Returns false if the mapping does not contain a valid ELF header. Does not
// dereference anything beyond the header before validating it.
bool read_elf_info(uint64_t base, ElfInfo* out);

// Compare the build-id bytes against a hex string. Case-insensitive.
bool build_id_matches(const ElfInfo& info, const char* hex);

}  // namespace ukap
