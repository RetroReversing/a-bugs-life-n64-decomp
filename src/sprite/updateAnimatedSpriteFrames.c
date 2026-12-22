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

M2C_UNK setSpriteFrame(M2C_UNK, M2C_UNK, s32);       /* extern */
extern s32 animFrameCounter;
extern s16 gAnimFramesPaused;
extern s32 animFrameStep;

/* Unless animation is paused, advances the shared animation counter by animFrameStep and
 * selects the current frame for the animated water/effect sprites: an 8-frame cycle for
 * ids 0x20-0x24 and a 16-frame cycle for ids 0x14 and 0x29-0x2D. */
void updateAnimatedSpriteFrames(void) {
    s32 halfCount;
    s32 frame16;
    s32 frame8;
    s32 newCounter;

    if (gAnimFramesPaused == 0) {
        newCounter = animFrameCounter + animFrameStep;
        halfCount = newCounter / 2;
        frame8 = halfCount & 7;
        animFrameCounter = newCounter;
        frame16 = halfCount & 0xF;
        setSpriteFrame(0x20, 0, frame8);
        setSpriteFrame(0x21, 0, frame8);
        setSpriteFrame(0x22, 0, frame8);
        setSpriteFrame(0x23, 0, frame8);
        setSpriteFrame(0x24, 0, frame8);
        setSpriteFrame(0x29, 0, frame16);
        setSpriteFrame(0x2A, 0, frame16);
        setSpriteFrame(0x2B, 0, frame16);
        setSpriteFrame(0x2C, 0, frame16);
        setSpriteFrame(0x2D, 0, frame16);
        setSpriteFrame(0x14, 0, frame16);
    }
}

