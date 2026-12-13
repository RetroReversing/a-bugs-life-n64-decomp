#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void storeWithCacheFlush();
void runFrameStep();
void setScreenFadeTarget();
void fadeOutScreenIfActive();
s32 runSaveMainMenu();
s32 runOptionsMenu();
s32 runControllerPakMenu();
s32 playTrackByNumber();
extern s32 optionCursor;
extern s32 waitTimer;
extern s32 menuDirtyFlags;
extern s32 drawMenuHudOverlay;
extern s32 noopHook;

/* Runs one screen transition for the given mode: mode 1 and 3 run their own handler, other modes wait on a fade until the wait finishes, then restore the default track and state. */
s32 func_80003EBC_raw_slot_20(s32 mode) {
    s32 result;

    waitTimer = -1;
    storeWithCacheFlush((s32) &drawMenuHudOverlay);
    result = 0;
    setScreenFadeTarget(0x80, 0x80, 0x80, 2);
    menuDirtyFlags = 0;
    if (mode == 1) goto case_1;
    if (mode < 2) goto check_0;
    if (mode == 3) goto case_3;
check_0:
    playTrackByNumber(-0x13);
    for (;;) {
        result = runOptionsMenu();
        if (result != 0) break;
        setScreenFadeTarget(0x80, 0x80, 0x80, 2);
    }
    goto tail;
case_1:
    result = runSaveMainMenu();
    goto tail;
case_3:
    runControllerPakMenu();
tail:
    fadeOutScreenIfActive();
    optionCursor = 0;
    storeWithCacheFlush((s32) &noopHook);
    runFrameStep();
    runFrameStep();
    playTrackByNumber(-0x12);
    return result;
}

