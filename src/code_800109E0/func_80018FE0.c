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

/* Clamps a turn rate (0x1000 is one full turn) to at most 0x400, folding values from the top quarter of the range, and sets a zero rate to 0x40 so it never stalls. */ void func_80018FE0(s16 *turnRate) {
    s16 rate;
    s16 clamped;

    rate = *turnRate;
    if (rate >= 0xC00) {
        clamped = 0x1000 - rate;
        goto block_3;
    }
    if (rate >= 0x401) {
clamped = 0x400;
block_3:
        *turnRate = clamped;
    }
    if (*turnRate == 0) {
        *turnRate = 0x40;
    }
}

