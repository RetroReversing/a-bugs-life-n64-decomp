#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to MusSetMasterVolume in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD17C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

extern s16 gMasterVolume0;
extern s16 gMasterVolume1;

/* Sets the master volume for each channel whose bit is set in channelMask (bit 0 -> gMasterVolume0, bit 1 -> gMasterVolume1). */ void setMasterVolume(s32 channelMask, s16 volume) {
    if (channelMask & 1) {
        gMasterVolume0 = volume;
    }
    if (channelMask & 2) {
        gMasterVolume1 = volume;
    }
}

