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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80018A5C(void);        /* extern */
extern struct { u16 value; } D_801BE11E;
extern u16 D_801BE122;
extern u8 D_801BE123;
extern u32 D_801BE914;
extern u16 D_801BE916;
extern u8 D_801BEB1F;

void func_800189D8(void) {
    s8 temp_v0;

    D_801BE11E.value &= D_801BE916;
{
u8 *held_D_801BEB1F = &D_801BEB1F;
temp_v0 = (*held_D_801BEB1F) - D_801BE123;
    (*held_D_801BEB1F) = temp_v0;
}
    if (temp_v0 < 0) {
        func_80018A5C();
    }
    D_801BE914 = (u32) D_801BE914 >> (D_801BE122 & 0x1F);
}

