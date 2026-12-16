#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8003A044 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to applyVolumeDecay in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004731C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to applyVolumeDecay in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095414 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to applyVolumeDecay in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to applyVolumeDecay in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B1C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036A84 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Scales a volume by a 16.16 ratio raised to the power (delta >> 3), using repeated squaring. */ f32 applyVolumeDecay(f32 baseVol, s32 delta, s32 ratioHi, s32 ratioLo) {
    f32 result;
    f32 ratio;
    s32 steps;
    s32 bit;

    steps = delta >> 3;
    if (steps == 0) {
        return baseVol;
    }
    result = 1.0f;
    bit = 0;
    ratio = ((f32) (ratioHi << 0x10) + (f32) (ratioLo & 0xFFFF)) / 65536.0f;
loop_3:
    if (steps & 1) {
        result *= ratio;
    }
    steps = steps >> 1;
    if (steps != 0) {
        bit += 1;
        ratio *= ratio;
        if (bit >= 0x20) {

        } else {
            goto loop_3;
        }
    }
    return baseVol * result;
}

