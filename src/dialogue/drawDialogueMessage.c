#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 layoutAndDrawText();
extern s32 dialogueSpeed;
extern s32 localDialogueCount;
extern u32 localDialogueTable[];
extern u16 padButtonsCur;
extern s32 gMessagePointerCount;
typedef struct {
    s16 m0;
    s16 m2;
    char pad4[0x1c];
} CastRow_D_801E002C;
typedef struct {
    CastRow_D_801E002C rows[1];
} CastRow_D_801E002CTable;
extern CastRow_D_801E002CTable slotX;
extern char slotY[];
extern char slotColor[];
extern char D_801E0038[];
extern char D_801E0039[];
extern char D_801E003A[];
extern char slotShadowColor[];
extern char D_801E003C[];
extern char D_801E003D[];
extern char D_801E003E[];
extern s32 messagePointerTable;
extern s32 gameState;

/* Draws one dialogue message into a text slot: resets the slot colours, sets the typing speed, stores the slot position and draws the text (negative ids index the local table). */ void drawDialogueMessage(s32 msgId, s32 slot, s16 x, s16 y, s32 scroll) {
    s32 msgIdCopy;
    s32 slotCopy;
    s16 xCopy;
    s16 yCopy;
    s32 scrollCopy;
    s32 localIndex;
    s32 slotOffset;
    s32 msgText;
    s32 speed;

    msgIdCopy = msgId;
    slotCopy = slot;
    xCopy = x;
    yCopy = y;
    scrollCopy = scroll;
    slotOffset = slotCopy << 5;
    *(slotColor + slotOffset) = 0xFF;
    *(D_801E0038 + slotOffset) = 0xFF;
    *(D_801E0039 + slotOffset) = 0xFF;
    *(D_801E003A + slotOffset) = 0xFF;
    *(slotShadowColor + slotOffset) = 0xFF;
    *(D_801E003C + slotOffset) = 0xFF;
    *(D_801E003D + slotOffset) = 0xFF;
    *(D_801E003E + slotOffset) = 0xFF;
    if (gameState == 0x11) {
        speed = 1;
        goto block_3;
    }
    dialogueSpeed = 2;
    if (padButtonsCur & 0x4000) {
      speed = 6;
block_3:
        dialogueSpeed = speed;
    }
    if (msgIdCopy < 0) {
        localIndex = ~msgIdCopy;
        if (localIndex < localDialogueCount) {
            slotX.rows[slot].m2 = yCopy;
            slotX.rows[slot].m0 = xCopy;
            do { msgText = localDialogueTable[localIndex]; } while (0);
            goto block_9;
        }
    } else {
        if (msgIdCopy < gMessagePointerCount) {
            slotX.rows[slot].m2 = yCopy;
            slotX.rows[slot].m0 = xCopy;
            msgText = *(s32 *)((msgIdCopy * 4) + messagePointerTable);
block_9:
            layoutAndDrawText(msgText, slot, scrollCopy, 0xE0);
        }
    }
}

