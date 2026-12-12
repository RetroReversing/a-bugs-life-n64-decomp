#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8001902C();
s32 func_8002D058();
extern unsigned char D_80092D08[];
extern unsigned char D_801E1A2F;
void func_8002B30C(int *p) {
    int i, j = 0;
    for (i = 0; i < 8; i++) {
        func_8002D058(p[1], p[2] - 0x1CC0, p[3], j + 0x15, 6);
        j++;
        j &= -(j < 3);
    }
    p[8] = -0x600;
    func_8001902C(0x18, p + 1);
    if (D_80092D08[p[0] * 5 + D_801E1A2F] < 0x64) *(unsigned short *)((char *)p + 0x5C) |= 2;
    *(unsigned short *)((char *)p + 0x5C) &= 0xFF7F;
}
