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

extern f32 noiseStateScale;
extern s32 noiseState;

/* Advances noiseState by eight shift-register steps and returns scale times the state normalised to about [-0.5, 0.5). */ s32 scaleByNoiseState(s32 scale) {
    s32 shifted;
    s32 tapBits;
    s32 feedback;
    s32 step;

    step = 0;
    do {
        shifted = noiseState * 2;
        tapBits = noiseState & 0x48000000;
        feedback = (tapBits == 0x48000000) | (tapBits == 0x08000000);
        noiseState = shifted;
        step += 1;
        if (feedback != 0) {
            noiseState = shifted | 1;
        }
    } while (step < 8);
    return (s32) ((f32) scale * (((f32) noiseState / noiseStateScale) / noiseStateScale));
}

