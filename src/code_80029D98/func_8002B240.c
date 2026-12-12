#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 func_8002D2F0();
extern u16 D_800881A0[];

void func_8002B240(s32 *arg0) {
    s32 i;
    for (i = 0; i < 0x1000; i += 0x200) {
        func_8002D2F0(arg0[0], arg0[1], arg0[2],
                      (s16)D_800881A0[i] >> 6, -0x400,
                      (s16)D_800881A0[(i + 0x400) & 0xFFF] >> 6, 0x40, 0x2C);
    }
}

