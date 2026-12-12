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

extern s32 D_800994D0;
extern s32 D_801DDE84;
extern s16 D_801E1A1A;
extern char D_801E1F34[];

s32 func_8003586C(void) {
    s32 term;

    term = 0;
    if (D_801E1A1A < 0x100) {
        return term;
    }
    if (*(s16 *)(D_801E1F34 + (D_800994D0 * 0x30)) >= 0x68) {
        term = D_801DDE84 - 1;
        return D_800994D0 - term;
    } else {
        return 0;
    }
}

