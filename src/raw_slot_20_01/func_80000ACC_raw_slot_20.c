#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800113D4(void);
void func_80014580(void);
void func_80014758(void);
void func_8001CB24(void);
void func_80062CA0(void);
void func_80062D34(void);
s32 func_80062D60(void);
void func_80000DDC_raw_slot_20(void);
void func_800012A4_raw_slot_20(s32, s32);
s32 func_800009E8_raw_slot_20(void);
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
extern s32 D_80005EBC;
extern s32 D_80005EC4;
extern s32 D_80005ECC;
extern s32 D_800846CC;

s32 func_80000ACC_raw_slot_20(void) {
    s32 var_s0;
    s32 var_s3;

    func_80062CA0();
    var_s3 = 0;
    func_80000DDC_raw_slot_20();
    D_80005EC4 = 0;
    if (D_800846CC == 4) {
        var_s3 = 1;
        for (;;) {
            D_80005EBC = func_80003FC4_raw_slot_20(1);
            func_80062D34();
            var_s0 = func_800009E8_raw_slot_20();
            if (var_s0 == 2) {
                func_80062CA0();
                D_80005EBC = func_80003FC4_raw_slot_20(0x1E);
                func_80062D34();
                var_s0 = func_80062D60();
                func_80062CA0();
                D_80005EBC = 0;
                if (var_s0 != 1) {
                    continue;
                }
                for (var_s0 = 0; var_s0 < 4; var_s0++) {
                    func_80014580();
                    func_80014758();
                    if (D_800846CC != 4) {
                        D_800846CC = 1;
                        D_80005ECC = 0;
                        goto done;
                    }
                }
                D_80005EBC = func_80003FC4_raw_slot_20(0x1F);
                func_80062D34();
                func_800012A4_raw_slot_20(0xA, 0xB4);
                func_80062CA0();
                D_80005EBC = 0;
            } else if (var_s0 != 3) {
                func_80062CA0();
                D_800846CC = 0;
                func_80014758();
                if (D_800846CC != 4) {
                    break;
                }
                func_8001CB24();
                func_800113D4();
            } else {
                func_80062CA0();
                break;
            }
        }
    }
done:
    D_80005EBC = 0;
    func_80014758();
    return var_s3;
}

