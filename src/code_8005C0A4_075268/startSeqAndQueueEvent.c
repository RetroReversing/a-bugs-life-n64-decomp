#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008DBA8 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in startSeqAndNotify in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK queueSeqStartEvent(s32);                         /* extern */
s32 seqStartChannels();                                /* extern */

/* Starts a sequence and posts its new id to the audio event queue; returns the id. */ /* Starts a sequence and posts its new id to the audio event queue; returns the id. */ s32 startSeqAndQueueEvent(void) {
    s32 seqId;

    seqId = seqStartChannels();
    queueSeqStartEvent(seqId);
    return seqId;
}

