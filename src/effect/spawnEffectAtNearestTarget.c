#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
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

s32 vecToAngle();          /* extern */
M2C_UNK spawnEffectFromTemplate(s32, s32, s32, M2C_UNK, void *, s32, s32, s32); /* extern */
extern void *activeObjects;

/* Finds the closest live object in activeObjects to obj; spawns a mode-selected effect aimed at it, or marks obj to retry with a timer. */ void spawnEffectAtNearestTarget(void *obj, s32 mode, void **listCursor) {
    void **listBase;
    s32 dx;
    s32 distSq;
    s32 dz;
    s32 bestDistSq;
    u16 flags;
    void **listPtr;
    void *target;
    void *bestTarget;

    listPtr = listCursor;
    bestTarget = NULL;
    listBase = &activeObjects;
    target = (*listBase);
    bestDistSq = 0x7FFFFFFF;
    if (target != NULL) {
        listPtr = listBase;
        do {
            flags = M2C_FIELD(target, u16 *, 0x5C);
            if ((flags & 1) && !(flags & 0xA0)) {
                dx = (s32) (M2C_FIELD(obj, s32 *, 0) - M2C_FIELD(target, s32 *, 4)) >> 5;
                dz = (s32) (M2C_FIELD(obj, s32 *, 8) - M2C_FIELD(target, s32 *, 0xC)) >> 5;
                distSq = (dx * dx) + (dz * dz);
                if (bestDistSq >= distSq) {
                    bestTarget = target;
                    bestDistSq = distSq;
                }
            }
            listPtr += 1;
            target = *listPtr;
        } while (target != NULL);
    }
    if (bestTarget != NULL) {
        if (mode == 0) {
            spawnEffectFromTemplate(M2C_FIELD(obj, s32 *, 0), M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8), 0, bestTarget, 0, vecToAngle(M2C_FIELD(obj, s32 *, 0xC), M2C_FIELD(obj, s32 *, 0x14), listPtr, bestDistSq), 0x30);
        }
        if (mode == 1) {
            spawnEffectFromTemplate(M2C_FIELD(obj, s32 *, 0), M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8), 0, bestTarget, 0, vecToAngle(M2C_FIELD(obj, s32 *, 0xC), M2C_FIELD(obj, s32 *, 0x14)), 0x10);
        }
        if (mode == 2) {
            spawnEffectFromTemplate(M2C_FIELD(obj, s32 *, 0), M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8), 0, bestTarget, 0, vecToAngle(M2C_FIELD(obj, s32 *, 0xC), M2C_FIELD(obj, s32 *, 0x14)), 0x44);
        }
    } else {
        M2C_FIELD(obj, s16 *, 0x22) = 0xA0;
        if (mode == 0) {
            M2C_FIELD(obj, s16 *, 0x2C) = 8;
        }
        if (mode == 1) {
            M2C_FIELD(obj, s16 *, 0x2C) = 3;
        }
        if (mode == 2) {
            M2C_FIELD(obj, s16 *, 0x2C) = 0xF;
        }
    }
}

