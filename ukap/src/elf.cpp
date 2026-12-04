// ukap/elf.cpp
#include "elf.h"
#include "log.h"
#include "maps.h"

#include <string.h>

namespace ukap {
namespace {

constexpr uint16_t kPhdrNote = 4;
constexpr uint32_t kNoteGnu = 0x554E47u;      // "GNU\0"
constexpr uint32_t kNoteBuildId = 3;

// Layouts are spelled out rather than taken from <elf.h> so that the struct
// sizes match the 64-bit target exactly and the code compiles against the
// NDK's headers with no configuration.
struct Elf64_Ehdr {
    uint8_t  e_ident[16];
    uint16_t e_type;
    uint16_t e_machine;
    uint32_t e_version;
    uint64_t e_entry;
    uint64_t e_phoff;
    uint64_t e_shoff;
    uint32_t e_flags;
    uint16_t e_ehsize;
    uint16_t e_phentsize;
    uint16_t e_phnum;
    uint16_t e_shentsize;
    uint16_t e_shnum;
    uint16_t e_shstrndx;
};

struct Elf64_Phdr {
    uint32_t p_type;
    uint32_t p_flags;
    uint64_t p_offset;
    uint64_t p_vaddr;
    uint64_t p_paddr;
    uint64_t p_filesz;
    uint64_t p_memsz;
    uint64_t p_align;
};

struct Elf64_Nhdr {
    uint32_t n_namesz;
    uint32_t n_descsz;
    uint32_t n_type;
};

uint32_t align4(uint32_t v) { return (v + 3u) & ~3u; }

int hex_nibble(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

}  // namespace

bool read_elf_info(uint64_t base, ElfInfo* out) {
    if (!base || !out) return false;
    memset(out, 0, sizeof(*out));

    const auto maps = read_maps();
    if (!range_is_mapped(maps, base, sizeof(Elf64_Ehdr))) {
        UKAP_LOGE("elf: header at %p not mapped", reinterpret_cast<void*>(base));
        return false;
    }

    const auto* eh = reinterpret_cast<const Elf64_Ehdr*>(base);
    if (memcmp(eh->e_ident, "\x7f" "ELF", 4) != 0) {
        UKAP_LOGE("elf: bad magic at %p", reinterpret_cast<void*>(base));
        return false;
    }
    if (eh->e_phentsize != sizeof(Elf64_Phdr)) {
        UKAP_LOGE("elf: phentsize %u != %zu", eh->e_phentsize, sizeof(Elf64_Phdr));
        return false;
    }
    if (eh->e_phnum > 128) {
        UKAP_LOGE("elf: implausible phnum %u", eh->e_phnum);
        return false;
    }

    out->phdr_offset = eh->e_phoff;
    out->phnum = eh->e_phnum;
    out->phentsize = eh->e_phentsize;

    for (uint16_t i = 0; i < eh->e_phnum; ++i) {
        uint64_t ph_addr = base + eh->e_phoff + static_cast<uint64_t>(i) * sizeof(Elf64_Phdr);
        if (!range_is_mapped(maps, ph_addr, sizeof(Elf64_Phdr))) return false;

        const auto* ph = reinterpret_cast<const Elf64_Phdr*>(ph_addr);
        if (ph->p_type != kPhdrNote) continue;

        uint64_t note_addr = base + ph->p_offset;
        uint64_t note_end = note_addr + ph->p_filesz;
        if (!range_is_mapped(maps, note_addr, ph->p_filesz)) continue;

        uint64_t cursor = note_addr;
        while (cursor + sizeof(Elf64_Nhdr) <= note_end) {
            const auto* nh = reinterpret_cast<const Elf64_Nhdr*>(cursor);
            uint64_t name_start = cursor + sizeof(Elf64_Nhdr);
            uint64_t desc_start = name_start + align4(nh->n_namesz);
            uint64_t next = desc_start + align4(nh->n_descsz);
            if (next > note_end) break;

            if (nh->n_type == kNoteBuildId && nh->n_namesz == 4 &&
                nh->n_descsz <= sizeof(out->build_id) &&
                memcmp(reinterpret_cast<const void*>(name_start), "GNU", 4) == 0) {
                memcpy(out->build_id, reinterpret_cast<const void*>(desc_start),
                       nh->n_descsz);
                out->build_id_len = nh->n_descsz;
                return true;
            }
            cursor = next;
        }
    }

    UKAP_LOGW("elf: no NT_GNU_BUILD_ID note found");
    return false;
}

bool build_id_matches(const ElfInfo& info, const char* hex) {
    if (!hex || info.build_id_len == 0) return false;
    size_t hex_len = strlen(hex);
    if (hex_len != static_cast<size_t>(info.build_id_len) * 2) return false;
    for (uint32_t i = 0; i < info.build_id_len; ++i) {
        int hi = hex_nibble(hex[i * 2]);
        int lo = hex_nibble(hex[i * 2 + 1]);
        if (hi < 0 || lo < 0) return false;
        if (static_cast<uint8_t>((hi << 4) | lo) != info.build_id[i]) return false;
    }
    return true;
}

}  // namespace ukap
