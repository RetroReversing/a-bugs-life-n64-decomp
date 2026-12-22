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

M2C_UNK pollFrameInput(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadLevel(M2C_UNK);                     /* extern */
M2C_UNK runMenuPhase(s32);                         /* extern */
extern s32 gSpriteParticleCount;
extern s32 D_801D1A78;
extern s32 gameState;

/* Runs a menu phase, first loading level levelIndex when it is not -1, and restores the previous game state afterwards. */ void runMenuWithLevelLoad(s32 menuPhase, s32 levelIndex) {
    s32 savedGameState;

    savedGameState = gameState;
    pollFrameInput(1, 1);
    gameState = 0;
    if (levelIndex != -1) {
        D_801D1A78 = levelIndex + 0x3C;
        loadLevel(0);
    }
    runMenuPhase(menuPhase);
    gameState = savedGameState;
    gSpriteParticleCount = 0;
    pollFrameInput(1, 1);
}

