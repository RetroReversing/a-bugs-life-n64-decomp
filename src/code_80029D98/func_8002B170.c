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

s32 func_8001902C();
s32 func_8002D2F0();
extern u16 D_800881A0;

void func_8002B170(void *arg0) {
    u16 *__base_D_800881A0;
    s32 var_s0;
    char *var_s2;
    u16 temp_a3;
    s32 temp;
    s32 const_a;
    s32 const_b;

    var_s0 = 0;
    const_a = -0x10;
    const_b = 0x1E;
    __base_D_800881A0 = &D_800881A0;
    { u16 *__fence___base_D_800881A0; __fence___base_D_800881A0 = __base_D_800881A0; var_s2 = __fence___base_D_800881A0; } do { } while (0);
    do {
        temp = var_s0 + 0x400;
        temp_a3 = *(u16 *)var_s2;
        var_s2 += 0x400;
        var_s0 += 0x200;
        func_8002D2F0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), (s32) (temp_a3 << 0x10) >> 0x15, 0, (s32) (((__base_D_800881A0)[temp & 0xFFF]) << 0x10) >> 0x15, const_a, const_b);
    } while (var_s0 < 0x1000);
    M2C_FIELD(arg0, s32 *, 0x20) = -0x600;
    do { func_8001902C(0x14, arg0 + 4); } while (0);
}

