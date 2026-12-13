#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void resetSlotTable(void);
extern s16 D_801DF0FE;
extern s16 D_801DF10A;
extern s32 D_801DF124;
extern s32 D_801DF128;
extern s32 D_801DF12C;
extern s32 D_801DF1A8;
extern s32 D_801DF1AC;
extern s32 D_801DF1B0;
extern s32 clearObjectsOnExit;
extern s32 controllerPakMainLoop[];
extern s32 D_800025E8[];

#define F(off) controllerPakMainLoop[(off) / 4]

/* Writes default values into the physics state block (F(off) fields and the table at D_800025E8), then resets the related counters and the clear-objects-on-exit adjustments. */ /* Sets the default physics tuning values (gravity, friction, collision limits) in the physics state block, then resets the object tables and the level-exit flags. */ void func_80000700_raw_slot_07(void) {
    F(0xB4) = 0x320;
    F(0x134) = 0x258;
    F(0x164) = 0x78;
    F(0x138) = 0x4B0;
    F(0x160) = 5;
    F(0xBC) = 0x8B41;
    F(0x14C) = 0;
    F(0x154) = 0;
    F(0x13C) = 0;
    F(0x130) = 0;
    F(0x168) = 0;
    F(0x158) = 0;
    F(0x150) = 0;
    F(0x15C) = 0;
    F(0xC0) = 0xFFFD0785;
    F(0xC4) = 0x4C5A5;
    F(0xC8) = 0xFFFD0785;
    F(0xD4) = 0x27A24;
    F(0xD8) = 0xFFFDCDE3;
    F(0xDC) = 0x7E1A9;
    F(0xE0) = 0xFFFDCDE3;
    F(0xEC) = 0xFFFC8AD5;
    F(0xF0) = 0xFFFD82D8;
    F(0xF4) = 0x5686D;
    F(0xF8) = 0xFFFD82D8;
    F(0x104) = 0xFFFED300;
    F(0x108) = 0xFFFE4760;
    F(0x10C) = 0xDF3C0;
    F(0x110) = 0xFFFEF0F8;
    F(0x114) = 0x80000000;
    D_800025E8[0] = 0x80000000;
    D_800025E8[1] = 0xFFFF1A74;
    D_800025E8[2] = 0xFFFBB8A9;
    D_800025E8[3] = 0xFFFF1A74;
    F(0x12C) = 0x80000000;
    resetSlotTable();
    F(0x140) = 0;
    F(0x144) = 0;
    D_801DF10A = 0;
    D_801DF0FE = 0x4E22;
    D_801DF1A8 = D_801DF124;
    D_801DF1AC = D_801DF128;
    D_801DF1B0 = D_801DF12C;
    if (clearObjectsOnExit != 0) {
        D_800025E8[0] = 0xFFFB10BA;
        F(0x12C) = -0x680;
        F(0x114) = -0x180;
    }
}

