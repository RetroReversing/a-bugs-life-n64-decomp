#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void storeWithCacheFlush(void *);
void runFrameStep(void);
void fadeOutScreenIfActive(void);
void startGreyScreenFade(void);
void fadeToNeutralGray(void);
void waitForPadChoice();
void controllerPakPromptLoop();
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
#define func_800004C8_raw_slot_20 drawMenuHudOverlay
void runHiScoreEntry();
s32 checkPakFreeSpace();
s32 controllerPakInit();
extern s32 menuHighlightMask;
extern s32 D_80005ECC;
extern s32 controllerPakState;
extern s32 pakChanged;
extern u16 padButtonsCur;
extern s32 waitTimer;
extern s32 menuDirtyFlags;
extern void func_800004C8_raw_slot_20();
extern void noopHook();

/* Checks the controller pak, prompts on failure, runs hi-score entry when the pak is ready, and records the pak status. */ void controllerPakCheckAndPrompt(void) {
    s32 result;

    waitTimer = 1;
    menuDirtyFlags = 0;
    storeWithCacheFlush(func_800004C8_raw_slot_20);
    fadeOutScreenIfActive();
    if (controllerPakState == 5) {
        menuHighlightMask = func_80003FC4_raw_slot_20(4);
        fadeToNeutralGray();
        waitForPadChoice();
        startGreyScreenFade();
    }
    result = controllerPakInit();
    if (result == 0 || controllerPakState == 4) {
        runFrameStep();
        runFrameStep();
        if (padButtonsCur & 8) {
            if (controllerPakState == 4) {
                controllerPakPromptLoop();
                result = controllerPakInit();
            }
            if (controllerPakState == 1) {
                runHiScoreEntry();
            }
        } else if (controllerPakState == 4) {
            controllerPakPromptLoop();
        }
    } else {
        controllerPakPromptLoop();
    }
    if (result == 0) {
        result = checkPakFreeSpace();
        if (result != 0) {
            if (result == -1) {
                D_80005ECC = 3;
            } else {
                D_80005ECC = 2;
            }
        }
    } else {
        if (controllerPakState == 4) {
            D_80005ECC = 3;
        } else {
            D_80005ECC = 1;
        }
    }
    pakChanged = 0;
    fadeOutScreenIfActive();
    waitTimer = -1;
    storeWithCacheFlush(noopHook);
}

