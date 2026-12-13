#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_801DDC8C;

/* Zeroes the 0xE000-byte scratch area that starts 0x208 bytes into D_801DDC8C. */
void func_80000DDC_raw_slot_20(void) {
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
