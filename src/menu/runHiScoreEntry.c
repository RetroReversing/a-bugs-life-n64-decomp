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
s32 controllerPakCheckFreeBlocks(void); /* matched callee */
void fadeOutScreenIfActive(void); /* matched callee */
void fadeToNeutralGray(void); /* matched callee */
M2C_UNK controllerPakPromptLoop();                /* extern */
M2C_UNK drawLetterGrid();                /* extern */
M2C_UNK clearScratchBuffer();                /* extern */
M2C_UNK buildHiScoreScreen();                /* extern */
M2C_UNK controllerPakInit();                            /* extern */
s32 deleteHiScoreFile(s32);                             /* extern */
M2C_UNK validatePakSaveSlots();                            /* extern */
M2C_UNK stepFadeChannels();                            /* extern */
extern s32 hiScoreLanguage;
extern s32 controllerPakState;
extern u16 padButtonsPrev;
extern s32 totalPlayTime;
extern u8 hiScores[];
extern u16 padButtonsCur;
extern s32 recordsCursor;

/* Hi-score name entry screen: lets the playerPosX move between the score slots and pick the letters, and returns when the entry is confirmed or cancelled. */
void runHiScoreEntry(void) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 repeatTimer;
    s32 wasPressed;
    s32 done;
    s32 var_v0;

    done = 0;
loop_1:
    recordsCursor = 0;
    hiScoreLanguage = 0;
    wasPressed = 0;
    fadeOutScreenIfActive();
    repeatTimer = 0;
    controllerPakInit();
    temp_v1 = controllerPakState;
    if (temp_v1 == 4) {
        controllerPakPromptLoop();
        controllerPakInit();
    }
    if (controllerPakState == 1) {
        var_v0 = 0x1E0;
        do {
            *((M2C_UNK *)((s8 *)hiScores + var_v0)) = 0;
            var_v0 -= 0x20;
        } while (var_v0 >= 0);
        validatePakSaveSlots();
        buildHiScoreScreen();
        drawLetterGrid();
        fadeToNeutralGray();
for (;;)
{
        stepFadeChannels();
        runFrameStep();
        if (controllerPakCheckFreeBlocks() != 2) {
            buildHiScoreScreen();
            drawLetterGrid();
            if ((padButtonsCur & 8) && !(padButtonsPrev & 8)) {
                done = 1;
            }
            if (padButtonsCur & 0x4000) {
                if (!(padButtonsPrev & 0x4000) && (recordsCursor == 1)) {
                    hiScoreLanguage = 0x200;
                }
                if (padButtonsCur & 0x4000) {
                    if (!(padButtonsPrev & 0x4000) && (recordsCursor == 2)) {
                        hiScoreLanguage = 0x400;
                    }
                    if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000) && (recordsCursor == 3)) {
                        hiScoreLanguage = 0x800;
                    }
                }
            }
            if (repeatTimer == 0) {
                if ((padButtonsCur & 0x10) && (recordsCursor > 0)) {
                    recordsCursor -= 1;
                    repeatTimer = 8;
                    wasPressed = 0;
                }
                if ((padButtonsCur & 0x40) && (recordsCursor < 0xF)) {
                    recordsCursor += 1;
                    repeatTimer = 8;
                    wasPressed = 0;
                }
            } else {
                repeatTimer -= 1;
            }
            temp_v1_2 = *((M2C_UNK *)((s8 *)hiScores + (recordsCursor << 5)));
            if (temp_v1_2 == 0) {
                hiScoreLanguage = 0x800;
                goto block_44;
            }
            if (wasPressed == 0) {
                if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000)) {
                    wasPressed = 1;
                }
                hiScoreLanguage = 0x200;
                goto block_44;
            }
            if (hiScoreLanguage == 0x400) {
                if (((s16) padButtonsCur & 0x8000) && !((s16) padButtonsPrev & 0x8000)) {
                    totalPlayTime += temp_v1_2;
                    if (deleteHiScoreFile(recordsCursor) == 0) {
                        wasPressed = 0;
                        *((M2C_UNK *)((s8 *)hiScores + (recordsCursor << 5))) = 0;
                        repeatTimer = 0;
                        buildHiScoreScreen();
                        goto block_44;
                    }
                    goto loop_1;
                }
                goto block_44;
            }
            hiScoreLanguage = 0x400;
block_44:
            if (done != 0) {
                fadeOutScreenIfActive();
                recordsCursor = 0;
            } else {
                continue;
            }
        } else {
            goto loop_1;
        }
break;
}
    }
    clearScratchBuffer();
}
