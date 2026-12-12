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

M2C_UNK func_800115F0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800269F4(M2C_UNK *, s32, s16 *, void *); /* extern */
extern s32 D_80086F44;
extern M2C_UNK D_801DF228;
extern s32 D_801DF2EC;
extern s32 D_801DF2F0;
extern s8 D_801DF2F4;
extern s8 D_801DF2F5;
extern s32 D_801DF2F8;
extern s16 D_801E1A26;
extern u8 D_801E1A39;
extern s32 D_801E1E88;
extern M2C_UNK func_800010B0_raw_slot_19;
extern M2C_UNK func_80001674_raw_slot_20;

void func_80000524_raw_slot_11(void) {
    s16 *__base_D_801E1A26;
    s16 *temp_a2;
    s32 *var_a0;
    s32 var_a1;
    void *temp_a3;
    s16 *temp;

    __base_D_801E1A26 = &D_801E1A26;
    temp = __base_D_801E1A26 - 0x47;
    temp_a2 = temp;
    if ((*__base_D_801E1A26) == 0x39) {
        (*__base_D_801E1A26) = 0x38;
    }
    var_a0 = (u8 *)&func_800010B0_raw_slot_19 + 0x1E8;
    var_a1 = 0;
    temp_a3 = var_a0 + 0x190;
    M2C_FIELD(&func_800010B0_raw_slot_19, s32 *, 0x1D4) = 0xB4;
    M2C_FIELD(&func_80001674_raw_slot_20, s32 *, 0x264) = 0x3C;
    M2C_FIELD(&func_80001674_raw_slot_20, s32 *, 0x270) = 0xF;
    M2C_FIELD(&func_80001674_raw_slot_20, s32 *, 0x26C) = 0;
    M2C_FIELD(&func_80001674_raw_slot_20, s32 *, 0x274) = 0x1E;
    M2C_FIELD(&func_800010B0_raw_slot_19, s32 *, 0x1D0) = 0;
    M2C_FIELD(&func_800010B0_raw_slot_19, s32 *, 0x1D8) = 0;
    M2C_FIELD(&func_800010B0_raw_slot_19, s32 *, 0x1DC) = 0;
    M2C_FIELD(&func_800010B0_raw_slot_19, s32 *, 0x1E0) = (s32) D_801E1A39;
    do {
        *var_a0 = M2C_FIELD(temp_a2, s32 *, 0);
        *var_a0 = M2C_FIELD(temp_a2, s32 *, 4);
        var_a0 += 4;
        *((M2C_UNK *)((s8 *)&func_800010B0_raw_slot_19 + 0x1F0 + var_a1)) = M2C_FIELD(temp_a2, s32 *, 8);
        var_a1 += 0x10;
    } while ((s32) var_a0 < (s32) temp_a3);
    func_800269F4(&D_801DF228, var_a1, temp_a2, temp_a3);
    D_801DF2F0 = 0;
    D_801DF2EC = 0;
    (*(u8 *)&D_801DF2F4) = 0xC0;
    (*(u8 *)&D_801DF2F5) = 0xC0;
    D_801DF2F8 = D_80086F44;
    if (D_801E1E88 != 0) {
        func_800115F0(0x15, 0x1C, 0x15, 0x1C);
    }
}

