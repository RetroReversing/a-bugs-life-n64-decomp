#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alSynAllocFX in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048BE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C934 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK appendSynFxEntry(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFxDefaultSetParam(s32, M2C_UNK, s32);           /* extern */

/* Allocates FX slot fxIndex (0x4C bytes each) from the synth's FX pool, initialises it, and returns its handle. */ s32 alSynAllocFX(void *arg0, s16 fxIndex, M2C_UNK arg2, M2C_UNK arg3) {
    s32 slot;
    s32 slotOffset;

    slotOffset = fxIndex * 0x4C;
    alFxNew(M2C_FIELD(arg0, s32 *, 0x34) + slotOffset + 0x20, arg2, arg3);
    slot = M2C_FIELD(arg0, s32 *, 0x34) + slotOffset;
    alFxDefaultSetParam(slot + 0x20, 1, slot);
    appendSynFxEntry(M2C_FIELD(arg0, s32 *, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(arg0, s32 *, 0x34) + slotOffset + 0x20;
}

