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

void func_80020E4C(s32, s32, s32, s32, s32, s32, u16); /* matched callee */
M2C_UNK func_80019534(s32, M2C_UNK);                /* extern */
extern s32 D_8009BBF0;
extern s32 D_8009BBF4;
extern s32 D_8009BBF8;
extern s16 D_8009BC04;
extern u8 *D_801BE0DC;
extern s32 D_801C49A8[];
extern s16 D_801C4A84;
extern s16 D_801C5740;
extern s32 D_801D1A88;
extern s32 D_801D2360;
extern s16 D_801D87CA;
extern s32 D_801DCFE0;
extern s32 D_801DCFE4;
extern s32 D_801E19C4;
extern s32 D_801E19CC;
extern s32 D_801EA6B8;
extern s32 D_801ECDF4;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_80020B20_temp_s0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80020B20_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80020B20_temp_v0;

void func_80020B20(void) {
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    u8 *temp_v1_2;
    void *temp_a1;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = D_801C49A8[D_801D1A88];
    if ((D_801EA6B8 != 0) & (D_801EA6B8 >= -0x13)) {
        (&D_801E19CC)[-2] = 0;
        D_801E19CC = 0;
    }
    if (D_801EA6B8 == -1) {
        func_80020E4C((((Rec_func_80020B20_temp_s0 *) temp_s0)->m10) << 5, (((Rec_func_80020B20_temp_s0 *) temp_s0)->m14) << 5, (((Rec_func_80020B20_temp_s0 *) temp_s0)->m18) << 5, (((Rec_func_80020B20_temp_s0 *) temp_s0)->m4) << 5, (((Rec_func_80020B20_temp_s0 *) temp_s0)->m8) << 5, (((Rec_func_80020B20_temp_s0 *) temp_s0)->mC) << 5, 2U);
        D_801EA6B8 = -2;
    }
    if (D_801C4A84 == 0) {
        if (D_801EA6B8 == -2) {
            D_801EA6B8 = 0x1F8;
        }
    }
    if (D_801EA6B8 == 0x19) {
        (*(u16 *)&D_8009BC04) = 4;
    }
    if (D_801EA6B8 >= 0x39) {
        temp_a2 = 0x10C - ((s32) D_801EA6B8 / 2);
        temp_v1 = temp_a2 >> 4;
        temp_a1 = temp_s0 + (temp_v1 * 0xC);
        temp_t0 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->m4);
        temp_v0 = temp_s0 + ((temp_v1 + 1) * 0xC);
        temp_a2_2 = temp_a2 & 0xF;
        temp_a3 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->m8);
        temp_a1_2 = (((Rec_func_80020B20_temp_a1 *) temp_a1)->mC);
        temp_t0 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->m4 - temp_t0) * temp_a2_2) >> 4;
        temp_a3 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->m8 - temp_a3) * temp_a2_2) >> 4;
        temp_a1_2 += ((((Rec_func_80020B20_temp_v0 *) temp_v0)->mC - temp_a1_2) * temp_a2_2) >> 4;
        D_8009BBF0 = temp_t0 << 5;
        D_8009BBF4 = temp_a3 << 5;
        D_8009BBF8 = temp_a1_2 << 5;
        if ((D_801DCFE4 >= 0) && (D_801DCFE0 == 0)) {
            D_801D2360 = D_801DCFE4;
        }
    }
    if (D_801EA6B8 == 0xC0) {
        if (D_801ECDF4 == 5) {
            var_a0 = 0x5B;
          func_80019534(var_a0, 0);
        } else if ((D_801ECDF4 != 0xF) && (var_a0 = 0x47, (D_801D1A88 == 1))) {

          func_80019534(var_a0, 0);
        } else {
            temp_v1_2 = D_801BE0DC;
            D_801BE0DC = temp_v1_2 + 1;
            var_a0 = ((*temp_v1_2 & 1) * 2);
            var_a0 |= 0x48;
          func_80019534(var_a0, 0);
        }
    }
    if (D_801EA6B8 > 0) {
        if (((u32) (D_801EA6B8 - 0x1B) < 0x19DU) && (D_801D87CA & 0xF000)) {
            D_801EA6B8 = 0x1A;
        }
        if (D_801C5740 == 0) {
            D_801EA6B8 -= 1;
        }
        if (D_801EA6B8 == 0) {
            D_801EA6B8 = -0xF0;
        }
    }
    if (D_801EA6B8 < -0x14) {
        temp_v1_3 = D_801EA6B8 + 1;
        D_801EA6B8 = temp_v1_3;
        if (temp_v1_3 == -0x14) {
            D_801EA6B8 = 0;
        }
    }
}

