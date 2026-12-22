#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 setWaitTimer(s32);
s32 runFrameStep();
s32 setScreenFadeTarget(s32, s32, s32, s32);
s32 stepFadeChannels();
s32 playRequestedTrackAlt(s32);
s32 playSoundClipCentered(s32, s32, s32, s32);
s32 noopStepHook();
s32 resetPadAndFadeOut();
extern u16 padButtonsPrev;
extern s32 D_801BE0E0;
extern u16 padButtonsCur;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 waitState;
extern s32 menuDirtyFlags;
extern s32 transitionFrames;

/* Runs a wait screen until the menu button or a timeout/button-1 event, fades out, and returns 0 for the menu or 1 for the timeout. */ s32 waitForMenuOrTimeout(void) {
    s32 frames;
    s32 cueId;

    resetPadAndFadeOut();
    setWaitTimer(0);
    frames = 0;
    if (D_801BE0E0 == 0) {
        if (D_801DCFE4 >= 0) {
            cueId = D_801DCFE8;
            cueId += 3;
        } else {
            cueId = 0x13;
        }
        playRequestedTrackAlt(cueId);
    }
    D_801BE0E0 = 0;
    while (waitState == 0 || transitionFrames != 0) {
        runFrameStep();
        stepFadeChannels();
        if (transitionFrames > 0) {
            transitionFrames--;
        }
        frames++;
        if ((frames & 0x3F) >= 0x1F) {
            menuDirtyFlags |= 1;
        }
        noopStepHook();
        if ((D_801DCFE4 >= 0) & (frames >= 0x3D)) {
            if (padButtonsCur & 1) {
                goto hit;
            }
            if (frames != D_801DCFE4 * 2) {
                goto after;
            }
        } else {
            if (frames != 0x258) {
                goto after;
            }
        }
    hit:
        if (waitState == 0) {
            waitState = 2;
            transitionFrames = 0x17;
            setScreenFadeTarget(0, 0, 0, 6);
        }
    after:
        if ((padButtonsCur & 8) && !(padButtonsPrev & 8)) {
            if (waitState != 0) {
                continue;
            }
            waitState = 1;
            transitionFrames = 0x17;
            setScreenFadeTarget(0, 0, 0, 6);
            playSoundClipCentered(0x19, 0xFA0, 0x6E, 0x6E);
        }
    }
    return waitState - 1;
}

