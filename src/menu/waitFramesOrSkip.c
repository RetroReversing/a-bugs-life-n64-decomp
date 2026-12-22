#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void runFrameStep(void);
void stepFadeChannels(void);
extern u16 padButtonsPrev;
extern u16 padButtonsCur;

/* Runs frames of fade and update steps, ending early on a new B press once minFrame frames have passed. */ void waitFramesOrSkip(s32 minFrame, s32 frames) {
    s32 frame;
    for (frame = 0; frame < frames; frame++) {
        if (frame > minFrame && (padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000)) {
            break;
        }
        stepFadeChannels();
        runFrameStep();
    }
}

