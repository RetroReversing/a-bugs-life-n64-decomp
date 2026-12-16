#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 layoutAndDrawText(s32, s32, s32, s32);
extern s32 localDialogueCount;
extern s32 lastTextStr;
extern s32 localDialogueTable[];
extern s32 gMessagePointerCount;
typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ s16 unk8;
    u8 pad[0x16];
} Voice;
extern u8 slotX[];
extern u8 slotColor[];
extern u8 D_801E0038[];
extern u8 D_801E0039[];
extern u8 D_801E003A[];
extern u8 slotShadowColor[];
extern u8 D_801E003C[];
extern u8 D_801E003D[];
extern u8 D_801E003E[];
extern s32 *messagePointerTable;
#define V ((Voice *)(slotX + off))

/* Like showMessageInSlot, but clears the slot's 8-byte record to 0xFF instead of taking a value, then renders the message at (posX, posY). */ void showMessageInSlotDefault(s32 msgId, s32 slot, s16 posX, s16 posY) {
    s32 off;

    off = slot << 5;
    lastTextStr = 0;
    slotColor[off] = 0xFF;
    D_801E0038[off] = 0xFF;
    D_801E0039[off] = 0xFF;
    D_801E003A[off] = 0xFF;
    slotShadowColor[off] = 0xFF;
    D_801E003C[off] = 0xFF;
    D_801E003D[off] = 0xFF;
    D_801E003E[off] = 0xFF;
    if (msgId < 0) {
        msgId = ~msgId;
        if (msgId >= localDialogueCount) {
            return;
        }
        do {
            V->unk2 = posY;
            V->unk0 = posX;
        } while (0);
        layoutAndDrawText(localDialogueTable[msgId], slot, 0x100, V->unk4);
    } else {
        if (msgId >= gMessagePointerCount) {
            return;
        }
        V->unk2 = posY;
        V->unk0 = posX;
        layoutAndDrawText(messagePointerTable[msgId], slot, 0x100, V->unk4);
    }
    V->unk2 -= V->unk6;
    V->unk0 -= V->unk8 / 2;
}

