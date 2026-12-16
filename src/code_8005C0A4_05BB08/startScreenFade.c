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

extern s32 fadeTimer;
extern s32 fadeTimerStep;
extern s32 fadeStartAlpha;
extern s32 fadeCurrentAlpha;
extern s32 fadeEndAlpha;
extern u8 fadeLevelTarget;
extern u8 D_801D87D8;
extern u8 fadeStep;
extern u8 D_801E1E61;

/* Starts a screen fade from the current alpha: fades in to 0 when all three fade targets are 0x80 and the level target matches, otherwise fades out to 0xFF. */ void startScreenFade(void) {
    fadeTimer = 0;
    fadeStartAlpha = fadeCurrentAlpha;
    fadeTimerStep = (s32) fadeStep;
    if ((fadeLevelTarget == D_801E1E61) && (fadeLevelTarget == D_801D87D8) && (fadeLevelTarget == 0x80)) {
        fadeEndAlpha = 0;
        return;
    }
    fadeEndAlpha = 0xFF;
}

