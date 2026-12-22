#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8007FDA4 in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_80098804 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readDeltaSample in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct L8C774 { u8 pad0[0x30]; f32 f30; u8 pad34[0x5C]; f32 f90; } L8C774;
extern f64 D_80083968;

/* Reads one signed 8-bit delta from the stream, scales it by 1/100 and adds it to the predictor's current value, remembering the last delta; returns the advanced stream pointer. */ /* Reads one signed byte from src, scales it to a delta (value / 100), and adds it to state->f30, remembering the delta in state->f90; returns the advanced source pointer. */ u8 *readDeltaSample(L8C774 *predictor, u8 *srcPtr) {
    s32 sample;
    f32 sampleDelta;

    sample = *srcPtr++;
    if (sample & 0x80) {
        sample |= ~0xFF;
    }
    sampleDelta = (f32)sample / D_80083968;
    predictor->f30 = predictor->f30 - predictor->f90 + sampleDelta;
    predictor->f90 = sampleDelta;
    return srcPtr;
}

