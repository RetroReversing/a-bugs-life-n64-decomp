#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

s32 playSoundEvent();
s32 requestDialogueMessage();
extern u8 D_80085830[];
extern char D_80085831[];
extern char D_8008583C[];
extern char D_8008583D[];
extern char D_80085860[];
extern char D_80085861[];
extern char D_8008586C[];
extern char D_80092CC8[];
extern char D_8009BAC4[];
extern u8 *effectRandPtr;
extern s32 D_801BEB18;
extern s16 sceneExitStarted;
extern s32 gDialogueState;
extern s32 gameState;

/* Plays voice line lineId. Negative ids are random variants of a slot in the history table (~id);
 * positive ids are gated by the current voice state and skip lines already flagged as played. */
void func_80019534(s32 lineId) {
    s16 *flagPtr;
    s32 *lastPlayed;
    s32 variantIdx;
    s32 slotIndex;
    s32 prevLine;
    s32 variant;
    s32 id;
    u8 *noisePtr;
    u8 *variantPtr;
    u8 *noiseNext;
    u8 *noise2;
    void *temp_v0;
    u8 *cursor_next;
u8 *__repair_phase_cursor_next;

    id = lineId;
    variant = 0;
    if (id < 0) {
        slotIndex = ~id;
        { u8 *bp = D_80092CC8; lastPlayed = bp + slotIndex * 4; }
        prevLine = *lastPlayed;
        switch (id) {                           /* irregular */
        case -1:
            playSoundEvent(0xC, 0);
            noisePtr = effectRandPtr;
            effectRandPtr = noisePtr + 1;
            variantIdx = M2C_FIELD(noisePtr, u8 *, 0) & 7;
            id = (s32) *(D_80085830 + variantIdx);
            *lastPlayed = (s32) *((D_80085830 + 0x1) + variantIdx);
        default: goto block_12;
        case -2:
            variantPtr = effectRandPtr;
            cursor_next = variantPtr + 1;
            effectRandPtr = cursor_next;
            variantIdx = M2C_FIELD(variantPtr, u8 *, 0) & 7;
            id = (s32) *((D_80085830 + 0xc) + variantIdx);
            { s32 t = (s32) *((D_80085830 + 0xd) + variantIdx);
            effectRandPtr = variantPtr + 2;
            *lastPlayed = t; }
            variant = M2C_FIELD(variantPtr, u8 *, 1) & 3;
            goto block_12;
        case -3:
            if (gameState != 0x11) {
                noise2 = effectRandPtr;
                effectRandPtr = noise2 + 1;
                variantIdx = M2C_FIELD(noise2, u8 *, 0) & 7;
                id = (s32) *((D_80085830 + 0x30) + variantIdx);
                *lastPlayed = (s32) *((D_80085830 + 0x31) + variantIdx);
                goto block_12;
            }
            break;
        case -4:
            noiseNext = effectRandPtr;
            effectRandPtr = noiseNext + 1;
            variantIdx = (M2C_FIELD(noiseNext, u8 *, 0) & 7); temp_v0 = *(u32 *)(D_8008586C + (gameState * 4)) + variantIdx;
            { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); id = (s32) M2C_FIELD(__fence_temp_v0, u8 *, 0); }
            *lastPlayed = (s32) M2C_FIELD(temp_v0, u8 *, 1);
            goto block_12;
        }
        goto after_switch_tail;
        block_12:
            if (variant == 0) {
                if (id == D_801BEB18) {
                    id = prevLine;
                    *(s32 *)(D_80092CC8 + (slotIndex * 4)) = D_801BEB18;
                }
                goto block_15;
            }
        after_switch_tail: ;
    } else {
block_15:
        if ((variant == 0) && (((sceneExitStarted != 2) | (id == 0x49)) != 0) && (((gDialogueState == 0) | (id >= 0x74)) != 0)) {
            if ((u32) (id - 0x52) < 0x14U) {
                { u8 *bp = D_8009BAC4; flagPtr = bp + id * 2; }
                if (*flagPtr == 0) {
                    *flagPtr = 0x708;
                    goto block_21;
                }
            } else {
block_21:
                requestDialogueMessage(id - 0x10);
                D_801BEB18 = id;
            }
        }
    }
}

