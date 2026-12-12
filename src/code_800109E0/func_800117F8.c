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

extern u16 *D_801C4A7C[];

void func_800117F8(void) {
    u8 __repair_frame[8];
    s32 var_a0;
    u16 *var_v1;
    s32 temp;
    s32 temp2;
    s32 lim;
    s32 hi;

    { long long phantom_wide = var_a0; }
    {
    var_a0 = 0;
    temp2 = (s32) *D_801C4A7C[0];
    temp = temp2;
    var_v1 = (void *)((s8 *) D_801C4A7C[0]);
    }
    if (temp > 0) {
        lim = 0x14;
        hi = 0x80000000;
        var_v1 += 8;
        do {
            if (M2C_FIELD(var_v1, u8 *, 0) != lim) {
                M2C_FIELD(var_v1, s32 *, -8) = hi;
                M2C_FIELD(var_v1, u8 *, 0) = 0U;
            }
            var_a0 += 1;
            var_v1 += 8;
        } while (var_a0 < (s32) *D_801C4A7C[0]);
    }
}

