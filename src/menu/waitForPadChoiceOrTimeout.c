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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void runFrameStep(void); /* matched callee */
M2C_UNK stepFadeChannels();                            /* extern */
extern s32 gFadeState;
extern u16 padButtonsPrev;
extern u16 padButtonsCur;

/* Polls pad input for up to 0xF0 frames while the fade runs; returns 1 for a new B press, 2 for a new A press, or 0 on timeout. */ s32 waitForPadChoiceOrTimeout(void) {
    s32 choice;
    s32 framesLeft;
    int bPressed;

    choice = 0;
    framesLeft = 0xF0;
for (;;)
{
    bPressed = padButtonsCur & 0x4000;
    if (bPressed && !(padButtonsPrev & 0x4000)) {
        choice = 1;
    }
    if (((s16) padButtonsCur & 0x8000) && !((s16) padButtonsPrev & 0x8000)) {
        choice = 2;
    }
    framesLeft -= 1;
    stepFadeChannels();
    runFrameStep();
    if (((choice == 0) || (gFadeState == 1)) && (framesLeft != 0)) {
        continue;
    }
break;
}
    return choice;
}

