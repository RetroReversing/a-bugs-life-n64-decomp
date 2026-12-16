#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

extern u8 dialogueTextBlob;
extern s32 dialogueHeaderCount;
extern s32 localDialogueCount;
extern s32 dialogueControlCodeMask;
extern s32 localDialogueTable[];

/* Skips the dialogue header entries, then records the start of each dialogue string in localDialogueTable and ORs the control-code flags (0x10-0x1F) into dialogueControlCodeMask. */ void buildLocalDialogueIndex(void) {
    u8 __repair_frame[8];
    s32 headerIndex;
    u8 *cursor;
    u8 ch;

    cursor = &dialogueTextBlob;
    if (dialogueHeaderCount != 0) {
        headerIndex = 0;
        if (dialogueHeaderCount > 0) {
            do {
loop_3:
                cursor += 1;
                if (M2C_FIELD(cursor, u8 *, 0) != 0) {
                    if (M2C_FIELD(cursor, u8 *, 1) != 0) {
                        goto loop_3;
                    }
                }
                headerIndex += 1;
                cursor += 2;
            } while (headerIndex < dialogueHeaderCount);
        }
    }
    localDialogueCount = 0;
    dialogueControlCodeMask = 0;
    if (*cursor != 0) {
        do {
            localDialogueTable[localDialogueCount] = cursor;
            localDialogueCount += 1;
loop_9:
            ch = *cursor;
            cursor += 1;
            if (ch >= 0x10 && ch <= 0x1F) {
                dialogueControlCodeMask |= 1 << (ch - 0x10);
            }
            if (*cursor != 0) {
                goto loop_9;
            }
            cursor += 1;
        } while (*cursor != 0);
    }
}

