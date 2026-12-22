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

M2C_UNK runFadeSteps();                            /* extern */
M2C_UNK setScreenFadeTarget(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s16 screenFadeLevel;
extern s16 D_801DCFCC;
extern s16 D_801EA248;

/* Starts a fade to black (target 0, step 8) unless the fade flags are all idle: D_801DCFCC is 0, screenFadeLevel is 0 and D_801EA248 is 0. */ void fadeOutScreenIfActive(void) {
    if (D_801DCFCC == 0) {
        if (screenFadeLevel == 0) {
            if (D_801EA248 != 0) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        setScreenFadeTarget(0, 0, 0, 8);
        runFadeSteps();
    }
}

