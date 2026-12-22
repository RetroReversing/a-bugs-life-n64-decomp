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

s32 pollFrameInput();
s32 runFrameStep();
s32 loadLevelIntro();
s32 setScreenFadeTarget();
s32 stepFadeChannels();
s32 drawHudGlyph();
s32 noopStepHook();
extern s32 D_8009B80C;
extern s32 menuDirtyFlags;

/* When mode is 0, fades the screen to gray over 24 frames, drawing the HUD glyph and marking menu state dirty each frame, then finishes the fade. */ void runScreenFadeSequence(s32 unused, s32 mode) {
    s32 glyphYBase;
    s32 framesLeft;

    glyphYBase = -0x8;
    if (mode == 0) {
        framesLeft = 0x18;
        loadLevelIntro();
        setScreenFadeTarget(0x80, 0x80, 0x80, 0xC);
        do {
            framesLeft -= 1;
            runFrameStep();
            stepFadeChannels();
            if (mode == 0) {
                drawHudGlyph(0x20, (glyphYBase + 0xc8), 0x80, 0);
            }
            menuDirtyFlags |= D_8009B80C;
            noopStepHook();
        } while (framesLeft != 0);
        pollFrameInput(0, 4);
    }
}

