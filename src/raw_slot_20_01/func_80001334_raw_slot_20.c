#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80008008();
void func_8001CAEC();
void func_80062CA0();
void func_80062D34();
s32 func_800012A4_raw_slot_20();
s32 D_80003FC4();
s32 func_80014498();
s32 func_80014758();
extern s32 D_80005EAC;
extern s32 D_80005EBC;
extern s32 D_80005ECC;
extern s32 D_800846CC;
extern s32 D_801DDC48;
extern s32 D_801E0634;
extern s32 func_800004C8_raw_slot_00;
extern s32 func_80008000;

void func_80001334_raw_slot_20(void) {
    s32 temp_v0;
    s32 temp_v1;

    D_801DDC48 = -1;
    func_80008008((s32) &func_800004C8_raw_slot_00);
    D_801E0634 = 0;
    D_80005EAC = 1;
    func_8001CAEC(0x80, 0x80, 0x80, 2);
    func_800012A4_raw_slot_20(0x3C, 0x12C);
    do {
func_80062CA0();
    D_80005EAC = 0;
    D_80005EBC = D_80003FC4(0x32);
    func_8001CAEC(0x80, 0x80, 0x80, 2);
    func_800012A4_raw_slot_20(0x1E, 0x258);
} while (0);
    do {
func_80062CA0();
    func_80014758();
    if (D_800846CC == 1) {
        D_80005ECC = 0;
    }
    temp_v0 = func_80014498();
    if ((temp_v0 != 0)) {
        if ((temp_v0 != -1)) {
            D_80005ECC = 2;
        }
    }
    temp_v1 = D_80005ECC;
    if (temp_v1 != 0) {
        if (temp_v1 == 1) {
            D_80005EBC = D_80003FC4(0x1B);
        }
        if (D_80005ECC == 2) {
            D_80005EBC = D_80003FC4(0x1C);
        }
        if (D_80005ECC == 3) {
            D_80005EBC = D_80003FC4(0x1D);
        }
        func_80062D34();
        func_800012A4_raw_slot_20(0x2D, 0x12C);
        func_80062CA0();
    }
    func_80008008((s32) &func_80008000);
} while (0);
}

