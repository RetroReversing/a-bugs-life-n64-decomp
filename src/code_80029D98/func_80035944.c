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

extern M2C_UNK D_800994D0;
extern u8 D_801E1F36[];

s16 func_80035944(s32 arg0, u8 *arg1) {
    s16 var_v0;

    var_v0 = 0;
    if (*arg1 != 1) {
        return var_v0;
    }
    var_v0 = *(u16 *)(D_801E1F36 + (*(s32 *)((u8 *)&D_800994D0 + (arg0 * 0x14)) * 0x30));
    return var_v0;
}

