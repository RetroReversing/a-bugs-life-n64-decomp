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

extern s32 D_80092E50;
extern s32 D_801E1790;

void func_80000510_raw_slot_09(s32 *arg0) {
    s32 var_a0;
    s32 lit_1;
    void *var_v0;

    lit_1 = 1;
    var_a0 = 0x14;
    var_v0 = ((*(s16 *)((s8 *)(*(&D_801E1790 + *arg0)) + 4)) * 0x54) + (u8 *)&D_80092E50;
    do {
        (*(s16 *)((s8 *)var_v0 + 0x32)) = lit_1;
        var_a0 -= 1;
        var_v0 += 0x54;
    } while (var_a0 >= 0);
    (*(s16 *)((s8 *)var_v0 + 0x32)) = 0;
}

