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

void runFrameStep(void); /* matched callee */
M2C_UNK stepFadeChannels();                            /* extern */
extern s32 gFadeState;

/* Steps the fade channels 16 times, then one step per pass while gFadeState is 1, and finishes with one more step. */ void func_80011920(void) {
    s32 stepCount;

    stepCount = 0;
    do {
loop_1:
        stepCount += 1;
        stepFadeChannels();
        runFrameStep();
        if (stepCount < 0x10) {
            goto loop_1;
        }
    } while (gFadeState == 1);
    stepFadeChannels();
    runFrameStep();
}
