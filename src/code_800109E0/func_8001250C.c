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

extern void *D_80099168;
extern s32 D_801ECDF4;

void func_8001250C(void) {
    char *var_a1;
    s32 temp_v1;
    s32 var_a0;

    D_801ECDF4 = 0;
    M2C_FIELD(D_80099168, u16 *, 0) = 0xFFFF;
    var_a0 = 2;
    var_a1 = D_80099168 + 4;
    M2C_FIELD(D_80099168, u16 *, 2) = 0xFFFF;
    do {
        temp_v1 = 0x10000 / var_a0;
        var_a0 += 1;
        *(s16 *)var_a1 = (s16) temp_v1;
        var_a1 += 2;
    } while (var_a0 < 0x2000);
}

