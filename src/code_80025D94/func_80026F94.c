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

s32 func_8000C2A4(s32, s32);                        /* extern */
extern s32 D_801E1998;
extern s32 D_801E19A0;

void func_80026F94(const void *arg0) {
    s32 var_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 4);
    var_v1 = ((func_8000C2A4(M2C_FIELD(temp_s0, const s32 *, 4) - D_801E1998, M2C_FIELD(temp_s0, const s32 *, 0xC) - D_801E19A0) - (M2C_FIELD(temp_s0, const s32 *, 0x14))) + 0x800) & 0xFFF;
    if (var_v1 >= 0x800) {
        var_v1 -= 0x1000;
    }
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (((M2C_FIELD(temp_s0, const s32 *, 0x14)) + ((s32) ((var_v1 >> 4) + ((u32) var_v1 >> 0x1F)) >> 1)) & 0xFFF);
}

