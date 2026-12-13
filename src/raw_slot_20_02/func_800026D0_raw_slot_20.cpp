#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x290];
    s32 unk290;
    u8 pad294[0x400 - 0x294];
} SaveSlot;

void controllerPakMainLoop(void);
void runFadeSteps(void);
s32 controllerPakInit(void);
s32 findSaveFileOnPak(void);
void initPaletteState(void *);
void fadeOutScreenIfActive(void);
void fadeToNeutralGray(void);
s32 waitForPadChoice(void);
void controllerPakPromptLoop();
s32 runMenuSequence(s32, s32);
void copySaveSector(s32);
s32 loadHiScoresFromPak();
s32 runSaveSlotMenu(s32, s32);
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
void showMessageInSlotDefault(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void showMessageInSlot(s32, s32, s32, s32, s32, s32);
extern s32 menuHighlightMask;
extern s32 menuCursor;
extern s32 slotSubLevel;
extern s32 slotItemCount;
extern s32 slotLevel;
extern s32 slotFlagBitCount;
extern s32 controllerPakState;
extern SaveSlot *sharedWorkBuffer;
extern s32 D_801D1A90;
extern s32 saveSectorBuffer;
extern u8 D_801DCE50;
extern s32 lastSaveSlot;

/* Runs the top-level save menu (load, copy or erase a controller-pak save). Returns 1 when a save is loaded and 2 after a slot is copied. */ s32 func_800026D0_raw_slot_20(void) {
    s32 result;
    s32 pakStatus;
    s32 saveIdx;
    s32 resumeItem;
    s32 menuItem;
    s32 lastCopySlot;
    s32 menuAction;

    lastCopySlot = 0;
    resumeItem = 0;
    controllerPakMainLoop();
    result = 1;
    menuItem = 1;
    for (;;) {
        if (resumeItem == 0) {
            showMessageInSlotDefault(0x3C, 0, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            showMessageInSlotDefault(0x3D, 1, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            showMessageInSlotDefault(0x3E, 2, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
            showMessageInSlot(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            showMessageInSlot(0x3A, 4, 0, -0xC, -1, 0xFFC0FFFF);
            showMessageInSlot(0x44, 5, 0, 0xC, -1, 0xFFC0FFFF);
            showMessageInSlot(0x69, 0xC, 0, 0x18, -1, 0xFFC0FFFF);
            showMessageInSlot(0x6A, 0xD, 0, 0xC, -1, 0xFFC0FFFF);
            showMessageInSlot(0x44, 0xE, 0, -0xC, -1, 0xFFC0FFFF);
            menuCursor = menuItem;
            menuHighlightMask = (1 << (menuItem - 1)) + 8;
            fadeToNeutralGray();
            menuAction = runSaveSlotMenu(0, 1);
            menuItem = menuCursor;
        } else {
            showMessageInSlot(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            menuAction = 1;
            menuItem = resumeItem;
            resumeItem = 0;
        }
        if (menuAction == 1) {
            if (menuItem == 1) {
                fadeOutScreenIfActive();
                menuCursor = 0;
                pakStatus = controllerPakInit();
                controllerPakPromptLoop();
                if (controllerPakState == 4) {
                    continue;
                }
                if (pakStatus == 0) {
                    if (findSaveFileOnPak() == 0) {
                        fadeOutScreenIfActive();
                        showMessageInSlot(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                        fadeToNeutralGray();
                        menuHighlightMask = 0;
                        menuCursor = 0;
                        pakStatus = loadHiScoresFromPak();
                        if (controllerPakState == 4) {
                            continue;
                        }
                        fadeOutScreenIfActive();
                        fadeToNeutralGray();
                        menuHighlightMask = 0;
                        if (pakStatus != 0) {
                            menuCursor = lastSaveSlot + 4;
                            if (runSaveSlotMenu(1, 4) == 1) {
                                fadeOutScreenIfActive();
                                saveIdx = menuCursor - 4;
                                menuHighlightMask = 0;
                                menuCursor = 0;
                                if (slotLevel != 5 || slotFlagBitCount != 0 || slotItemCount != 0 || slotSubLevel != 0) {
                                    pakStatus = runMenuSequence(1, saveIdx);
                                    if (pakStatus == 0) {
                                        continue;
                                    }
                                    if (pakStatus == 2) {
                                        resumeItem = 1;
                                        continue;
                                    }
                                } else {
                                    pakStatus = runMenuSequence(0, saveIdx);
                                    if (pakStatus == 2) {
                                        resumeItem = 1;
                                        continue;
                                    }
                                }
                                if (pakStatus != 0) {
                                    lastSaveSlot = saveIdx;
                                    break;
                                }
                            } else {
                                fadeOutScreenIfActive();
                                menuCursor = 0;
                                menuHighlightMask = 0;
                            }
                        }
                    } else {
                        pakStatus = controllerPakInit();
                        controllerPakPromptLoop();
                        if (controllerPakState == 4) {
                            continue;
                        }
                        if (pakStatus == 0) {
                            initPaletteState(&sharedWorkBuffer[0]);
                            initPaletteState(&sharedWorkBuffer[1]);
                            initPaletteState(&sharedWorkBuffer[2]);
                            fadeOutScreenIfActive();
                            showMessageInSlot(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                            menuHighlightMask = 0;
                            fadeToNeutralGray();
                            menuCursor = lastSaveSlot + 4;
                            if (runSaveSlotMenu(1, 4) == 1) {
                                fadeOutScreenIfActive();
                                saveIdx = menuCursor - 4;
                                menuCursor = 0;
                                menuHighlightMask = 0;
                                if (runMenuSequence(0, saveIdx) == 1) {
                                    lastSaveSlot = saveIdx;
                                    break;
                                }
                            } else {
                                fadeOutScreenIfActive();
                                menuCursor = 0;
                                menuHighlightMask = 0;
                            }
                        } else {
                            fadeOutScreenIfActive();
                            menuCursor = 0;
                            if (controllerPakState == 0) {
                                menuHighlightMask = func_80003FC4_raw_slot_20(5);
                                fadeToNeutralGray();
                                waitForPadChoice();
                                fadeOutScreenIfActive();
                            }
                        }
                    }
                } else {
                    fadeOutScreenIfActive();
                    menuCursor = 0;
                    if (controllerPakState == 0) {
                        menuHighlightMask = func_80003FC4_raw_slot_20(5);
                        fadeToNeutralGray();
                        waitForPadChoice();
                    }
                }
                fadeOutScreenIfActive();
                menuHighlightMask = 0;
            }
            if (menuItem == 2) {
                fadeOutScreenIfActive();
                showMessageInSlot(0x57, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                menuHighlightMask = 0;
                menuCursor = 0;
                fadeToNeutralGray();
                pakStatus = controllerPakInit();
                controllerPakPromptLoop();
                if (controllerPakState == 4) {
                    continue;
                }
                if (pakStatus == 0) {
                    pakStatus = loadHiScoresFromPak();
                    if (controllerPakState == 4) {
                        continue;
                    }
                    fadeOutScreenIfActive();
                    menuHighlightMask = 0;
                    if (pakStatus != 0) {
                        {
                            s32 slotIdx;
                            while (1) {
                                menuHighlightMask = 0;
                                if (lastCopySlot != 0) {
                                    menuCursor = lastCopySlot;
                                } else {
                                    menuCursor = lastSaveSlot + 4;
                                }
                                fadeToNeutralGray();
                                if (runSaveSlotMenu(1, 4) != 1) {
                                    goto cancel;
                                }
                                s32 curSlot = menuCursor;
                                SaveSlot *slotPtr;
                                slotIdx = curSlot - 4;
                                slotPtr = &sharedWorkBuffer[slotIdx];
                                if (slotPtr->unk290 != 0) {
                                    break;
                                }
                                lastCopySlot = curSlot;
                            }
                            copySaveSector(slotIdx);
                        }
                        fadeOutScreenIfActive();
                        menuAction = menuCursor;
                        result = 2;
                        menuCursor = 0;
                        menuHighlightMask = 0;
                        lastSaveSlot = menuAction - 4;
                        D_801D1A90 = D_801DCE50;
                        break;
                    }
                } else {
                    fadeOutScreenIfActive();
                    menuCursor = 0;
                    if (controllerPakState == 0) {
                        menuHighlightMask = func_80003FC4_raw_slot_20(5);
                        fadeToNeutralGray();
                        waitForPadChoice();
                        fadeOutScreenIfActive();
                    }
                }
            }
            if (menuItem == 3) {
                fadeOutScreenIfActive();
                menuCursor = 0;
                menuHighlightMask = func_80003FC4_raw_slot_20(0x16);
                fadeToNeutralGray();
                if (waitForPadChoice() == 1) {
                    initPaletteState(&saveSectorBuffer);
cancel:
                    fadeOutScreenIfActive();
                    menuHighlightMask = 0;
                    break;
                }
                fadeOutScreenIfActive();
                runFadeSteps();
                menuCursor = 0;
                menuHighlightMask = 0;
            }
        } else {
            fadeOutScreenIfActive();
            break;
        }
    }
    return result;
}

