#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void runFrameStep(void);
void servicePakFrame(void);
void controllerPakInit(void);
void stepFadeChannels(void);
void fadeOutScreenIfActive(void);
void fadeToNeutralGray(void);
s32 waitForPadChoice(void);
void clearScratchBuffer(void);
void waitFramesOrSkip(s32, s32);
s32 pollPakPromptChoice(void);
s32 D_80003FC4(s32);
#define func_80003FC4_raw_slot_20 D_80003FC4
extern s32 menuHighlightMask;
extern s32 optionCursor;
extern s32 D_80005ECC;
extern s32 controllerPakState;

/* Shows the controller pak prompt when the pak is in state 4 and handles the playerPosX's choice: retry init, exit, or keep looping. */ s32 func_80000ACC_raw_slot_20(void) {
    s32 choice;
    s32 promptShown;

    fadeOutScreenIfActive();
    promptShown = 0;
    clearScratchBuffer();
    optionCursor = 0;
    if (controllerPakState == 4) {
        promptShown = 1;
        for (;;) {
            menuHighlightMask = func_80003FC4_raw_slot_20(1);
            fadeToNeutralGray();
            choice = pollPakPromptChoice();
            if (choice == 2) {
                fadeOutScreenIfActive();
                menuHighlightMask = func_80003FC4_raw_slot_20(0x1E);
                fadeToNeutralGray();
                choice = waitForPadChoice();
                fadeOutScreenIfActive();
                menuHighlightMask = 0;
                if (choice != 1) {
                    continue;
                }
                for (choice = 0; choice < 4; choice++) {
                    servicePakFrame();
                    controllerPakInit();
                    if (controllerPakState != 4) {
                        controllerPakState = 1;
                        D_80005ECC = 0;
                        goto done;
                    }
                }
                menuHighlightMask = func_80003FC4_raw_slot_20(0x1F);
                fadeToNeutralGray();
                waitFramesOrSkip(0xA, 0xB4);
                fadeOutScreenIfActive();
                menuHighlightMask = 0;
            } else if (choice != 3) {
                fadeOutScreenIfActive();
                controllerPakState = 0;
                controllerPakInit();
                if (controllerPakState != 4) {
                    break;
                }
                stepFadeChannels();
                runFrameStep();
            } else {
                fadeOutScreenIfActive();
                break;
            }
        }
    }
done:
    menuHighlightMask = 0;
    controllerPakInit();
    return promptShown;
}

