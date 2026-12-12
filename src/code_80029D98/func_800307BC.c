#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533067190 in project #212; rechecked locally. */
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

void func_800307BC(void *arg0, void *arg1, void *arg2) {
    s16 temp_a2;
    s16 temp_t2;
    s32 temp_a0;
    s32 temp_lo;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;

    temp_a2 = M2C_FIELD(arg1, s16 *, 0);
    temp_t2 = M2C_FIELD(arg0, s16 *, 0);
    var_a1 = (temp_t2 * -temp_a2) + (M2C_FIELD(arg0, s16 *, 2) * -M2C_FIELD(arg1, s16 *, 2)) + (M2C_FIELD(arg0, s16 *, 4) * -M2C_FIELD(arg1, s16 *, 4));
    if (var_a1 < 0) {
        var_a1 += 0x3FF;
    }
    temp_a0 = var_a1 >> 0xA;
    temp_lo = temp_t2 * temp_a0;
    var_v0 = temp_lo >> 0x11;
    if (temp_lo < 0) {
        s32 temp;
        temp_lo += 0x1FFFF;
        temp = (s32) (temp_lo) >> 0x11;
        var_v0 = temp;
    }
    M2C_FIELD(arg2, s16 *, 0) = (s16) (temp_a2 + var_v0);
    var_v1 = M2C_FIELD(arg0, s16 *, 2) * temp_a0;
    if (var_v1 < 0) {
        var_v1 += 0x1FFFF;
    }
    M2C_FIELD(arg2, s16 *, 2) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 2) + (var_v1 >> 0x11));
    var_v1_2 = M2C_FIELD(arg0, s16 *, 4) * temp_a0;
    if (var_v1_2 < 0) {
        var_v1_2 += 0x1FFFF;
    }
    M2C_FIELD(arg2, s16 *, 4) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 4) + (var_v1_2 >> 0x11));
}

