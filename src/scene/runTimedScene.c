#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void setWaitTimer(s32);
void runFrameStep(void);
void setScreenFadeTarget(s8, s8, s8, s8);
void resetPadAndFadeOut(void);
void stepFadeChannels(void);
extern s16 padButtonsCur;

/* Runs a timed scene: resets pad input and fades out, counts durationFrames down while stepping the fade, fades back in near the end, and clamps the countdown when a button is held. */ void runTimedScene(s32 sceneId, s32 durationFrames, s32 skipFrames) {
    resetPadAndFadeOut();
    setWaitTimer(sceneId);
    if (durationFrames != 0) {
        skipFrames = durationFrames - skipFrames;
        do {
            runFrameStep();
            stepFadeChannels();
            if (durationFrames > 0) {
                durationFrames--;
            }
            if (durationFrames == 0x17) {
                setScreenFadeTarget(0, 0, 0, 6);
            }
            if ((padButtonsCur & 0xF000) && (durationFrames < skipFrames) && (durationFrames >= 0x18)) {
                durationFrames = 0x18;
            }
        } while (durationFrames != 0);
    }
}

