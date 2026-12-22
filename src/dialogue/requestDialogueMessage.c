#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s32 playSoundClip(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 resolveDialogueMessage();                                /* extern */
extern s32 requestedDialogue;
extern s32 D_8008A744;
extern s32 D_80099348;
extern s32 D_801BE0E0;
extern s32 clearObjectsOnExit;

/* Resolves a dialogue message and requests it unless the level is exiting; starts the pending clip when one is set. */ void requestDialogueMessage(s32 message) {
    s32 dialogueId;

    if ((D_801BE0E0 == 0) && (clearObjectsOnExit == 0)) {
        dialogueId = resolveDialogueMessage(message);
        if (dialogueId != -1) {
            requestedDialogue = dialogueId;
        }
        if (D_8008A744 != 0) {
            D_80099348 = playSoundClip(~D_8008A744, 0x80, 0x80, 0, 0, 0x1000);
            D_8008A744 = 0;
        }
    }
}

