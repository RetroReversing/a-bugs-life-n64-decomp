#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80008008();
void func_800113D4();
void func_8001CAEC();
void func_80062CA0();
s32 func_800026D0_raw_slot_20();
s32 func_80002EB8_raw_slot_20();
s32 func_80003804_raw_slot_20();
s32 func_80017AB0();
extern s32 D_80005EC4;
extern s32 D_801DDC48;
extern s32 D_801E0634;
extern s32 func_800004C8_raw_slot_00;
extern s32 func_80008000;

s32 func_80003EBC_raw_slot_20(s32 arg0) {
    s32 var_s0;

    D_801DDC48 = -1;
    func_80008008((s32) &func_800004C8_raw_slot_00);
    var_s0 = 0;
    func_8001CAEC(0x80, 0x80, 0x80, 2);
    D_801E0634 = 0;
    if (arg0 == 1) goto case_1;
    if (arg0 < 2) goto check_0;
    if (arg0 == 3) goto case_3;
check_0:
    func_80017AB0(-0x13);
    for (;;) {
        var_s0 = func_80002EB8_raw_slot_20();
        if (var_s0 != 0) break;
        func_8001CAEC(0x80, 0x80, 0x80, 2);
    }
    goto tail;
case_1:
    var_s0 = func_800026D0_raw_slot_20();
    goto tail;
case_3:
    func_80003804_raw_slot_20();
tail:
    func_80062CA0();
    D_80005EC4 = 0;
    func_80008008((s32) &func_80008000);
    func_800113D4();
    func_800113D4();
    func_80017AB0(-0x12);
    return var_s0;
}

