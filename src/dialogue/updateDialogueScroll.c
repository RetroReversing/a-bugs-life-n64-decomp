#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void drawDialogueMessage();
extern u16 sinTable[];
extern s32 D_8008A620;
extern s32 requestedDialogue;
extern s32 dialogueScroll;
extern s32 activeDialogue;
extern s32 D_8008A630;
extern s32 dialogueSpeed;
extern s16 D_8008A638[];
extern s16 gAnimFramesPaused;
extern s32 localDialogueCount;
extern u8 *localDialogueTable[];
extern s32 gMessagePointerCount;
extern u8 D_801DCE51;
extern u8 D_801DCE53;
extern u16 slotY;
extern u8 slotColor;
extern u8 D_801E0038;
extern u8 D_801E0039;
extern u8 D_801E003A;
extern u8 slotShadowColor;
extern u8 D_801E003C;
extern u8 D_801E003D;
extern u8 D_801E003E;
extern s32 menuDirtyFlags;
extern s16 D_801EA250;
extern s16 D_801EA25C;
extern s32 D_801EB8A4;
extern u8 **messagePointerTable;
extern s32 dialogueTimer;
extern s32 gameState;

/* Starts the requested dialogue when the box is closed, scrolls the box open or shut, and updates the text offsets. */ void updateDialogueScroll(void) {
    u8 *msgText;
    s32 msgIndex;
    s32 leftOffset;
    s32 minOffset;
    s32 screenX;
    s32 prevOffset;

    if (activeDialogue != requestedDialogue) {
        if (D_8008A620 == 0 && (dialogueScroll == 0x10000 || dialogueScroll == 0)) {
            D_8008A620 = 0;
            msgIndex = requestedDialogue;
            if (msgIndex < 0) {
                msgIndex = ~msgIndex;
                if (msgIndex >= localDialogueCount) {
                    return;
                }
                msgIndex = (s32)localDialogueTable[msgIndex];
            } else {
                if (msgIndex >= gMessagePointerCount) {
                    return;
                }
                msgIndex = (s32)messagePointerTable[msgIndex];
            }
            msgText = (u8 *)msgIndex;
            if (*msgText != 'X') {
                D_8008A630 = 0;
                if (*msgText == 'S') {
                    D_8008A630 = requestedDialogue;
                }
                dialogueTimer = 0x163;
                dialogueScroll = 0;
                slotColor = 0xFF;
                D_801E0038 = 0xFF;
                D_801E0039 = 0xFF;
                slotShadowColor = 0xFF;
                D_801E003C = 0xFF;
                D_801E003D = 0xFF;
                activeDialogue = requestedDialogue;
            } else {
                requestedDialogue = 0;
            }
        } else {
            D_8008A620 = 1;
            dialogueScroll = 0x10000;
        }
    }
    if (activeDialogue != 0) {
        if (D_8008A630 == 0 || D_801DCE53 != 0 || (gameState == 0x11 && activeDialogue > 0)) {
            menuDirtyFlags |= 1;
        }
        if (dialogueScroll < 0x10000) {
            if (D_8008A630 == 0 || D_801DCE53 != 0 || (gameState == 0x11 && activeDialogue > 0)) {
                drawDialogueMessage(activeDialogue, 0, -0x68, 0x40, dialogueScroll >> 8);
            }
            D_801EB8A4 = 0;
            if (gAnimFramesPaused == 0) {
                dialogueScroll += D_8008A638[D_801DCE51] * dialogueSpeed;
            }
            if (dialogueScroll > 0x10000) {
                dialogueScroll = 0x10000;
            }
        } else {
            dialogueTimer -= dialogueSpeed * 3;
            if (D_8008A620 != 0) {
                dialogueTimer -= dialogueSpeed * 16;
            }
            if (dialogueTimer < 0) {
                dialogueTimer = 0;
                menuDirtyFlags &= ~1;
                if (requestedDialogue == activeDialogue) {
                    requestedDialogue = 0;
                }
                activeDialogue = 0;
                D_8008A620 = 0;
            } else if (dialogueTimer < 0x100) {
                D_801E003A = dialogueTimer;
                D_801E003E = dialogueTimer;
            }
        }
        leftOffset = 0;
        minOffset = 0;
        if (D_801EA250 > 0 || D_801EA25C > 0) {
            if (D_801EA250 > 0) {
                leftOffset = D_801EA250;
                if (leftOffset >= 0xC01) {
                    leftOffset -= 0x800;
                } else if (leftOffset >= 0x401) {
                    leftOffset = 0x400;
                }
                leftOffset = ((s16)sinTable[leftOffset] >> 8) - 0x14;
            }
            if (D_801EA25C > 0) {
                minOffset = D_801EA25C;
                if (minOffset >= 0xC01) {
                    minOffset -= 0x800;
                } else if (minOffset >= 0x401) {
                    minOffset = 0x400;
                }
                screenX = (s16)sinTable[minOffset] >> 8;
                minOffset = screenX - 0x1C;
                if (gameState == 5 || gameState == 7 || gameState == 0xC) {
                    minOffset = screenX + 0xB;
                    if (minOffset < 0x28) {
                        minOffset = 0x28;
                    }
                }
            }
        }
        if (gameState == 5 || gameState == 7 || gameState == 0xC) {
            minOffset = D_801EA25C;
            if (minOffset >= 0xC01) {
                minOffset -= 0x800;
            } else if (minOffset >= 0x401) {
                minOffset = 0x400;
            }
            minOffset = ((s16)sinTable[minOffset] >> 8) + 0xB;
            if (minOffset < 0x28) {
                minOffset = 0x28;
            }
        }
        if (gameState == 2 || gameState == 0xB || gameState == 0xD || gameState == 0xE || gameState == 0xF) {
            if (minOffset < 0x1C) {
                minOffset = 0x1C;
            }
        }
        if (leftOffset < minOffset) {
            leftOffset = minOffset;
        }
        {
            u16 *offsetPtr = &slotY;
            prevOffset = D_801EB8A4;
            if (leftOffset < 0) {
                leftOffset = 0;
            }
            D_801EB8A4 = leftOffset;
            *offsetPtr -= leftOffset - prevOffset;
        }
    }
}

