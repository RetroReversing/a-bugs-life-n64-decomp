#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 type; char pad4[0x66]; u16 x6A; char pad6C[0x18]; } Obj4B0;
typedef struct { char pad0[0xC]; u8 type; char padD[3]; } Rec4B0;
void fillBytes(void *, s32, s32);
void setSlotScale(s32, s32, s32, s32);
void clearObjectsOutsideTypeRange(void);
void resetPageSpecEntries(void);
extern u16 *pageSpecTable[];
extern s32 sceneExitMode;
extern Obj4B0 activeObjectPool[];
extern s32 clearObjectsOnExit;
extern s32 D_800019D0;
extern s32 D_800019D4;
extern Rec4B0 *D_800019D8;
extern s32 D_800019DC;
extern s32 D_800019E0;
extern s32 D_800019E4;
extern s32 D_800019E8;
extern s32 D_800019EC;
extern s32 D_800019F0;
extern s32 D_800019F8;
extern char gFinaleOrbitAngle[];
extern s32 finaleTimer;
extern s32 D_80001A2C;

/* Resets the level's gameplay state, shifts type-0xF objects, finds the second type-0x2C record in the level data, and clears objects on exit. */ void func_800004B0_raw_slot_03(void) {
    s32 i;
    s32 found;
    s32 count;

    D_80001A2C = 0;
    D_800019EC = 0;
    D_800019F8 = 0;
    finaleTimer = 0;
    D_800019E0 = 0;
    D_800019D4 = 0x100;
    D_800019D0 = 0;
    D_800019DC = 0;
    D_800019E8 = 0;
    D_800019F0 = 0;
    D_800019E4 = 0;
    fillBytes(gFinaleOrbitAngle, 0, 0x28);

    for (i = 0; i < 0x40; i++) {
        if (activeObjectPool[i].type == 0xF) {
            activeObjectPool[i].x6A -= 0x960;
        }
    }
    for (i = 0; i < 0x14; i++) {
        setSlotScale(i, 0, 0, 0);
    }

    D_800019D8 = (Rec4B0 *) (pageSpecTable[0] + 2);
    found = 0;
    for (i = 0; i < ((struct Hdr4B0 { u16 count; u16 pad; } *) pageSpecTable[0])->count; i++) {
        if (D_800019D8->type == 0x2C) {
            found++;
            if (found == 2) {
                break;
            }
        }
        D_800019D8++;
    }

    if (clearObjectsOnExit != 0) {
        switch (sceneExitMode) {
        case 0:
            clearObjectsOutsideTypeRange();
            break;
        case 1:
            clearObjectsOutsideTypeRange();
            resetPageSpecEntries();
            break;
        case 2:
            break;
        }
    }
}

