#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alResampleNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045944 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

s32 alFilterInit();
s32 alHeapDBAlloc();
extern s32 alResamplePull;
extern s32 alResampleParam;

/* Initialises a resampler: sets up its filter, allocates a 0x20-byte-element block from the heap, and resets its state with a unity ratio. */ void alResampleNew(void *resample, s32 heap) {
    alFilterInit(resample, &alResamplePull, &alResampleParam, 1);
    M2C_FIELD(resample, s32 *, 0x14) = alHeapDBAlloc(0, 0, heap, 1, 0x20);
    M2C_FIELD(resample, s32 *, 0x20) = 0;
    M2C_FIELD(resample, s32 *, 0x24) = 1;
    M2C_FIELD(resample, s32 *, 0x30) = 0;
    M2C_FIELD(resample, s32 *, 0x1C) = 0;
    M2C_FIELD(resample, s32 *, 0x28) = 0;
    M2C_FIELD(resample, s32 *, 0x2C) = 0;
    M2C_FIELD(resample, f32 *, 0x18) = 1.0f;
}

