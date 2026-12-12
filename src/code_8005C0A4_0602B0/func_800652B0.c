#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000C68C(s32);
void func_800113D4(void);
void func_8001CAEC(s8, s8, s8, s8);
void func_80064380(void);
void func_8001CB24(void);
extern s16 D_801D87CA;

void func_800652B0(s32 arg0, s32 arg1, s32 arg2) {
    func_80064380();
    func_8000C68C(arg0);
    if (arg1 != 0) {
        arg2 = arg1 - arg2;
        do {
            func_800113D4();
            func_8001CB24();
            if (arg1 > 0) {
                arg1--;
            }
            if (arg1 == 0x17) {
                func_8001CAEC(0, 0, 0, 6);
            }
            if ((D_801D87CA & 0xF000) && (arg1 < arg2) && (arg1 >= 0x18)) {
                arg1 = 0x18;
            }
        } while (arg1 != 0);
    }
}

