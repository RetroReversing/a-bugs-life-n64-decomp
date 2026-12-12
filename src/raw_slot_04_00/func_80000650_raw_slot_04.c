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

s32 func_80034D30(void *, M2C_UNK *);               /* extern */
extern s32 D_801E19EC;
extern s32 D_801E19F0;
extern s16 D_801E1A10;
extern u8 D_801E1A28[];

void func_80000650_raw_slot_04(void) {
    if (M2C_FIELD(D_801E1A28, u16 *, 0) & 0x10) {
        M2C_FIELD(D_801E1A28, s32 *, -0x40) = 0xB1B54;
        D_801E19F0 = 0x28835;
        D_801E1A10 = 0x800;
        D_801E19EC = 0x7FFFFFFF;
        D_801E19EC = func_80034D30(D_801E1A28 - 0x40, D_801E1A28) - 0x100;
    }
}

