#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V63C;
typedef struct { u16 count; u16 pad; V63C pts[1]; } Path63C;
typedef struct {
    s32 unk0;
    s32 x, y, z;
    char pad10[0x18];
    s32 unk28, unk2C, unk30, unk34, unk38, unk3C;
    char pad40[0x1C];
    u16 flags;
    s16 node;
    char pad60[0x20];
    V63C *unk80;
} Obj63C;

void triggerObjectDialogue();
void *spawnEffect();
s32 isObjectInView();
s32 noopTableHook();
extern u8 D_801BE0D0;
extern u8 D_801BE0D1;
extern u8 *effectRandPtr;
extern s8 D_801BE0E9;
extern s8 D_801BE0EA;
extern Path63C *waypointTable;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern s32 playerPos;
extern Obj63C D_801DEB74;
extern s16 sceneTimer;
extern s32 playerPosX;
extern s32 playerPosZ;
extern s16 runMenuTimer;
extern u8 D_801E1A2F;
extern u8 sceneFrameCounter;
extern u8 D_801E1A3A;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s32 buildHiScoreScreen[];

/* Per-frame update for the path-following object: fires the level's trigger events, then snaps the follower to its nearest path node. */ void func_8000063C_raw_slot_01(void) {
    Obj63C *follower;
    Path63C *pathData;
    s32 sx, sy, sz;
    s32 i, best, bestDist, dx, dz, d;

    if (clearObjectsOnExit != 0 && sceneExitMode == 1 && sceneFrameCounter >= 0x14 && sceneExitStarted == 0) {
        sceneTimer = 0x78;
        sceneExitRequested = 1;
        sceneExitStarted = 1;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 2 && runMenuTimer == 0 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 3 && D_801E1A3A == 0xF && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 5 && D_801E1A2F == 3 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit == 0) {
        noopTableHook(&buildHiScoreScreen[0x17], 0, 4);
        if (buildHiScoreScreen[0x1D] > 0) {
            buildHiScoreScreen[0x1D]--;
        }
        follower = &D_801DEB74;
        if (D_801BE0D0 == 0 && (follower->flags & 0x4001) == 0x4001) {
            spawnEffect(follower->x + ((*effectRandPtr++ - 0x80) * 0x10),
                          follower->y + ((*effectRandPtr++ - 0x80) * 0x10) - 0x800,
                          follower->z + ((*effectRandPtr++ - 0x80) * 0x10),
                          0x37, 1);
            if (buildHiScoreScreen[0x1D] == 0) {
                sx = *effectRandPtr++ & 3;
                if (sx == 3) {
                    sx = 0;
                }
                triggerObjectDialogue(sx + 0x52, follower);
                buildHiScoreScreen[0x1D] = *effectRandPtr++ + 0xC8;
            }
        }
        pathData = waypointTable;
        if (pathData->count - 6 < follower->node) {
            follower->node = pathData->count - 6;
        }
        if (!(follower->flags & 0x4000) && D_801BE0D1 == 0) {
            bestDist = 0x7FFFFFFF;
            for (i = 0; i < pathData->count - 6; i++) {
                dx = ((playerPosX >> 5) - pathData->pts[i].x) >> 3;
                dz = ((playerPosZ >> 5) - pathData->pts[i].z) >> 3;
                d = dx * dx + dz * dz;
                if (d < bestDist) {
                    bestDist = d;
                    best = i;
                }
            }
            sx = follower->unk80->x;
            sy = follower->unk80->y;
            sz = follower->unk80->z;
            follower->unk80->x = pathData->pts[best].x;
            follower->unk80->y = pathData->pts[best].y;
            follower->unk80->z = pathData->pts[best].z;
            if (isObjectInView(&playerPos, follower) == 0) {
                follower->node = best;
                follower->x = pathData->pts[best].x << 5;
                follower->y = pathData->pts[best].y << 5;
                follower->z = pathData->pts[best].z << 5;
                follower->unk28 = follower->x;
                follower->unk2C = follower->y;
                follower->unk30 = follower->z;
                follower->unk34 = follower->x;
                follower->unk38 = follower->y;
                follower->unk3C = follower->z;
            }
            follower->unk80->x = sx;
            follower->unk80->y = sy;
            follower->unk80->z = sz;
        }
        if (D_801E1A2F == 3) {
            D_801BE0E9 = 1;
        }
        if (D_801E1A3A & 4) {
            D_801BE0EA = 1;
        }
    }
}

