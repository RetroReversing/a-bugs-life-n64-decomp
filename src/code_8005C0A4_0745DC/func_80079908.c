#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C714 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

u8 *func_80079908(ObjW *arg0, u8 *p) {
    s32 v;

    v = *p++;
    if (v >= 0x80) {
        v &= 0x7F; v <<= 8; v |= *p++;
    }
    arg0->fAC = v;
    return p;
}

