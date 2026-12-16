#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scHandleRDP in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK scTaskComplete(void *, void *);           /* extern */
M2C_UNK siAssertStub(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80083BA0;
extern M2C_UNK D_80083BA4;

typedef struct { unsigned char pad[632]; void * value; } __repair_field_278;
/* RDP-done handler: completes the current task, clears its busy bit, then reschedules and executes the next work. */ void __scHandleRDP(void *sched) {
    s32 execPtr;
    s32 execSize;
    s32 flags;
    void *task;

    execPtr = 0;
    execSize = 0;
    if (((__repair_field_278 *)sched)->value == NULL) {
        siAssertStub(&D_80083BA0, &D_80083BA4, 0x13D);
    }
    if (M2C_FIELD(((__repair_field_278 *)sched)->value, s32 *, 0x10) != 1) {
        siAssertStub(&D_80083BA0, &D_80083BA4, 0x13E);
    }
    task = ((__repair_field_278 *)sched)->value;
    ((__repair_field_278 *)sched)->value = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~1);
    scTaskComplete(sched, task);
    flags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
    if (((__repair_field_278 *)sched)->value == NULL) {
        flags |= 1;
    }
    if (__scSchedule(sched, &execPtr, &execSize, flags) != flags) {
        __scExec(sched, execPtr, execSize);
    }
}

