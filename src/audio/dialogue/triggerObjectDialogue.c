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

M2C_UNK requestDialogueMessage(s32);                         /* extern */
extern s32 gDialogueState;

/* Requests the dialogue line msgId (stored with a 0x10 offset) when obj is absent or has flag 0x4000 set, and dialogue isn't locked or msgId is at least 0x74. */ void triggerObjectDialogue(s32 msgId, void *obj) {
    if (((obj == NULL) || (M2C_FIELD(obj, u16 *, 0x5C) & 0x4000)) && (((gDialogueState == 0) | (msgId >= 0x74)) != 0)) {
        requestDialogueMessage(msgId - 0x10);
    }
}

