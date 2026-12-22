#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

M2C_UNK fillBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK resetLevelCounters();                            /* extern */
M2C_UNK *getScratchVecSlot(M2C_UNK);                    /* extern */
M2C_UNK clearPathObjectFlags();                            /* extern */
extern M2C_UNK animPartPool;
extern s16 D_8009915C;
extern s16 animRefCount;
extern M2C_UNK sceneChunkTable;
extern M2C_UNK sceneObjects;
extern s16 D_801EB4C0;

/* Zeroes the level's scene chunk table, animation parts, scene objects and scratch vector slot, then resets the anim counters. */ void clearLevelBuffers(void) {
    fillBytes(&sceneChunkTable, 0, 0x100);
    fillBytes(&animPartPool, 0, 0x6270);
    fillBytes(&sceneObjects, 0, 0x8340);
    fillBytes(getScratchVecSlot(0), 0, 0x400);
    animRefCount = 0;
    D_8009915C = 0;
    D_801EB4C0 = 0;
    resetLevelCounters();
    clearPathObjectFlags();
}

