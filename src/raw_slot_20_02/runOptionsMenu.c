#include "common_local_source_193273529384.h"

void runFrameStep(void);
void applyMusicVolume(void);
void setScaledVolumes(s32 arg0, s32 arg1);
s32 playSoundClip(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 unused_parameter, s32 arg5);
void fadeOutScreenIfActive();
void fadeToNeutralGray();
s32 waitForPadChoice();
void stepFadeChannels();
void showMessageInSlot(s32 arg0, s32 arg1, s16 arg2, s16 arg3, u32 arg4, u32 arg5);
extern s32 D_80005EA8;
extern s32 menuHighlightMask;
extern s32 optionCursor;
extern s8 D_80005ED3[];
extern s8 optionMenuValues[];
extern s16 padButtonsPrev;
extern s16 D_801D87CA;
extern u8 musicVolLeft;
extern u8 musicVolRight;
extern u8 D_801DCE50;
extern u8 D_801DCE51;
extern u8 D_801DCE53;
extern u8 slotColor[][0x20];
extern u8 D_801E0038[][0x20];
extern u8 D_801E0039[][0x20];
extern u8 slotShadowColor[][0x20];
extern u8 D_801E003C[][0x20];
extern u8 D_801E003D[][0x20];

/* Runs the options screen where the player adjusts sound and music volumes and other settings, then applies or saves them. Returns 0 if the player chose to quit, otherwise 1. */ s32 runOptionsMenu(void) {
    s32 confirmPressed;
    s32 menuDone;
    s32 repeatTimer;
    s32 quitRequested;
    s32 i;

    menuDone = 0;
    quitRequested = 0;
    optionCursor = 1;
    optionMenuValues[0] = 0;
    optionMenuValues[2] = 0;
    optionMenuValues[1] = D_801DCE53;
    optionMenuValues[3] = musicVolLeft;
    optionMenuValues[4] = musicVolRight;
    optionMenuValues[5] = D_801DCE51;
    optionMenuValues[6] = D_801DCE50;
    showMessageInSlot(0x46, 0, 0, 0x5C, -1, 0xFFC0FFFF);
    showMessageInSlot(0x72, 1, 0, 0x46, -1, 0xFFC0FFFF);
    showMessageInSlot(0x47, 2, 0, 0x34, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x48, 3, 0, 0x1A, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x49, 4, 0, 0, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x4A, 5, 0, -0x1A, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x4F, 6, 0, -0x34, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x50, 7, 0, -0x4E, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x6B, 8, 0, 0x29, -1, -1);
    showMessageInSlot(0x6C, 9, 0, 0x29, -1, -1);
    showMessageInSlot(0x6B, 0xA, 0, 0xF, -1, -1);
    showMessageInSlot(0x6C, 0xB, 0, 0xF, -1, -1);
    showMessageInSlot(0x51, 0xC, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x52, 0xD, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x53, 0xE, 0, -0x3F, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x54, 0xF, 0, -0x59, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x55, 0x10, 0, -0x59, 0xC0C0C0FF, 0xC0C0C0FF);
    showMessageInSlot(0x45, 0x11, 0, -0x6C, -1, 0xFFC0FFFF);
    repeatTimer = 9;
    do {
        menuHighlightMask = 0x200FF;
        confirmPressed = 0;
        if (repeatTimer == 0) {
            if ((D_801D87CA & 0x4000) && !(padButtonsPrev & 0x4000)) {
                confirmPressed = 1;
            } else if ((D_801D87CA & 0x8000) && !(padButtonsPrev & 0x8000)) {
                menuDone = 1;
            } else if (optionCursor >= 2 && (D_801D87CA & 0x10) && !(padButtonsPrev & 0x10)) {
                optionCursor--;
                repeatTimer = 8;
            } else if (optionCursor < 7 && (D_801D87CA & 0x40) && !(padButtonsPrev & 0x40)) {
                optionCursor++;
                repeatTimer = 8;
            } else if (!(D_801D87CA & 0x50) && (D_801D87CA & 0xA0)) {
                if (optionCursor >= 2) {
                    playSoundClip(0xE, 0x80, 0x80, 0, 0, 0x1000);
                }
                switch (optionCursor) {
                case 1:
                    break;
                case 2:
                case 3:
                    optionMenuValues[optionCursor - 1] ^= 1;
                    repeatTimer = 6;
                    break;
                case 4:
                case 5:
                    if (optionMenuValues[optionCursor - 1] > 0 && (D_801D87CA & 0x80)) {
                        optionMenuValues[optionCursor - 1]--;
                        repeatTimer = 6;
                        setScaledVolumes(optionMenuValues[3], optionMenuValues[4]);
                    } else if (optionMenuValues[optionCursor - 1] < D_80005ED3[optionCursor] && (D_801D87CA & 0x20)) {
                        optionMenuValues[optionCursor - 1]++;
                        repeatTimer = 6;
                        setScaledVolumes(optionMenuValues[3], optionMenuValues[4]);
                    }
                    break;
                case 6:
                case 7:
                    if (D_801D87CA & 0x80) {
                        optionMenuValues[optionCursor - 1]--;
                        if (optionMenuValues[optionCursor - 1] < 0) {
                            optionMenuValues[optionCursor - 1] = D_80005ED3[optionCursor];
                        }
                        repeatTimer = 6;
                    } else if (D_801D87CA & 0x20) {
                        optionMenuValues[optionCursor - 1]++;
                        repeatTimer = 6;
                        if (optionMenuValues[optionCursor - 1] > D_80005ED3[optionCursor]) {
                            optionMenuValues[optionCursor - 1] = 0;
                        }
                    }
                    break;
                }
            }
        } else {
            repeatTimer--;
        }
        if (repeatTimer == 8) {
            for (i = 1; i < 8; i++) {
                slotColor[i][0] = 0xC0;
                D_801E0038[i][0] = 0xC0;
                D_801E0039[i][0] = 0xC0;
                slotShadowColor[i][0] = 0xC0;
                D_801E003C[i][0] = 0xC0;
                D_801E003D[i][0] = 0xC0;
            }
            slotColor[optionCursor][0] = 0x60;
            D_801E0038[optionCursor][0] = 0x60;
            D_801E0039[optionCursor][0] = 0xFF;
            slotShadowColor[optionCursor][0] = 0x40;
            D_801E003C[optionCursor][0] = 0x80;
            D_801E003D[optionCursor][0] = 0x40;
        }
        if (confirmPressed == 1) {
            menuDone = 1;
            if (optionCursor == 1) {
                quitRequested = 1;
            }
            if (optionMenuValues[2] != 0) {
                optionMenuValues[0] = 0;
                optionMenuValues[1] = 0;
                optionMenuValues[2] = 0;
                optionMenuValues[3] = 0xA;
                optionMenuValues[4] = 0xA;
                optionMenuValues[5] = 1;
                optionMenuValues[6] = 1;
            }
            playSoundClip(-0x12, 0x80, 0x80, 0, 0, 0x1000);
            D_801DCE53 = optionMenuValues[1];
            musicVolLeft = optionMenuValues[3];
            musicVolRight = optionMenuValues[4];
            D_801DCE51 = optionMenuValues[5];
            D_801DCE50 = optionMenuValues[6];
        }
        switch (optionMenuValues[1]) {
        case 0:
        default:
            menuHighlightMask += 0x100;
            break;
        case 1:
            menuHighlightMask += 0x200;
            break;
        }
        switch (optionMenuValues[2]) {
        case 0:
        default:
            menuHighlightMask += 0x400;
            break;
        case 1:
            menuHighlightMask += 0x800;
            break;
        }
        {
        s8 *valuePtr = &optionMenuValues[5];
        if (*valuePtr < 0) {
            *valuePtr = 0;
        }
        if (*valuePtr >= 3) {
            *valuePtr = 2;
        }
        }
        switch (optionMenuValues[5]) {
        case 0:
        default:
            menuHighlightMask += 0x1000;
            break;
        case 1:
            menuHighlightMask += 0x2000;
            break;
        case 2:
            menuHighlightMask += 0x4000;
            break;
        }
        switch (optionMenuValues[6]) {
        case 0:
        default:
            menuHighlightMask += 0x8000;
            break;
        case 1:
            menuHighlightMask += 0x10000;
            break;
        }
        stepFadeChannels();
        runFrameStep();
    } while (menuDone == 0);
    applyMusicVolume();
    if (quitRequested != 0) {
        fadeOutScreenIfActive();
        showMessageInSlot(-1, 0, 0, -0x6C, -1, 0xFFC0FFFF);
        optionCursor = 0;
        menuHighlightMask = 1;
        fadeToNeutralGray();
        D_80005EA8 = 1;
        waitForPadChoice();
        fadeOutScreenIfActive();
        D_80005EA8 = 0;
        return 0;
    }
    return 1;
}
