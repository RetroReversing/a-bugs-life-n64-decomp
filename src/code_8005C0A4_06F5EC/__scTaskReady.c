#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scTaskReady in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 getViNextAtomic();                                /* extern */
s32 getViCurrSecondWord();                                /* extern */

/* Returns task if it is non-NULL and both queue-state getters agree on the same value; otherwise returns 0. */ s32 __scTaskReady(s32 task) {
    s32 current;

    if (task != 0) {
        current = getViNextAtomic();
        return task & -(current == getViCurrSecondWord());
    }
    return 0;
}

