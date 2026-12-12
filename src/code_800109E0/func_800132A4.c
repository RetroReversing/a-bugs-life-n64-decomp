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

M2C_UNK gfx_fixup_display_list(void *, void *, M2C_UNK);     /* extern */
extern s32 D_801C22E4;
extern void **D_801DDC40;

void func_800132A4(void) {
    void **var_s0;
    void *temp_v1;

    var_s0 = D_801DDC40;
    if (*var_s0 != NULL) {
        do {
            temp_v1 = (s32)*var_s0 + (s32)D_801DDC40;
            *var_s0 = temp_v1;
            gfx_fixup_display_list(temp_v1 + 8, temp_v1 + M2C_FIELD(temp_v1, s32 *, 4), -1);
            var_s0 += 1;
            D_801C22E4 += 1;
        } while (*var_s0 != NULL);
    }
}

