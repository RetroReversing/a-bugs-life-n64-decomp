#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E8BC in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in drainEventQueue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8007B034(s32);                         /* extern */
extern s32 D_80091958;
extern s32 D_8009195C;
extern s32 D_80091960;
extern s32 D_80091964;

/* Handles every queued event between the read and write indices of the ring buffer, wrapping the read index at the queue size. */ void drainEventQueue(void) {
    s32 nextRead;

    if (D_80091958 != D_8009195C) {
        do {
            func_8007B034(D_80091964 + (D_80091958 * 8));
            nextRead = D_80091958 + 1;
            D_80091958 = nextRead;
            if (nextRead == D_80091960) {
                D_80091958 = 0;
            }
        } while (D_80091958 != D_8009195C);
    }
}

