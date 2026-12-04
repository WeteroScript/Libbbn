// ukap/maps.cpp
#include "maps.h"

#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <sys/mman.h>

namespace ukap {
namespace {

const char* basename_of(const char* path) {
    const char* slash = strrchr(path, '/');
    return slash ? slash + 1 : path;
}

}  // namespace

std::vector<Mapping> read_maps() {
    std::vector<Mapping> out;
    FILE* f = fopen("/proc/self/maps", "re");
    if (!f) return out;

    char line[512];
    while (fgets(line, sizeof(line), f)) {
        uint64_t start = 0, end = 0, offset = 0;
        char perms[8] = {0};
        unsigned long inode = 0;
        int path_off = 0;
        // 7f2a3c0000-7f2a3c2000 r-xp 00000000 fd:01 1234   /system/lib64/libc.so
        if (sscanf(line, "%lx-%lx %7s %lx %*s %lu %n",
                   &start, &end, perms, &offset, &inode, &path_off) < 5) {
            continue;
        }
        Mapping m{};
        m.start = start;
        m.end = end;
        m.offset = offset;
        m.prot = 0;
        if (perms[0] == 'r') m.prot |= PROT_READ;
        if (perms[1] == 'w') m.prot |= PROT_WRITE;
        if (perms[2] == 'x') m.prot |= PROT_EXEC;
        if (path_off > 0 && path_off < static_cast<int>(sizeof(line))) {
            const char* p = line + path_off;
            size_t len = strlen(p);
            while (len && (p[len - 1] == '\n' || p[len - 1] == ' ')) --len;
            m.path.assign(p, len);
        }
        out.push_back(std::move(m));
    }
    fclose(f);
    return out;
}

uint64_t find_module_base(const std::vector<Mapping>& maps, const char* name) {
    uint64_t base = 0;
    for (const auto& m : maps) {
        if (m.path.empty()) continue;
        if (strcmp(basename_of(m.path.c_str()), name) != 0) continue;
        if (m.offset != 0) continue;
        if (m.start < base || base == 0) base = m.start;
    }
    return base;
}

bool range_is_mapped(const std::vector<Mapping>& maps, uint64_t addr, size_t len) {
    if (len == 0) return false;
    uint64_t last = addr + len - 1;
    if (last < addr) return false;
    for (const auto& m : maps) {
        if (addr >= m.start && last < m.end) return true;
    }
    return false;
}

}  // namespace ukap
