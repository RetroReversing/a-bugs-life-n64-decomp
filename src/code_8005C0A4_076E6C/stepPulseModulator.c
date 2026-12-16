#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #158913791769 in project #37; rechecked locally. */
/* adapted from similar verified C in func_80088D88 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80097548 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EAE8 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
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

/* Counts down the modulator's current segment; when it ends, toggles between the on and off levels and reloads the matching segment length. Returns the current level. */ f32 stepPulseModulator(void *modulator) {
    u8 ticksLeft;

    ticksLeft = M2C_FIELD(modulator, u8 *, 0xD0) - 1;
    M2C_FIELD(modulator, u8 *, 0xD0) = ticksLeft;
    if (!(ticksLeft & 0xFF)) {
        if (M2C_FIELD(modulator, s8 *, 0xD1) == 0) {
            M2C_FIELD(modulator, s8 *, 0xD1) = (s8) M2C_FIELD(modulator, u8 *, 0xD8);
            M2C_FIELD(modulator, u8 *, 0xD0) = (u8) M2C_FIELD(modulator, u8 *, 0xCE);
        } else {
            M2C_FIELD(modulator, s8 *, 0xD1) = 0;
            M2C_FIELD(modulator, u8 *, 0xD0) = (u8) M2C_FIELD(modulator, u8 *, 0xCF);
        }
    }
    return (f32) M2C_FIELD(modulator, s8 *, 0xD1);
}

