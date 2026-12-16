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

s32 clampTurnRate();
s32 triggerAmbientCue();
s32 snapshotPlayerPos();
extern char D_8009BB50[];
extern void *effectRandPtr;
extern s16 D_801E1A2C;
extern struct { u8 value; } sceneFrameCounter;
extern char D_801EA254[];
extern s32 gameState;

/* Per-frame update: draws from the effect random stream to spawn an ambient effect (unless in state 0x11), advances sceneFrameCounter and fires a timed event at 50 frames. */ void tickAmbientEffects(void) {
    void *randPtr;

    randPtr = effectRandPtr;
    effectRandPtr = randPtr + 1;
    if (!(M2C_FIELD(randPtr, u8 *, 0) & 0xF) && (gameState != 0x11)) {
        effectRandPtr = randPtr + 2;
        triggerAmbientCue((M2C_FIELD(randPtr, u8 *, 1) & 1) | 0x30);
    }
    sceneFrameCounter.value += 1;
    clampTurnRate(D_801EA254);
    if (sceneFrameCounter.value == 0x32) {
        snapshotPlayerPos(D_8009BB50);
        D_801E1A2C = 4;
        clampTurnRate(D_801EA254 + 4);
    }
}

