#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec;
typedef struct { s32 unk0; Vec pos; } Obj;
typedef struct { s16 v; } H;
void setTrailSegment(s32, s32, s32, s32, s32, s32);
extern s16 sinTable[];
extern s16 D_8009BBFC;
extern s16 gTransitionState;
extern Vec D_801DFB74;
extern Vec D_801DFB80;
extern Vec D_801DFB98;
extern Vec D_801DFBA4;
extern Vec playerPosX;
extern Vec D_801E19B8;
extern H D_801E1A1A;
extern s32 D_800019D8[];
extern s32 gFinaleOrbitAngle;
extern s32 finaleActorIndex;
extern s32 finaleOrbitHeight;
extern Obj *finaleActor;

/* Places the focus markers around the target object, resets the trail
 * segment and clears the focus state. Called every frame during the focus sequence. */
void func_80000718_raw_slot_12(void) {
    s32 targetY;

    D_801DFB74.x = finaleActor->pos.x + ((sinTable[0x200] * 225) >> 7);
    targetY = finaleActor->pos.y;
    D_801DFB74.y = targetY - 0x20000;
    D_801DFB74.z = finaleActor->pos.z + ((sinTable[0x600] * 225) >> 7);
    D_801DFB80.y = 0xC00;
    D_801DFB98.x = D_801DFB74.x;
    D_801DFB98.y = D_801DFB74.y;
    D_801DFBA4.x = D_801DFB74.x;
    D_801DFBA4.y = D_801DFB74.y;
    D_801DFB98.z = D_801DFB74.z;
    D_801DFBA4.z = D_801DFB74.z;
    playerPosX.x = finaleActor->pos.x + ((sinTable[D_800019D8[finaleActorIndex] & 0xFFF] * 175) >> 7);
    playerPosX.y = finaleActor->pos.y - 0x2000;
    playerPosX.z = finaleActor->pos.z + ((sinTable[(D_800019D8[finaleActorIndex] + 0x400) & 0xFFF] * 175) >> 7);
    D_801E19B8.z = D_801E19B8.x = (D_800019D8[finaleActorIndex] + 0x600) & 0xFFF;
    finaleOrbitHeight = 0x190;
    gFinaleOrbitAngle = 0x400;
    D_801E1A1A.v = 0;
    setTrailSegment(D_801DFB74.x, targetY, D_801DFB74.z, gFinaleOrbitAngle, finaleOrbitHeight, 3);
    D_8009BBFC = 0xC00;
    gTransitionState = 0;
}
