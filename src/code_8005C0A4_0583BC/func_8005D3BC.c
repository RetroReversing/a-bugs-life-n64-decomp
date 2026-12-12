#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u32 **D_801DDC44;

void func_8005D3BC(u8 *src, s32 idx, s32 x, s32 y, s32 w, s32 h) {
    s32 k = (y & 0xC0) / 16 + (x & 0xC0) / 64;
    u32 *tbl;
    u32 addr;
    s32 type;
    s32 row, col;

    addr = (u32) D_801DDC44[idx];
    tbl = (u32 *) addr;
    addr = ((volatile u32 *) tbl)[k] & ~0x3F;
    type = ((volatile u32 *) tbl)[k] & 0x3F;
    if (type == 7) {
        x &= 0x3F;
        y &= 0x3F;
        for (row = 0; row < h; row++) {
            for (col = 0; col < w / 4; col++) {
                u16 c = (src[row * w / 2 + col * 2] << 8) | src[row * w / 2 + col * 2 + 1];
                ((u16 *) addr)[(row + y) * 16 + col + x / 4] = c;
            }
        }
    }
}

