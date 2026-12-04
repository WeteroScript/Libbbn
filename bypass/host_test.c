/*
 * Host test for the freestanding patcher logic.
 *
 * Maps libkolson.so into this process at an arbitrary address, then runs the
 * exact same code path that runs on the device: parse /proc/self/maps for the
 * "libkolson.so" entry, verify the four sites, mprotect, write the new words.
 * Only the I-cache flush and the JNI entry points are compiled out.
 *
 *   gcc -std=c11 -O2 -Wall -Wextra -DKOLSON_HOST_TEST \
 *       -DSYS_read=0 -DSYS_write=1 -DSYS_close=3 -DSYS_openat=257 -DSYS_mprotect=10 \
 *       -o host_test host_test.c
 *   ./host_test libkolson.so
 */

#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

#include "kolson_bypass_bare.c"

int main(int argc, char **argv)
{
    const char *path = argc > 1 ? argv[1] : "libkolson.so";

    int fd = open(path, O_RDONLY);
    if (fd < 0) {
        fprintf(stderr, "open %s: %s\n", path, strerror(errno));
        return 1;
    }
    struct stat st;
    if (fstat(fd, &st) != 0 || st.st_size <= 0) {
        fprintf(stderr, "fstat failed\n");
        return 1;
    }

    void *img = mmap(NULL, (size_t)st.st_size, PROT_READ | PROT_EXEC, MAP_PRIVATE, fd, 0);
    if (img == MAP_FAILED) {
        fprintf(stderr, "mmap: %s\n", strerror(errno));
        return 1;
    }
    printf("mapped %s at %p (%lld bytes)\n", path, img, (long long)st.st_size);

    u32 before[NPATCHES];
    for (unsigned i = 0; i < NPATCHES; i++)
        before[i] = rd32((const u8 *)img + kPatches[i].offset);

    int rc = kolson_bypass_refresh();
    printf("kolson_bypass_refresh() = %d (0 expected)\n", rc);

    int failures = 0;
    for (unsigned i = 0; i < NPATCHES; i++) {
        u32 after = rd32((const u8 *)img + kPatches[i].offset);
        int ok = after == kPatches[i].replace;
        printf("  %-8s 0x%08x  %08x -> %08x  %s\n", kPatches[i].name,
               kPatches[i].offset, before[i], after, ok ? "ok" : "FAIL");
        if (!ok) failures++;
    }

    munmap(img, (size_t)st.st_size);
    close(fd);

    if (rc == 0 && failures == 0) {
        printf("result: %lu/%lu sites patched in mapped image\n", (unsigned long)NPATCHES, (unsigned long)NPATCHES);
        return 0;
    }
    printf("result: failure\n");
    return 1;
}
