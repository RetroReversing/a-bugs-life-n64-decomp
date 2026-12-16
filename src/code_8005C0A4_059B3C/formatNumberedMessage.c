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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 localDialogueCount;
extern M2C_UNK localDialogueTable;
extern s32 gMessagePointerCount;
extern s32 messagePointerTable;

/* Looks up a message by index (negative indexes the local dialogue table, ~index), then writes a two-digit number into its '#' placeholder and returns a pointer to the last digit. */
void *formatNumberedMessage(s32 index, s32 number) {
    s32 dialogueIdx;
    s32 var_a2;
    u8 *text;
    u8 *var_v1;
    void *endPtr;
    s32 sentinel;

    if (index < 0) {
        dialogueIdx = ~index;
        if (dialogueIdx < localDialogueCount) {
            text = *(&localDialogueTable + dialogueIdx);
            goto block_6;
        }
        goto block_4;
    }
    if (index >= gMessagePointerCount) {
block_4:
        return NULL;
    }
    text = *(s32 *)((index * 4) + messagePointerTable);
block_6:
    var_a2 = 0;
    sentinel = 0x23;
    var_v1 = text;
    do {
        var_v1 += 1;
        var_a2 += 1;
    } while (*var_v1 != sentinel);
    if (number >= 0xA) {
        *(text + var_a2) = (number / 10) + 0x30;
    } else {
        *(text + var_a2) = 0x20;
    }
    endPtr = (void *)((s32)var_a2 + (s32)text);
    M2C_FIELD(endPtr, s8 *, 1) = (s8) ((number % 10) + 0x30);
    return endPtr;
}

