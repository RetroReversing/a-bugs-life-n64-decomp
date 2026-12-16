#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_80090D48 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in applyDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 loadDelayFxParams();
s32 alFxDefaultSetParam();
extern s32 delayFxPresetCount;
extern char delayFxPresetList[];
extern void *delayFxStatePtr;

/* Applies delay FX preset presetIndex to the synth and points its FX source at the delay state; returns 1 if the index is out of range, 0 otherwise. */ /* Applies delay FX preset presetIndex to the synth and points its FX source at the delay state; returns 1 if the index is out of range, 0 otherwise. */ s32 applyDelayFxPreset(s32 presetIndex) {
    s32 fxSource;

    if (presetIndex >= delayFxPresetCount) {
        return 1;
    }
    loadDelayFxParams(*(s32 *)(delayFxPresetList + (presetIndex * 4)));
    fxSource = M2C_FIELD(delayFxStatePtr, s32 *, 0x34);
    alFxDefaultSetParam(fxSource + 0x20, 1, fxSource);
    return 0;
}

