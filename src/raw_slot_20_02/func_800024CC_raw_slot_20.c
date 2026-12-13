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

M2C_UNK fadeOutScreenIfActive();        /* extern */
s32 waitForPadChoice();            /* extern */
M2C_UNK controllerPakPromptLoop();        /* extern */
s32 D_80003FC4(M2C_UNK);     /* extern */
M2C_UNK controllerPakCheckFreeBlocks();                            /* extern */
M2C_UNK controllerPakInit();                            /* extern */
M2C_UNK fadeToNeutralGray();              /* extern */
extern s32 menuHighlightMask;
extern s32 D_80005ED0;
extern s32 controllerPakState;
extern s32 pakChanged;
extern s32 pakReady;
extern s32 D_801EB9AC;

/* Controller Pak manager: re-inits the pak when it is missing or changed,
 * and runs the pak file loop until controllerPakState reports a fatal error (4). */
void func_800024CC_raw_slot_20(void) {
for (;;)
{
    if (pakReady == 0) {
        controllerPakInit();
        controllerPakPromptLoop();
        if (controllerPakState != 4) {
            if (pakReady != 0) {
                pakChanged = 1;
                goto block_6;
            }
        } else {
            goto block_14;
        }
    } else {
        controllerPakCheckFreeBlocks();
block_6:
        if (D_801EB9AC == 0) {
            if (pakChanged != 0) {
                controllerPakInit();
            }
            if (D_801EB9AC != 0) {
                goto block_10;
            }
        } else {
block_10:
            D_801EB9AC = 0;
            pakChanged = 0;
        }
        if (pakChanged != 0) {
            pakChanged = 0;
            D_80005ED0 = 1;
            menuHighlightMask = D_80003FC4(0x1A);
            fadeToNeutralGray();
            waitForPadChoice();
            fadeOutScreenIfActive();
            menuHighlightMask = D_80003FC4(0x11);
            fadeToNeutralGray();
            if (waitForPadChoice() == 2) {
                fadeOutScreenIfActive();
                menuHighlightMask = D_80003FC4(0x12);
                fadeToNeutralGray();
                waitForPadChoice();
                controllerPakInit();
                controllerPakPromptLoop();
                if (controllerPakState == 4) {
block_14:
                    D_801EB9AC = 0;
                    pakChanged = 0;
                    pakReady = 0;
                    return;
                }
                pakChanged = 0;
                goto block_17;
            }
            controllerPakInit();
            controllerPakPromptLoop();
block_17:
            fadeOutScreenIfActive();
            menuHighlightMask = 0;
            D_80005ED0 = 0;
            if (!((pakChanged == 0) || (D_801EB9AC != 0))) {
                continue;
            } else {

            }
        }
    }
break;
}
}

