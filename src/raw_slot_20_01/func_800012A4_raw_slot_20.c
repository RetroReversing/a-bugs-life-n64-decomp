#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800113D4(void);
void func_8001CB24(void);
extern u16 D_8009BFF0;
extern u16 D_801D87CA;

void func_800012A4_raw_slot_20(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1; i++) {
        if (i > arg0 && (D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000)) {
            break;
        }
        func_8001CB24();
        func_800113D4();
    }
}

