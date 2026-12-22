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

s32 updateDialogueActive();
s32 requestDialogueMessage();
extern char D_8009BAC4[];
extern s16 sceneExitStarted;
extern s32 gDialogueState;
extern char playerPosX[];
extern u16 D_801E1A28;

/* Plays the ambient cue cueId (when no dialogue is active, the level is not in a locked state and the cue slot is free) and queues its follow-up effect. */ void triggerAmbientCue(s32 cueId) {
    s16 *cueSlot;
    u32 cueOffset;

    if ((updateDialogueActive(playerPosX) == 0) && (sceneExitStarted != 2) && !(D_801E1A28 & 4) && (gDialogueState == 0)) {
        cueOffset = (u32) (cueId - 0x52);
        if (cueOffset < 0x14U) {
            { u8 *bp = D_8009BAC4; cueSlot = bp + cueId * 2; }
            if (*cueSlot == 0) {
                *cueSlot = 0x708;
                goto block_7;
            }
        } else {
block_7:
            requestDialogueMessage(cueId - 0x10);
        }
    }
}

