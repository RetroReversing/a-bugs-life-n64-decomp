#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define F(expr, type, offset) (((struct { __typeof__(*(type *)0) v; } *)((s8 *)(expr) + (offset)))->v)
void fillBytes();
s32 findGroundHeightAndNormal();
extern char D_80085B70[];
extern char D_80092340[];
extern s16 D_8009931E;
extern s16 D_801D1A7C;
extern s32 D_801D1A94;
extern s32 D_801DAB80;
extern s32 D_801DCFD0;
extern s32 D_801DCFF8;
typedef struct { s32 x_0; char pad_4[88]; u16 x_5C; char pad_5E[38]; } Rec_D_801DDE90;
extern Rec_D_801DDE90 activeObjectPool[];
extern s32 D_801EA2E8;
extern s32 D_801EA628;

/* Clears an actor record and fills it from the spawn table entry at spawnIndex (position, ground height, and type); also counts the active objects. */ void initSpawnActor(s32 *actor, s32 spawnIndex) {
    s32 spawnParam;
    s32 i;
    u8 savedType;
    s32 *src;

    fillBytes(D_80092340, 0, 0x10);
    D_801D1A7C = 0;
    D_8009931E = 0;
    savedType = F(actor, const u8, 0xA0);
    fillBytes(actor, 0, 0xA8);
    src = (s32 *)((spawnIndex * 0xC) + D_80085B70);
    F(actor, s32, 0) = *src++;
    F(actor, s32, 8) = *src++;
    F(actor, s32, 4) = 0x80000000;
    F(actor, s32, 4) = findGroundHeightAndNormal(actor) - 0x100;
    F(actor, s32, 0x10) = F(actor, const s32, 0);
    F(actor, s32, 0x14) = F(actor, const s32, 4);
    F(actor, s32, 0x18) = F(actor, const s32, 8);
    spawnParam = *src;
    F(actor, s32, 0x20) = spawnParam;
    F(actor, s8, 0x98) = 0x11;
    F(actor, s32, 0x4C) = 0x80000000;
    F(actor, u8, 0xA0) = savedType;
    F(actor, s16, 0x94) = 4;
    F(actor, s32, 0x58) = F(actor, const s32, 8);
    F(actor, s32, 0x28) = spawnParam;
    F(actor, s16, 0x78) = F(actor, const s32, 0x20);
    F(actor, s32, 0x50) = F(actor, const s32, 0);
    F(actor, s32, 0x54) = F(actor, const s32, 4);
    F(actor, s16, 0x9E) = 0;
    F(actor, u16, 0x8E) = 0;
    D_801DCFF8 = 0;
    for (i = 0; i < 0x40; i++) {
        if (activeObjectPool[i].x_0 != 0 && !(activeObjectPool[i].x_5C & 0x8A0)) {
            F(actor, u16, 0x8E) += 1;
        }
    }
    D_801D1A94 = 0;
    D_801DAB80 = 0;
    D_801EA2E8 = 0;
    D_801DCFD0 = 0;
    D_801EA628 = 0;
}

