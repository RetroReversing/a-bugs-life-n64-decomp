#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void drawTimerDisplay(s32, s32, s32, s32);
void playSoundClip(s32, s32, s32, s32, s32, s32);
extern s32 D_800842E4;
extern s16 sceneExitStarted;
extern s16 sceneTimer;
extern s32 D_801E0638;
extern s32 clearObjectsOnExit;
extern s32 D_801E1EF8;

/* Converts the remaining frames to seconds and draws the exit countdown at (250, 110), flashing a warning in the last 10 seconds. */ /* Converts the remaining frames to seconds and draws the exit countdown at the top of the screen, flashing a warning in the last 10 seconds. */ void updateExitTimer(void) {
    s32 secondsLeft;
    s32 framesPerSecond;
    s32 totalFrames;
    s32 elapsedFrames;

    if (clearObjectsOnExit != 0) {
        framesPerSecond = 60;
        totalFrames = D_801E1EF8 * framesPerSecond + 60;
        elapsedFrames = D_801E0638;
        elapsedFrames++;
        secondsLeft = totalFrames - elapsedFrames;
        if (secondsLeft < 60 && sceneExitStarted == 0) {
            secondsLeft = 0;
            sceneExitStarted = 4;
            sceneTimer = 60;
        }
        secondsLeft &= ~secondsLeft >> 31;
        secondsLeft = secondsLeft / framesPerSecond;
        if (secondsLeft < 11 && secondsLeft != D_800842E4) {
            playSoundClip(-14, 0x80, 0x80, 0, 0, 0x1000);
        }
        drawTimerDisplay(secondsLeft, 0xFA, 0x6E, 1);
        D_800842E4 = secondsLeft;
    }
}
