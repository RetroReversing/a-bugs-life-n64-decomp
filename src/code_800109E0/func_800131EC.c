#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533066902 in project #212; rechecked locally. */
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

void *gfx_fixup_display_list(void *, void *, M2C_UNK);       /* extern */
extern void *D_801C33E0;
extern s32 D_801C33E8;
extern void *D_801D1B10;

s32 func_800131EC(s32 arg0) {
    volatile u64 scratch;
    s32 temp_a0;
    s32 var_s0;
    void *temp_s1;
    void *var_a2;

    D_801C33E0 = D_801D1B10 + ((arg0 + 3) & ~3);
    temp_a0 = M2C_FIELD(D_801D1B10, s32 *, 0);
    var_s0 = 0;
    var_a2 = D_801D1B10 + ((temp_a0 * 8) + 8);
    temp_s1 = D_801D1B10 + M2C_FIELD(D_801D1B10, s32 *, 4);
    D_801C33E8 = temp_a0;
    if (temp_a0 > 0) {
        do {
            *(s32 *)((var_s0 * 4) + D_801C33E0) = var_a2;
            var_s0 += 1;
            var_a2 = gfx_fixup_display_list(var_a2, temp_s1, 4);
        } while (var_s0 < D_801C33E8);
    }
    return D_801C33E8 * 4;
}

