#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533067886 in project #212; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80062CA0();        /* extern */
s32 func_80062D60();            /* extern */
M2C_UNK func_80000ACC_raw_slot_20();        /* extern */
s32 D_80003FC4(M2C_UNK);     /* extern */
M2C_UNK func_80014440();                            /* extern */
M2C_UNK func_80014758();                            /* extern */
M2C_UNK func_80062D34();              /* extern */
extern s32 D_80005EBC;
extern s32 D_80005ED0;
extern s32 D_800846CC;
extern s32 D_801C1BB8;
extern s32 D_801C4694;
extern s32 D_801EB9AC;

void func_800024CC_raw_slot_20(void) {
for (;;)
{
    if (D_801C4694 == 0) {
        func_80014758();
        func_80000ACC_raw_slot_20();
        if (D_800846CC != 4) {
            if (D_801C4694 != 0) {
                D_801C1BB8 = 1;
                goto block_6;
            }
        } else {
            goto block_14;
        }
    } else {
        func_80014440();
block_6:
        if (D_801EB9AC == 0) {
            if (D_801C1BB8 != 0) {
                func_80014758();
            }
            if (D_801EB9AC != 0) {
                goto block_10;
            }
        } else {
block_10:
            D_801EB9AC = 0;
            D_801C1BB8 = 0;
        }
        if (D_801C1BB8 != 0) {
            D_801C1BB8 = 0;
            D_80005ED0 = 1;
            D_80005EBC = D_80003FC4(0x1A);
            func_80062D34();
            func_80062D60();
            func_80062CA0();
            D_80005EBC = D_80003FC4(0x11);
            func_80062D34();
            if (func_80062D60() == 2) {
                func_80062CA0();
                D_80005EBC = D_80003FC4(0x12);
                func_80062D34();
                func_80062D60();
                func_80014758();
                func_80000ACC_raw_slot_20();
                if (D_800846CC == 4) {
block_14:
                    D_801EB9AC = 0;
                    D_801C1BB8 = 0;
                    D_801C4694 = 0;
                    return;
                }
                D_801C1BB8 = 0;
                goto block_17;
            }
            func_80014758();
            func_80000ACC_raw_slot_20();
block_17:
            func_80062CA0();
            D_80005EBC = 0;
            D_80005ED0 = 0;
            if (!((D_801C1BB8 == 0) || (D_801EB9AC != 0))) {
                continue;
            } else {

            }
        }
    }
break;
}
}

