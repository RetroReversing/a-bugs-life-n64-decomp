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

M2C_UNK doNothing(s32, M2C_UNK);                /* extern */
M2C_UNK setWaitTimer(M2C_UNK);                     /* extern */
M2C_UNK runFrameStep();                            /* extern */
M2C_UNK setScreenFadeTarget(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK stepFadeChannels();                            /* extern */
M2C_UNK playRequestedTrackAlt(s32);                         /* extern */
M2C_UNK drawHudGlyph(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK noopStepHook();                            /* extern */
M2C_UNK resetPadAndFadeOut();                            /* extern */
extern s16 padButtonsPrev;
extern s16 padButtonsCur;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;

/* Runs the intro countdown: 300 frames with a fade-out in the last 23 frames, skipping ahead on a button press once the countdown is below 240. */ void runIntroCountdown(void) {
    s32 sceneArg;
    s32 framesLeft;
    s32 fadeStep;
    s32 skipFrameLimit;

    resetPadAndFadeOut();
    setWaitTimer(2);
    framesLeft = 0x12C;
    fadeStep = 0;
    skipFrameLimit = 0xF0;
    if (D_801DCFE4 >= 0) {
        sceneArg = D_801DCFE8 + 1;
        playRequestedTrackAlt(sceneArg);
    } else {
        sceneArg = 0x11;
        playRequestedTrackAlt(sceneArg);
    }
    if (framesLeft != 0) {
        do {
            runFrameStep();
            stepFadeChannels();
            doNothing(fadeStep, -8);
            fadeStep += 1;
            drawHudGlyph(0, 0, 0x38, 0);
            noopStepHook();
            framesLeft -= framesLeft > 0;
            do { if (framesLeft == 0x17) {
                setScreenFadeTarget(0, 0, 0, 6);
            } } while (0);
join_0:
            if ((padButtonsCur & 0xF000) && (!(padButtonsPrev & 0xF000) & (framesLeft < skipFrameLimit)) && (framesLeft >= 0x18)) {
                framesLeft = 0x18;
            }
        } while (framesLeft != 0);
    }
}

