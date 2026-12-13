#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_800096F0 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets count bytes starting at dst to value. */ void func_80008FC8(s8 *dst, s8 value, s32 count) {
    u8 __repair_frame[8];
    s32 i;
    s8 *p;

    p = dst;
    i = 0;
    if (count > 0) {
        do {
            *p = value;
            i += 1;
            p += 1;
        } while (i < count);
    }
}

