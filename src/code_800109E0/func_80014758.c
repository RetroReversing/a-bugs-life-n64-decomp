#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

void func_800143F8(s32); /* matched callee */
void func_800145B8(void); /* matched callee */
void func_80014650(void); /* matched callee */
s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
M2C_UNK func_80014D54();                            /* extern */
s32 osMotorInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
s32 osPfsInitPak(M2C_UNK *, M2C_UNK *, M2C_UNK);    /* extern */
extern s32 D_800846AC;
extern s32 D_800846CC;
extern M2C_UNK D_8008F2C8;
extern s32 D_801C1BA0;
extern s32 D_801C1BB8;
extern s32 D_801C4694;
extern s32 D_801D3E28;
extern s32 D_801DDD58;
extern M2C_UNK D_801EA2C0;
extern s32 D_801EB9AC;

s32 func_80014758(void) {
    s32 sp10;
    s32 var_s0;

    D_800846CC = 0;
    func_800145B8();
    if (osPfsFreeBlocks(&D_8008F2C8, &sp10) == 2) {
        D_801C1BB8 = 1;
    }
    var_s0 = osPfsInitPak(&D_801EA2C0, &D_8008F2C8, 0);
    if (var_s0 == 2) {
        if (D_801C1BB8 == 1) {
            var_s0 = osPfsInitPak(&D_801EA2C0, &D_8008F2C8, 0);
        }
        D_801C1BB8 = 1;
        D_800846CC = 1;
    }
    do { func_80014650();
    if (var_s0 == 0) {
        D_801C4694 = 1;
        D_800846CC = 1;
        func_80014D54();
        break;
    }
    if ((u32) (var_s0 - 0xA) < 2U) {
        D_801C1BB8 = 0;
        func_800145B8();
        if (osMotorInit(&D_801EA2C0, &D_8008F2C8, 0) != 0) {
            D_801DDD58 = 0;
            D_800846CC = 4;
        } else {
            D_800846CC = 2;
            func_800143F8(0);
            D_801C1BA0 = 0;
            D_801D3E28 = 0;
            D_801DDD58 = 1;
            D_800846AC = 1;
            D_801EB9AC = 1;
        }
        func_80014650();
    } } while (0);
    return var_s0;
}

