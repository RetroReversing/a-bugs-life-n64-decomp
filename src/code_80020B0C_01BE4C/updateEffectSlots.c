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

s32 updateDialogueActive(void *, u8);                      /* extern */
M2C_UNK uploadTextureFrame(s32, M2C_UNK, u8);            /* extern */
extern u8 *effectRandPtr;
extern u8 D_801DDE10[];
extern u8 D_801DDEEC[];
extern u8 effectSlots;

/* Ticks the 64 effect slots once per frame: each active slot runs a blink timer and, for slot IDs with the flag bit set, a second timer that re-triggers its effect. */ void updateEffectSlots(void) {
    s16 timerA;
    s16 timerB;
    s32 slotIndex;
    u8 *randPtr;
    u8 *randPtr2;
    u8 *fields;
    u8 *slot;
    u8 slotId;
    u16 *flags;

    slot = &effectSlots;
    slotIndex = 0;
    fields = &effectSlots + 6;
    loop_0: {
        if (*slot != 0) {
            timerA = M2C_FIELD(fields, s16 *, -2);
            if (timerA == 0) {
                if (M2C_FIELD(fields, u8 *, -4) == 0) {
                    M2C_FIELD(fields, s16 *, -2) = 6;
                    M2C_FIELD(fields, u8 *, -4) = 1U;
                } else {
                    randPtr = effectRandPtr;
                    effectRandPtr = randPtr + 1;
                    M2C_FIELD(fields, s16 *, -2) = (s16) (((*randPtr & 0x3F) + 0x1E) * 2);
                    M2C_FIELD(fields, u8 *, -4) = 0U;
                }
                uploadTextureFrame(slotIndex, 0, M2C_FIELD(fields, u8 *, -4));
            } else {
                M2C_FIELD(fields, s16 *, -2) = (s16) (timerA - 1);
            }
            slotId = *slot;
            if (slotId != 0x7F) {
                timerB = M2C_FIELD(fields, s16 *, 0);
                if (timerB == 0) {
                    flags = (u16 *)&D_801DDEEC[((slotId - 1) * 0x84)];
                    if ((*flags & 0x4001) == 0x4001) {
                        if (updateDialogueActive((slotId * 0x84) + D_801DDE10, slotId) != 0) {
                            M2C_FIELD(fields, u8 *, -3) = (u8) ((M2C_FIELD(fields, u8 *, -3) + 1) & 1);
                        } else {
                            M2C_FIELD(fields, u8 *, -3) = 0U;
                        }
                        randPtr2 = effectRandPtr;
                        effectRandPtr = randPtr2 + 1;
                        M2C_FIELD(fields, s16 *, 0) = (s16) (((*randPtr2 & 7) + 3) * 2);
                        uploadTextureFrame(slotIndex, 1, M2C_FIELD(fields, u8 *, -3));
                        fields += 8;
                    } else {
                        goto block_17;
                    }
                } else {
                    M2C_FIELD(fields, s16 *, 0) = (s16) (timerB - 1);
                    goto block_17;
                }
            } else {
                goto block_17;
            }
        } else {
block_17:
            fields += 8;
        }
        slotIndex += 1;
        slot += 8;
    } if (slotIndex < 0x40) { goto loop_0; }
}

