#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void storeWithCacheFlush(s32);
s32 deleteSaveFileFromPak(void);
void fadeOutScreenIfActive(void);
void startGreyScreenFade(void);
void fadeToNeutralGray(void);
s32 controllerPakPromptLoop();
void waitFramesOrSkip(s32, s32);
void copySectorToSaveSlot(s32);
s32 D_80003FC4(s32);
void runFadeSteps();
s32 checkPakFreeSpace();
s32 controllerPakInit();
s32 createSaveFile();
void showMessageInSlot(s32, s32, s32, s32, s32, s32);
s32 waitForPadChoice();
extern s32 menuHighlightMask;
extern s32 controllerPakState;
extern s32 lastPakFreeBlocksStatus;
extern s32 pakChanged;
extern s32 waitTimer;
extern s32 menuDirtyFlags;
extern s32 D_801EB9AC;
extern s32 drawMenuHudOverlay;

/* Runs the menu/intro text sequence and returns when a choice is made or the sequence ends. */ /* Runs a menu/intro text sequence and returns a result code (0 done, 1 chosen, 2 cancelled). */ s32 func_80001674_raw_slot_20(s32 playIntro, s32 introArg) {
    s32 menuState;
    s32 menuResult;

    waitTimer = -1;
    storeWithCacheFlush((s32) &drawMenuHudOverlay);
    menuState = 0;
    menuDirtyFlags = 0;
    while (1) {
        menuResult = controllerPakInit();
        if (controllerPakPromptLoop() != 0) {
            return (controllerPakState != 4) * 2;
        }
        if (menuState == 2) {
            menuState = 3;
            if (pakChanged != 0) {
                pakChanged = 0;
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(3);
                fadeToNeutralGray();
                waitForPadChoice();
                fadeOutScreenIfActive();
                menuHighlightMask = 0;
                return 2;
            }
        }
        if (menuState < 2) {
            if (menuState == 0) {
                menuState = 1;
                if (pakChanged != 0 && D_801EB9AC == 0) {
                    pakChanged = 0;
                    fadeOutScreenIfActive();
                    menuHighlightMask = D_80003FC4(0xB);
                    fadeToNeutralGray();
                    waitForPadChoice();
                    fadeOutScreenIfActive();
                    menuHighlightMask = D_80003FC4(0x11);
                    fadeToNeutralGray();
                    if (waitForPadChoice() == 1) {
                        return 2;
                    }
                    fadeOutScreenIfActive();
                    menuHighlightMask = D_80003FC4(0x12);
                    fadeToNeutralGray();
                    waitForPadChoice();
                    controllerPakInit();
                    controllerPakPromptLoop();
                    if (controllerPakState != 4) {
                        pakChanged = 0;
                        fadeOutScreenIfActive();
                        menuHighlightMask = 0;
                        return 0;
                    }
                    return 0;
                }
            }
            menuState = 3;
            if (playIntro != 0) {
                showMessageInSlot(0x69, 0xC, 0, 0x18, -1, 0xFFC0FFFF);
                showMessageInSlot(0x6A, 0xD, 0, 0xC, -1, 0xFFC0FFFF);
                showMessageInSlot(0x44, 0xE, 0, -0xC, -1, 0xFFC0FFFF);
                menuHighlightMask = 0x7000;
                fadeToNeutralGray();
                menuState = waitForPadChoice();
                fadeOutScreenIfActive();
                menuHighlightMask = 0;
                if (menuState != 1) {
                    return 0;
                }
                menuState = 2;
                continue;
            }
        }
        if (menuState == 3) {
            copySectorToSaveSlot(introArg);
            menuState = 4;
            fadeToNeutralGray();
            menuHighlightMask = D_80003FC4(8);
            runFadeSteps();
        }
        if (menuResult == 0) {
            deleteSaveFileFromPak();
            menuResult = createSaveFile();
            if (menuResult == 1) {
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(0x17);
                startGreyScreenFade();
                waitFramesOrSkip(0xF, 0x64);
                pakChanged = 0;
                return 1;
            } else if (menuResult == 6) {
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(0xD);
                fadeToNeutralGray();
                waitForPadChoice();
            } else if (lastPakFreeBlocksStatus == 2) {
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(0x11);
                fadeToNeutralGray();
                if (waitForPadChoice() != 1) {
                    fadeOutScreenIfActive();
                    menuHighlightMask = D_80003FC4(0x12);
                    fadeToNeutralGray();
                    waitForPadChoice();
                }
                continue;
            } else {
                fadeOutScreenIfActive();
                if (checkPakFreeSpace() != 0) {
                    menuHighlightMask = D_80003FC4(0xD);
                    fadeToNeutralGray();
                    waitForPadChoice();
                } else {
                    menuHighlightMask = D_80003FC4(9);
                    fadeToNeutralGray();
                    waitForPadChoice();
                }
            }
        } else {
            fadeOutScreenIfActive();
            menuHighlightMask = D_80003FC4(5);
            fadeToNeutralGray();
            waitForPadChoice();
            fadeOutScreenIfActive();
        }
        fadeOutScreenIfActive();
        menuHighlightMask = 0;
        return 0;
    }
}

