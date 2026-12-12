#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern f32 D_800829E0;
extern s16 D_80084BC0[];

f32 func_80017D7C(s32 arg0) {
    s32 pad[1];
    s32 i;
    s32 m;
    s32 a;
    s32 b;

    i = arg0 / 128 - 15;
    m = -(i > 0);
    i &= m;
    if (i >= 0x1E) {
        i = 0x1D;
    }
    a = D_80084BC0[i];
    b = D_80084BC0[i + 1];
    i = arg0 & 0x7F;
    i = a + (b - a) * i / 128;
    return (f32)i / D_800829E0;
}

