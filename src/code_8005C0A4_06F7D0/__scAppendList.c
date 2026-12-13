#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scAppendList in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK siAssertStub(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_80083BA0;
extern M2C_UNK D_80083BA4;

/* Appends a scheduler task to the graphics or audio queue, chosen by its type, and clears its link. */ void __scAppendList(void *sc, M2C_UNK *task) {
    M2C_UNK *lastGfxTask;
    M2C_UNK *lastAudioTask;
    s32 taskType;

    taskType = M2C_FIELD(task, s32 *, 0x10);
    if ((u32) (taskType - 1) >= 2U) {
        siAssertStub(&D_80083BA0, &D_80083BA4, 0x19C);
    }
    if (taskType == 2) {
        lastGfxTask = M2C_FIELD(sc, M2C_UNK **, 0x26C);
        if (lastGfxTask != NULL) {
            *lastGfxTask = task;
        } else {
            M2C_FIELD(sc, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(sc, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(sc, s32 *, 0x280) = 1;
    } else {
        lastAudioTask = M2C_FIELD(sc, M2C_UNK **, 0x270);
        if (lastAudioTask != NULL) {
            *lastAudioTask = task;
        } else {
            M2C_FIELD(sc, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(sc, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}

