#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800907DC in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in synAllocFx in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynAllocFX in PENNY RACERS (matched), with its names changed by decompdecomp */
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

M2C_UNK initDelayFx(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK appendSynFxEntry(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFxDefaultSetParam(s32, M2C_UNK, s32);           /* extern */

/* Initialises the FX slot at fxIndex in the synth's 0x4C-byte FX table, then returns a pointer to that slot's data. */ /* Initialises the FX slot at fxIndex in the synth's 0x4C-byte FX table, then returns a pointer to that slot's data. */ s32 synAllocFx(void *synth, s16 fxIndex, M2C_UNK delayA, M2C_UNK delayB) {
    s32 fxData;
    s32 slotOffset;

    slotOffset = fxIndex * 0x4C;
    initDelayFx(M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20, delayA, delayB);
    fxData = M2C_FIELD(synth, s32 *, 0x34) + slotOffset;
    alFxDefaultSetParam(fxData + 0x20, 1, fxData);
    appendSynFxEntry(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20;
}

