#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80008008(void *);
void func_800113D4(void);
void func_80062CA0(void);
void func_80062D00(void);
void func_80062D34(void);
void func_80062D60();
void func_80000ACC_raw_slot_20();
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
#define func_800004C8_raw_slot_20 func_800004C8_raw_slot_00
void func_80004D70_raw_slot_20();
s32 func_80014498();
s32 func_80014758();
extern s32 D_80005EBC;
extern s32 D_80005ECC;
extern s32 D_800846CC;
extern s32 D_801C1BB8;
extern u16 D_801D87CA;
extern s32 D_801DDC48;
extern s32 D_801E0634;
extern void func_800004C8_raw_slot_20();
extern void func_80008000();

void func_800014CC_raw_slot_20(void) {
    s32 result;

    D_801DDC48 = 1;
    D_801E0634 = 0;
    func_80008008(func_800004C8_raw_slot_20);
    func_80062CA0();
    if (D_800846CC == 5) {
        D_80005EBC = func_80003FC4_raw_slot_20(4);
        func_80062D34();
        func_80062D60();
        func_80062D00();
    }
    result = func_80014758();
    if (result == 0 || D_800846CC == 4) {
        func_800113D4();
        func_800113D4();
        if (D_801D87CA & 8) {
            if (D_800846CC == 4) {
                func_80000ACC_raw_slot_20();
                result = func_80014758();
            }
            if (D_800846CC == 1) {
                func_80004D70_raw_slot_20();
            }
        } else if (D_800846CC == 4) {
            func_80000ACC_raw_slot_20();
        }
    } else {
        func_80000ACC_raw_slot_20();
    }
    if (result == 0) {
        result = func_80014498();
        if (result != 0) {
            if (result == -1) {
                D_80005ECC = 3;
            } else {
                D_80005ECC = 2;
            }
        }
    } else {
        if (D_800846CC == 4) {
            D_80005ECC = 3;
        } else {
            D_80005ECC = 1;
        }
    }
    D_801C1BB8 = 0;
    func_80062CA0();
    D_801DDC48 = -1;
    func_80008008(func_80008000);
}

