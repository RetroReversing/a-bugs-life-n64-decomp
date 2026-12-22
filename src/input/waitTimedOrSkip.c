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

M2C_UNK setWaitTimer(M2C_UNK);                     /* extern */
M2C_UNK runFrameStep();                            /* extern */
M2C_UNK setScreenFadeTarget(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK stepFadeChannels();                            /* extern */
M2C_UNK playRequestedTrackAlt(s32);                         /* extern */
M2C_UNK noopStepHook();                            /* extern */
M2C_UNK resetPadAndFadeOut();                            /* extern */
extern u16 padButtonsCur;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 waitState;
extern s32 transitionFrames;

/* Waits for the screen fade to finish, or for the playerPosX to press start after 0x3D frames; returns 1 if the playerPosX skipped. */ s32 waitTimedOrSkip(void) {
    s32 sceneId;
    s32 frames;
    int skipPressed;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    resetPadAndFadeOut();
    setWaitTimer(0);
    frames = 0;
    if (D_801DCFE4 < 0) {
        goto block_2;
    }
    sceneId = D_801DCFE8; sceneId += 3;
    goto block_3;
block_2:
    sceneId = 0x13;
block_3:
    playRequestedTrackAlt(sceneId);
    goto loop_12;
block_4:
    runFrameStep();
    stepFadeChannels();
    if (transitionFrames <= 0) {
        goto block_6;
    }
    transitionFrames -= 1;
block_6:
    frames += 1;
    noopStepHook();
    if (!(padButtonsCur & 1)) {
        goto block_9;
    }
    skipPressed = (waitState == 0) & (frames >= 0x3D);
    if (!skipPressed) {
        goto block_9;
    }
    waitState = 2;
    transitionFrames = 0x17;
    setScreenFadeTarget(0, 0, 0, 6);
block_9:
    if (frames != 0x12C) {
        goto loop_12;
    }
    if (waitState != 0) {
        goto block_13;
    }
    waitState = 1;
    transitionFrames = 0x17;
    setScreenFadeTarget(0, 0, 0, 6);
loop_12:
    if (waitState == 0) {
        goto block_4;
    }
block_13:
    if (transitionFrames != 0) {
        goto block_4;
    }
    return waitState - 1;
}

