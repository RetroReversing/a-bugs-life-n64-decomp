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

M2C_UNK doNothing(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setScreenFadeTarget(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s16 padButtonsPrev;
extern s16 padButtonsCur;
extern s32 waitState;
extern s32 transitionFrames;

/* Clears the pad and wait/transition state, starts a 6-frame screen fade to colour 0x80,0x80,0x80, and calls the empty doNothing stub. */ /* Clears the pad and wait/transition state, starts a fade to black over 6 frames, and calls the empty doNothing stub. */ void resetPadAndFadeOut(void) {
    padButtonsCur = 0;
    padButtonsPrev = 0;
    transitionFrames = 0;
    waitState = 0;
    setScreenFadeTarget(0x80, 0x80, 0x80, 6);
    doNothing(0, -8);
}

