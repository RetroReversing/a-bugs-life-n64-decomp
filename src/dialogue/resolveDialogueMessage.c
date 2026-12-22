#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 D_8008A744;
extern s32 localDialogueCount;
extern u8 *localDialogueTable[];
extern s32 gMessagePointerCount;
extern u8 **messagePointerTable;

/* Maps a message id to a dialogue or hi-score message index and returns it, or -1 for a message marked X */ s32 resolveDialogueMessage(s32 msgId) {
    s32 index;
    u8 *text;

    if (msgId >= 0x64) {
        index = msgId - 0x50;
    } else if ((u32)(msgId - 0x42) < 0x10U) {
        index = msgId - 0x3E;
    } else if ((u32)(msgId - 0x1F) < 0x22U) {
        index = 0x1D - msgId;
    } else {
        goto fail;
    }
    if (index < 0) {
        msgId = ~index;
        if (msgId >= localDialogueCount) goto fail;
        text = localDialogueTable[msgId];
    } else {
        if (index >= gMessagePointerCount) goto fail;
        text = messagePointerTable[index];
    }
    if (text[0] == 0x58) {
fail:
        return -1;
    }
    if (text[0] == 0x53) {
        D_8008A744 = text[1];
    }
    return index;
}

