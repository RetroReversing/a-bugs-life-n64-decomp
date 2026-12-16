#include "common_local_source_193273529323.h"

extern s32 D_801DDC8C;

/* Zeroes the 0xE000-byte scratch area that starts 0x208 bytes into D_801DDC8C. */
void clearScratchBuffer(void) {
    s32 i;
    s8 *p;

    i = 0;
    p = (void *)(D_801DDC8C);
    p = (void *)((char *)p + (s32)(0x208));
    do {
        *p = 0;
        i += 1;
        p += 1;
    } while (i <= 0xDFFF);
}
