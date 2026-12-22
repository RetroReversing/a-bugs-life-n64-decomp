#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
extern u16 padButtonsPrev;
extern u16 padButtonsCur;

/* Runs the pak prompt's fade loop until a button is pressed: returns 1, 2 or 3 for the first pressed choice, or 0 if the fade ends first. Holds off for a few frames before reading the pad. */
s32 pollPakPromptChoice(void) {
    s32 choice;
    s32 inputDelay;
    int pressed;

    choice = 0;
    inputDelay = 4;
    do {
loop_1:
        if (inputDelay == 0) {
            pressed = padButtonsCur & 0x4000;
            if (pressed && !(padButtonsPrev & 0x4000)) {
                choice = 1;
            }
            if (((s16) padButtonsCur & 0x8000) && !((s16) padButtonsPrev & 0x8000)) {
                choice = 2;
            }
            if ((padButtonsCur & 8) && !(padButtonsPrev & 8)) {
                choice = 3;
            }
        } else {
            inputDelay -= 1;
        }
        stepFadeChannels();
        runFrameStep();
        if (choice == 0) {
            goto loop_1;
        }
    } while (gFadeState == 1);
    return choice;
}
