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

s32 layoutAndDrawText();
extern s32 lastTextStr;
extern u16 slotX[][16];
extern u16 slotY[][16];
extern s16 slotWidth[][16];
extern u16 slotYOffset[][16];
extern u16 slotTextWidth[][16];
extern char slotColor[];
extern char D_801E0038[];
extern char D_801E0039[];
extern char D_801E003A[];
extern char slotShadowColor[];
extern char D_801E003C[];
extern char D_801E003D[];
extern char D_801E003E[];

/* Sets up text slot `slot` with position, colours and alignment, then lays out and draws `str` into it. */ void func_8005E9B8(s32 str, s32 slot, s16 x, s32 yFromCenter, u8 color, u8 shadowColor, u8 arg6, u8 arg7, u8 align) {
    s32 temp_s0;
    s32 temp_s1;

     temp_s1 = slot << 5; 
    lastTextStr = 0;
    slotX[slot][0] = x;
    slotY[slot][0] = 0x80 - yFromCenter;
    *(slotColor + temp_s1) = color;
    *(D_801E0038 + temp_s1) = shadowColor;
    *(D_801E0039 + temp_s1) = arg6;
    *(D_801E003A + temp_s1) = arg7;
    *(slotShadowColor + temp_s1) = color;
    *(D_801E003C + temp_s1) = shadowColor;
    *(D_801E003D + temp_s1) = arg6;
    *(D_801E003E + temp_s1) = arg7;
    layoutAndDrawText(str, slot, 0x100, slotWidth[slot][0]);
    temp_s0 = align & 0xFF;
    slotY[slot][0] = slotY[slot][0] - slotYOffset[slot][0];
    if (temp_s0 == 1) {
        slotX[slot][0] = slotX[slot][0] - ((s16) slotTextWidth[slot][0] / 2);
    }
    if (temp_s0 == 2) {
        slotX[slot][0] = slotX[slot][0] - slotTextWidth[slot][0];
    }
}

