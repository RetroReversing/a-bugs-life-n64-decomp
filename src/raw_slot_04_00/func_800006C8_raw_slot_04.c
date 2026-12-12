#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80028DA0();
extern s32 D_80086C10;
extern s32 D_801DEFBC;
extern s32 D_801DEFC0;
extern s32 D_801DEFC4;

void func_800006C8_raw_slot_04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80028DA0(arg0, arg2, arg3);
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) D_80086C10;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) D_801DEFBC;
    M2C_FIELD(arg0, s32 *, 8) = (s32) D_801DEFC0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (D_801DEFC4 + arg4);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, u16 *, 0x5C) &= 0xFFFD;
    M2C_FIELD(arg0, u8 *, 0x48) = 0xE0;
}

