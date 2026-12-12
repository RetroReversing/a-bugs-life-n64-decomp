#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533066843 in project #212; rechecked locally. */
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

s32 func_8000C754(void *arg0, void *arg1, void *arg2) {
    s16 temp_t1;
    s32 temp_a1;
    s32 var_v0;
    s32 var_v0_2;
    s16 temp;

    temp = M2C_FIELD(arg0, s16 *, 0);
    temp_t1 = temp;
    temp_a1 = (s32) ((temp_t1 * (M2C_FIELD(arg1, s32 *, 0))) + (M2C_FIELD(arg0, s16 *, 2) * M2C_FIELD(arg1, s32 *, 4)) + (M2C_FIELD(arg0, s16 *, 4) * M2C_FIELD(arg1, s32 *, 8))) / 1024;
    M2C_FIELD(arg2, s16 *, 0) = (s16) (((s32) (temp_t1 * temp_a1) / 8192) - (M2C_FIELD(arg1, s32 *, 0)));
    var_v0 = M2C_FIELD(arg0, s16 *, 2) * temp_a1;
    if (var_v0 < 0) {
        var_v0 += 0x1FFF;
    }
    M2C_FIELD(arg2, s16 *, 2) = (s16) ((var_v0 >> 0xD) - M2C_FIELD(arg1, s32 *, 4));
    var_v0_2 = M2C_FIELD(arg0, s16 *, 4) * temp_a1;
    if (var_v0_2 < 0) {
        var_v0_2 += 0x1FFF;
    }
    M2C_FIELD(arg2, s16 *, 4) = (s16) ((var_v0_2 >> 0xD) - M2C_FIELD(arg1, s32 *, 8));
    return 1;
}

