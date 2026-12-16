#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osScAddClient in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */

/* Links a client into the scheduler's client list with interrupts masked, storing its message queue. */ void osScAddClient(void *sched, void *client, s32 msgQ) {
    s32 prevIntMask;

    prevIntMask = osSetIntMask(1);
    M2C_FIELD(client, s32 *, 4) = msgQ;
    M2C_FIELD(client, void **, 0) = (void *) M2C_FIELD(sched, void **, 0x260);
    M2C_FIELD(sched, void **, 0x260) = client;
    osSetIntMask(prevIntMask);
}

