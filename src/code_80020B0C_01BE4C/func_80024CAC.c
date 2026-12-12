#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533067096 in project #212; rechecked locally. */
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

extern M2C_UNK D_801E1790;

void func_80024CAC(void *arg0, s32 arg1, s16 arg2) {
    void *temp_a1;

    temp_a1 = *((M2C_UNK *)((s8 *)&D_801E1790 + ((s32) (arg1 << 0x10) >> 0xE)));
    if ((temp_a1 != NULL) && (M2C_FIELD(temp_a1, s16 *, 2) >= arg2)) {
        M2C_FIELD(((arg2 * 4) + temp_a1), M2C_UNK **, 8) = (void *) (M2C_FIELD(arg0, s32 *, 8) + (s32)arg0);
    }
}

