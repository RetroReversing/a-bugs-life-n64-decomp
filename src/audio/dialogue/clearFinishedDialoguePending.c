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

s32 updateDialogueActive(s32);                             /* extern */
extern s16 D_80099324;
extern s32 D_801C4698;

/* Once the pending dialogue's handle at D_801C4698 has finished (callee returns 0), clears the pending slot and D_80099324. */ void clearFinishedDialoguePending(void) {
    if ((D_801C4698 != 0) && (updateDialogueActive(D_801C4698 + 4) == 0)) {
        D_80099324 = 0;
        D_801C4698 = 0;
    }
}

