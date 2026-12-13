#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void runFrameStep();
s32 findSaveFileOnPak();
void loadSaveDataChecked();
void fadeOutScreenIfActive();
void fadeToNeutralGray();
s32 controllerPakPromptLoop();
s32 waitFramesOrSkip();
s32 runMenuSequence();
s32 loadHiScoresFromPak();
s32 runSaveSlotMenu();
s32 controllerPakMainLoop();
s32 D_80003FC4();
#define func_80003FC4_raw_slot_20 D_80003FC4
s32 controllerPakInit();
s32 stepFadeChannels();
s32 initPaletteState();
s32 packSaveRecord();
s32 showMessageInSlotDefault();
s32 showMessageInSlot();
s32 waitForPadChoice();
extern s32 D_80005EB4;
extern s32 menuHighlightMask;
extern s32 menuCursor;
extern s32 slotSubLevel;
extern s32 slotItemCount;
extern s32 slotLevel;
extern s32 slotFlagBitCount;
extern s32 controllerPakState;
extern char *sharedWorkBuffer;
extern s32 D_801C1BBC;
extern char saveSectorBuffer[];
extern s32 lastSaveSlot;
extern u8 **messagePointerTable;

/* Runs the controller pak screen: shows the save/load prompts and loops until the player picks a save or leaves the menu. */ void func_80003804_raw_slot_20(void) {
    s32 state;
    s32 result;
    s32 choice;
    s32 temp;

    state = 0;
    if (D_801C1BBC != 0) {
        showMessageInSlot(0x6D, 0, 0x3C, 0x3C, 0xFFFF00FF, 0xFFFF00FF);
        showMessageInSlot(0x6E, 1, 0x3C, 0x1E, 0xFFFF00FF, 0xFFFF00FF);
        if (D_801C1BBC == 1) {
            menuHighlightMask = 3;
        } else if (D_801C1BBC == 2) {
            showMessageInSlot(0x6F, 2, 0x3C, -0x1E, 0xFFFF00FF, 0xFFFF00FF);
            menuHighlightMask = 7;
        } else {
            if (D_801C1BBC >= 7) {
                D_801C1BBC = 6;
            }
            messagePointerTable[0x70][1] = D_801C1BBC + 0x2F;
            showMessageInSlot(0x70, 2, 0x3C, -0x1E, 0xFFFF00FF, 0xFFFF00FF);
            menuHighlightMask = 7;
        }
        fadeToNeutralGray();
        waitFramesOrSkip(0x1E, 0xF0);
        fadeOutScreenIfActive();
        D_801C1BBC = 0;
        menuHighlightMask = 0;
    }
    menuCursor = 0;
    controllerPakMainLoop();
    showMessageInSlotDefault(0x3C, 0, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    showMessageInSlotDefault(0x3D, 1, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    showMessageInSlotDefault(0x3E, 2, 0, -0x47, 0xFF, 0xFF, 0xFF, 0xFF, 0);
    showMessageInSlot(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
    showMessageInSlot(0x3A, 4, 0, -0xC, -1, 0xFFC0FFFF);
    showMessageInSlot(0x44, 5, 0, 0xC, -1, 0xFFC0FFFF);
    showMessageInSlot(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
    for (;;) {
        if (state == -1 || state == 0) {
            if (state != -1) {
                controllerPakInit();
                controllerPakPromptLoop();
                if (controllerPakState == 4) {
                    break;
                }
            }
            showMessageInSlot(0x45, 3, 0, -0x60, -1, 0xFFC0FFFF);
            D_80005EB4 = 1;
            menuHighlightMask = func_80003FC4_raw_slot_20(0x18);
            fadeToNeutralGray();
            result = waitForPadChoice();
        } else {
            D_80005EB4 = 1;
            result = 1;
            state = 0;
        }
        if (result == 1) {
            fadeOutScreenIfActive();
            controllerPakMainLoop();
            controllerPakPromptLoop();
            if (controllerPakState == 4) {
                break;
            }
            if (findSaveFileOnPak() == 0) {
                menuHighlightMask = 0;
                menuCursor = 0;
                fadeToNeutralGray();
                choice = loadHiScoresFromPak();
                fadeOutScreenIfActive();
                fadeToNeutralGray();
                menuHighlightMask = 0;
                if (choice != 0) {
                    menuCursor = lastSaveSlot + 4;
                    if (runSaveSlotMenu(1, 4) == 2) {
                        fadeOutScreenIfActive();
                        menuCursor = 0;
                        menuHighlightMask = 0;
                        continue;
                    }
                    lastSaveSlot = menuCursor - 4;
                } else {
                    fadeOutScreenIfActive();
                    continue;
                }
                packSaveRecord(saveSectorBuffer);
                fadeOutScreenIfActive();
                menuCursor = 0;
                menuHighlightMask = 0;
                if (slotLevel != 5 || slotFlagBitCount != 0 || slotItemCount != 0 || slotSubLevel != 0) {
                    choice = runMenuSequence(1, lastSaveSlot);
                    if (choice == 0) {
                        if (controllerPakState == 4) {
                            state = -1;
                        }
                        continue;
                    }
                    if (choice == 2) {
                        state = 1;
                    }
                } else {
                    choice = runMenuSequence(0, lastSaveSlot);
                    if (choice == 0 && controllerPakState == 4) {
                        state = -1;
                        continue;
                    }
                    if (choice == 2) {
                        state = 1;
                    }
                }
                loadSaveDataChecked(saveSectorBuffer);
                fadeOutScreenIfActive();
                if (choice == 1) {
                    break;
                }
            } else {
                choice = controllerPakInit();
                controllerPakPromptLoop();
                if (controllerPakState == 4) {
                    break;
                }
                if (choice == 0) {
                    initPaletteState(sharedWorkBuffer);
                    initPaletteState(sharedWorkBuffer + 0x400);
                    initPaletteState(sharedWorkBuffer + 0x800);
                    fadeOutScreenIfActive();
                    showMessageInSlot(0x58, 0xB, 0, 0x40, -1, 0xFFC0FFFF);
                    menuHighlightMask = 0;
                    fadeToNeutralGray();
                    menuCursor = lastSaveSlot + 4;
                    if (runSaveSlotMenu(1, 4) == 1) {
                        fadeOutScreenIfActive();
                        temp = menuCursor;
                        menuCursor = 0;
                        menuHighlightMask = 0;
                        lastSaveSlot = temp - 4;
                        fadeToNeutralGray();
                        packSaveRecord(saveSectorBuffer);
                        fadeOutScreenIfActive();
                        menuCursor = 0;
                        menuHighlightMask = 0;
                        choice = runMenuSequence(0, lastSaveSlot);
                        if (choice == 0 && controllerPakState == 4) {
                            state = -1;
                            continue;
                        }
                        loadSaveDataChecked(saveSectorBuffer);
                        fadeOutScreenIfActive();
                        if (choice == 1) {
                            break;
                        }
                    } else {
                        fadeOutScreenIfActive();
                        menuHighlightMask = 0;
                        menuCursor = 0;
                        continue;
                    }
                } else {
                    fadeOutScreenIfActive();
                    menuCursor = 0;
                    menuHighlightMask = func_80003FC4_raw_slot_20(5);
                    fadeToNeutralGray();
                    waitForPadChoice();
                    fadeOutScreenIfActive();
                }
            }
        } else {
            fadeOutScreenIfActive();
            break;
        }
        stepFadeChannels();
        runFrameStep();
    }
}

