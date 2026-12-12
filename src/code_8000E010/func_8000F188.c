#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000EF3C(s32, s32, s32, s32);
void func_80017EDC(s32, s32, s32, s32, s32, s32);
extern s32 D_800842E4;
extern s16 D_801C5740;
extern s16 D_801E0420;
extern s32 D_801E0638;
extern s32 D_801E1E88;
extern s32 D_801E1EF8;

void func_8000F188(void) {
    s32 x;
    s32 k;
    s32 a;
    s32 b;

    if (D_801E1E88 != 0) {
        k = 60;
        a = D_801E1EF8 * k + 60;
        b = D_801E0638;
        b++;
        x = a - b;
        if (x < 60 && D_801C5740 == 0) {
            x = 0;
            D_801C5740 = 4;
            D_801E0420 = 60;
        }
        x &= ~x >> 31;
        x = x / k;
        if (x < 11 && x != D_800842E4) {
            func_80017EDC(-14, 0x80, 0x80, 0, 0, 0x1000);
        }
        func_8000EF3C(x, 0xFA, 0x6E, 1);
        D_800842E4 = x;
    }
}
