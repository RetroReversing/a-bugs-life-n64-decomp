#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E5F4 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in pushValueEvent in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK pushEventQueue(s8 *);                        /* extern */
extern s32 lastAudioEventValue;

/* Stores a value as the last event value and pushes a type-2 event carrying it onto the audio event queue. */ /* Stores a value as the last event value and pushes a type-2 event carrying it onto the audio event queue. */ void pushValueEvent(s32 value) {
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;

    __repair_frame.f14 = value;
    lastAudioEventValue = value;
    __repair_frame.f10 = 2;
    pushEventQueue(&__repair_frame);
}

