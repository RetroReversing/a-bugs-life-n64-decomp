#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_8008A744;
extern s32 D_80092CC4;
extern u8 *D_801C48B8[];
extern s32 D_801D87CC;
extern u8 **D_801ECDC4;

s32 func_800614AC(s32 arg0) {
    s32 idx;
    u8 *p;

    if (arg0 >= 0x64) {
        idx = arg0 - 0x50;
    } else if ((u32)(arg0 - 0x42) < 0x10U) {
        idx = arg0 - 0x3E;
    } else if ((u32)(arg0 - 0x1F) < 0x22U) {
        idx = 0x1D - arg0;
    } else {
        goto fail;
    }
    if (idx < 0) {
        arg0 = ~idx;
        if (arg0 >= D_80092CC4) goto fail;
        p = D_801C48B8[arg0];
    } else {
        if (idx >= D_801D87CC) goto fail;
        p = D_801ECDC4[idx];
    }
    if (p[0] == 0x58) {
fail:
        return -1;
    }
    if (p[0] == 0x53) {
        D_8008A744 = p[1];
    }
    return idx;
}

