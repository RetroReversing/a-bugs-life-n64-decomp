#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 words[8]; } Entry20;
typedef s32 M2C_UNK;

extern M2C_UNK drawMenuHudOverlay;
s32 D_80003FC4(s32);
s32 controllerPakPromptLoop(void);
void storeWithCacheFlush(s32);
void runFadeSteps(void);
s32 controllerPakInit(void);
s32 findSaveFileIndex(void);
s32 readSaveFile(s32);
void validatePakSaveSlots(void);
void fadeOutScreenIfActive(void);
void fadeToNeutralGray(void);
void waitForPadChoice(void);
extern s32 menuHighlightMask;
extern s32 controllerPakState;
extern Entry20 hiScoreEntry;
extern s32 pakChanged;
extern Entry20 hiScores[];
extern s32 waitTimer;
extern s32 menuDirtyFlags;

/* Boots the Controller Pak and loads the saved hi-score table if the pak is usable; returns 1 when a saved table was loaded. */ s32 func_80001B94_raw_slot_20(void) {
    s32 pakResult;
    s32 scoreSlot;

    waitTimer = -1;
    storeWithCacheFlush((s32) &drawMenuHudOverlay);
    menuDirtyFlags = 0;
    menuHighlightMask = D_80003FC4(0xE);
    runFadeSteps();
    pakResult = controllerPakInit();
    controllerPakPromptLoop();
    if (controllerPakState != 4) {
        if (pakResult != 0) {
            goto error;
        }
        scoreSlot = findSaveFileIndex();
        if (scoreSlot != -1) {
            validatePakSaveSlots();
            hiScoreEntry = hiScores[scoreSlot];
            pakResult = readSaveFile(scoreSlot);
            switch (pakResult) {
            case 2:
                pakChanged = 0;
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(3);
                fadeToNeutralGray();
                waitForPadChoice();
                break;
            case 0:
                pakChanged = 0;
                return 1;
            default:
                goto error;
            }
        } else {
            fadeOutScreenIfActive();
            menuHighlightMask = D_80003FC4(0xF);
            fadeToNeutralGray();
            waitForPadChoice();
        }
        goto done;
error:
        fadeOutScreenIfActive();
        menuHighlightMask = D_80003FC4(5);
        fadeToNeutralGray();
        waitForPadChoice();
        fadeOutScreenIfActive();
done:
        fadeOutScreenIfActive();
        menuHighlightMask = 0;
    }
    return 0;
}

