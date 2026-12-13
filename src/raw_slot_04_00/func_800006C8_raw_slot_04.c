#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 setObjectAnim();
extern s32 D_80086C10;
extern s32 D_801DEFBC;
extern s32 D_801DEFC0;
extern s32 D_801DEFC4;

/* Sets up an object's runtime fields: calls setObjectAnim, clears its counters and flags, and places it at the base position raised by heightOffset. */ void func_800006C8_raw_slot_04(void *obj, s32 state, s32 animArg0, s32 animArg1, s32 heightOffset) {
    setObjectAnim(obj, animArg0, animArg1);
    M2C_FIELD(obj, s16 *, 0x60) = 0;
    M2C_FIELD(obj, s32 *, 0x70) = (s32) D_80086C10;
    M2C_FIELD(obj, s32 *, 0x1C) = 0;
    M2C_FIELD(obj, s32 *, 0x20) = 0;
    M2C_FIELD(obj, s32 *, 0x24) = 0;
    M2C_FIELD(obj, s32 *, 4) = (s32) D_801DEFBC;
    M2C_FIELD(obj, s32 *, 8) = (s32) D_801DEFC0;
    M2C_FIELD(obj, s32 *, 0xC) = (s32) (D_801DEFC4 + heightOffset);
    M2C_FIELD(obj, s32 *, 0x14) = state;
    M2C_FIELD(obj, u16 *, 0x5C) &= 0xFFFD;
    M2C_FIELD(obj, u8 *, 0x48) = 0xE0;
}

