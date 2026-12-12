#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 words[8]; } Entry20;
typedef s32 M2C_UNK;

extern M2C_UNK func_800004C8_raw_slot_00;
s32 D_80003FC4(s32);
s32 func_80000ACC_raw_slot_20(void);
void func_80008008(s32);
void func_80011920(void);
s32 func_80014758(void);
s32 func_80014968(void);
s32 func_800149F0(s32);
void func_80014D54(void);
void func_80062CA0(void);
void func_80062D34(void);
void func_80062D60(void);
extern s32 D_80005EBC;
extern s32 D_800846CC;
extern Entry20 D_801BE0A8;
extern s32 D_801C1BB8;
extern Entry20 D_801D2160[];
extern s32 D_801DDC48;
extern s32 D_801E0634;

s32 func_80001B94_raw_slot_20(void) {
    s32 result;
    s32 index;

    D_801DDC48 = -1;
    func_80008008((s32) &func_800004C8_raw_slot_00);
    D_801E0634 = 0;
    D_80005EBC = D_80003FC4(0xE);
    func_80011920();
    result = func_80014758();
    func_80000ACC_raw_slot_20();
    if (D_800846CC != 4) {
        if (result != 0) {
            goto error;
        }
        index = func_80014968();
        if (index != -1) {
            func_80014D54();
            D_801BE0A8 = D_801D2160[index];
            result = func_800149F0(index);
            switch (result) {
            case 2:
                D_801C1BB8 = 0;
                func_80062CA0();
                D_80005EBC = D_80003FC4(3);
                func_80062D34();
                func_80062D60();
                break;
            case 0:
                D_801C1BB8 = 0;
                return 1;
            default:
                goto error;
            }
        } else {
            func_80062CA0();
            D_80005EBC = D_80003FC4(0xF);
            func_80062D34();
            func_80062D60();
        }
        goto done;
error:
        func_80062CA0();
        D_80005EBC = D_80003FC4(5);
        func_80062D34();
        func_80062D60();
        func_80062CA0();
done:
        func_80062CA0();
        D_80005EBC = 0;
    }
    return 0;
}

