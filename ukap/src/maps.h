// ukap/maps.h
//
// Resolve a loaded ELF object by exact file name from /proc/self/maps, then
// return its load base and the file-backed bytes of its first page so the
// caller can pull the build-id out of the NT_GNU_BUILD_ID note.
//
// Why maps and not dl_iterate_phdr: dl_iterate_phdr reports the name the
// linker knows, which for libraries loaded through the app namespace is an
// absolute path, while the linker can also load the same object twice under
// different paths. Parsing maps lets us match on the basename and also gives
// us the mapping layout we need later for mprotect range calculation.
#pragma once

#include <stdint.h>
#include <stddef.h>
#include <string>
#include <vector>

namespace ukap {

struct Mapping {
    uint64_t start;
    uint64_t end;
    uint64_t offset;    // file offset of this mapping
    int prot;           // PROT_*
    std::string path;
};

// All mappings of the current process. Empty on failure.
std::vector<Mapping> read_maps();

// Base address (lowest mapping start) of the object whose basename equals
// `name`. Returns 0 if not present.
uint64_t find_module_base(const std::vector<Mapping>& maps, const char* name);

// True if [addr, addr+len) lies entirely inside a single mapping of `base`'s
// file that is currently mapped readable. Used before reading header data.
bool range_is_mapped(const std::vector<Mapping>& maps, uint64_t addr, size_t len);

}  // namespace ukap
