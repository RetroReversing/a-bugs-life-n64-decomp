#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void runFrameStep(void);
void setScreenFadeTarget(s32, s32, s32, s32);
void initLevelIntroMessages(s32, s32);
void playSoundEvent(s32, s32);
void stepFadeChannels(void);
void noopStepHook(void);
extern s32 D_8009B80C;
extern u16 padButtonsPrev;
extern u16 padButtonsCur;
extern s32 D_801DCFE4;
extern s32 menuDirtyFlags;

/* Runs the title-style wait screen until Start is pressed (fade out, return 0) or the timeout expires (fade out, return 1); blinks a prompt meanwhile. */ s32 waitForStartOrTimeout(s32 screenId, s32 skip) {
    s32 finished;
    s32 blinkPhase;
    s32 framesLeft;
    s32 remaining;
    s32 screenFadeLevel;
    s32 timedOut;

    menuDirtyFlags = 0;
    timedOut = 0;
    if (skip != 0) {
        return 0;
    }
    initLevelIntroMessages(screenId, 1);
    framesLeft = -1;
    if (D_801DCFE4 >= 0) {
        framesLeft = D_801DCFE4 * 2;
    }
    finished = 0;
    screenFadeLevel = 0;
    blinkPhase = 0;
    remaining = 0x18;
    do {
        remaining -= finished;
        if (framesLeft > 0) {
            framesLeft--;
            if (framesLeft == 0) {
                padButtonsCur |= 1;
            }
        }
        if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000) && !finished) {
            setScreenFadeTarget(0, 0, 0, 6);
            finished = 1;
            playSoundEvent(0x34, 0);
        }
        if ((padButtonsCur & 1) && !finished && D_801DCFE4 >= 0) {
            setScreenFadeTarget(0, 0, 0, 6);
            timedOut = 1;
            finished = 1;
        }
        menuDirtyFlags |= D_8009B80C;
        blinkPhase++;
        blinkPhase &= 0x3F;
        runFrameStep();
        stepFadeChannels();
        if (blinkPhase >= 0x1F) {
            menuDirtyFlags |= 0x04000000;
        }
        if (screenFadeLevel < 0x400) {
            screenFadeLevel += 0x20;
        }
        noopStepHook();
    } while (remaining != 0);
    D_8009B80C = 0;
    menuDirtyFlags = 0;
    return timedOut;
}

