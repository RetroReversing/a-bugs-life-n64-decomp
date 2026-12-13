#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scHandleRSP in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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
s32 osSpTaskYielded(void *);                        /* extern */
extern M2C_UNK D_80083BA0;
extern M2C_UNK D_80083BA4;

typedef struct { unsigned char pad[628]; void * value; } __repair_field_274;
/* Handles the RSP completion: retires or yields the finished task, then schedules and starts the next one. */ void __scHandleRSP(void *sc) {
    s32 spTask;
    s32 dpTask;
    s32 schedFlags;
    void *task;

    spTask = 0;
    dpTask = 0;
    if (((__repair_field_274 *)sc)->value == NULL) {
        siAssertStub(&D_80083BA0, &D_80083BA4, 0x110);
    }
    task = ((__repair_field_274 *)sc)->value;
    ((__repair_field_274 *)sc)->value = NULL;
    if (M2C_FIELD(task, s32 *, 4) & 0x10) {
        if (osSpTaskYielded(task + 0x10) == 0) {
            goto block_9;
        }
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x20);
        if ((M2C_FIELD(task, s32 *, 8) & 7) == 3) {
            M2C_FIELD(task, void **, 0) = (void *) M2C_FIELD(sc, void **, 0x268);
            M2C_FIELD(sc, void **, 0x268) = task;
            if (M2C_FIELD(sc, void **, 0x270) == NULL) {
                M2C_FIELD(sc, void **, 0x270) = task;
            }
        }
    } else {
block_9:
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~2);
        scTaskComplete(sc, task);
    }
    schedFlags = (((__repair_field_274 *)sc)->value == NULL) * 2;
    if (M2C_FIELD(sc, s32 *, 0x278) == 0) {
        schedFlags |= 1;
    }
    if (__scSchedule(sc, &spTask, &dpTask, schedFlags) != schedFlags) {
        __scExec(sc, spTask, dpTask);
    }
}

