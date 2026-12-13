#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3i;

typedef struct ObjLink {
    /* 0x00 */ s32 v[3];
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 padE[4];
    /* 0x12 */ s16 unk12;
} ObjLink;

typedef struct Obj {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Vec3i pos;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 angle;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ Vec3i vel;
    /* 0x28 */ Vec3i target;
    /* 0x34 */ Vec3i target2;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ u8 pad4C[0x10];
    /* 0x5C */ u16 flags;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s16 unk6C;
    /* 0x6E */ s16 unk6E;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ u8 pad74[0xC];
    /* 0x80 */ ObjLink *link;
} Obj; /* size 0x84 */

typedef struct Spawned {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u8 pad24[4];
    /* 0x28 */ s16 unk28;
} Spawned;

typedef struct PathPoint { s32 x, y, z; } PathPoint;
typedef struct Path {
    /* 0x00 */ u16 count;
    /* 0x04 */ PathPoint points[1];
} Path;

typedef struct State {
    /* 0x00 */ s32 unk0[3];
    /* 0x0C */ s32 timer;
    /* 0x10 */ s32 prevMode;
    /* 0x14 */ Obj *watchA;
    /* 0x18 */ Obj *watchB;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 spawnTimer;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 level;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 pathIndex;
    /* 0x44 */ s32 unk44;
} State;

typedef struct Slot_80085CC0 { s32 f0; u8 pad[12]; } Slot_80085CC0;

extern s32 D_80001A98[3];
extern s32 D_80001AA4;
extern s32 D_80001AA8;
extern Obj *D_80001AAC;
extern Obj *D_80001AB0;
extern s32 D_80001AB4;
extern s32 D_80001AB8;
extern s32 D_80001ABC;
extern s32 D_80001AC0;
extern s32 D_80001AC4;
extern s32 D_80001AC8;
extern s32 D_80001ACC;
extern s32 D_80001AD0;
extern s32 D_80001AD4;
extern s32 D_80001AD8;
extern s32 D_80001ADC;
extern Obj activeObjectPool[];
extern s16 sinTable[];
extern Slot_80085CC0 D_80085CC0[];
extern s32 D_80086C40;
extern s32 D_80086C60;
extern s32 D_80092734;
extern u8 *effectRandPtr;
extern s8 D_801BE0E8;
extern s8 D_801BE0E9;
extern s8 D_801BE0EA;
typedef struct Target {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ u8 padC[0x14];
    /* 0x20 */ s16 angle;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 pad24[0xA];
    /* 0x2E */ s16 unk2E;
} Target;
extern Target D_801C2310;
extern Path *waypointTable;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
typedef struct Camera {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 angle;
} Camera;
extern Camera playerPos;
extern s16 sceneTimer;
typedef struct Player {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    u8 padC[0x14];
    /* 0x20 */ s32 angle;
    u8 pad24[0xC];
    /* 0x30 */ s32 velY;
    u8 pad34[0x14];
    /* 0x48 */ s32 groundY;
    u8 pad4C[0x34];
    /* 0x80 */ s16 state;
    /* 0x82 */ s16 unk82;
    /* 0x84 */ s16 unk84;
    u8 pad86[0x2];
    /* 0x88 */ s16 unk88;
    u8 pad8A[0x4];
    /* 0x8E */ s16 unk8E;
    /* 0x90 */ u16 flags;
    u8 pad92[0x5];
    /* 0x97 */ u8 unk97;
    u8 pad98[0x2];
    /* 0x9A */ u8 unk9A;
    u8 pad9B[0x1];
    /* 0x9C */ u8 unk9C;
    u8 pad9D[0x4];
    /* 0xA1 */ u8 unkA1;
} Player;
extern Player playerPosX;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;

s32 vecToAngle();
void triggerAmbientCue();
void triggerObjectDialogue(s32 arg0, void *arg1);
void maybeRequestDialogue(s32 arg0, void *arg1);
void triggerVoiceEvent();
void clearFinishedDialoguePending(void);
s32 isPointInRadius(void *arg0, void *arg1, s32 arg2);
void setObjectAnim(void *arg0, s32 arg1, s32 arg2);
void spawnDeathBurst(void *arg0);
Spawned *spawnEffectSlot(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
s32 updateDialogueActive();
void resetAnimPartTable(void *arg0);
void playVoiceLine();
void noopTableHook();
s32 findGroundHeightWithEffect(Spawned *arg0, s32 arg1);

#define SIN(a) sinTable[(a) & 0xFFF]
#define COS(a) sinTable[((a) + 0x400) & 0xFFF]

/* Per-frame scene script: handles scene exit triggers, dialogue timers, the waypoint walker, ambient effects and camera targeting. */ void func_80000744_raw_slot_09(void) {
    Obj *obj;
    Path *path;
    Spawned *spawned;
    s32 angleDiff;
    s32 deltaX;
    s32 deltaZ;
    s32 zoomLimit;
    s32 ox;
    s32 oz;

    if (clearObjectsOnExit != 0) {
        if (sceneExitMode == 0 && playerPosX.unkA1 >= 20 && sceneExitStarted == 0) {
            sceneExitRequested = 1;
            sceneExitStarted = 1;
            sceneTimer = 120;
        }
        if (sceneExitMode == 1 && playerPosX.unk8E == 0 && sceneExitStarted == 0) {
            sceneExitStarted = 1;
            sceneExitRequested = sceneExitMode;
            sceneTimer = 120;
            D_80092734 = sceneExitMode;
        }
        if (sceneExitMode == 2 && (playerPosX.unk9A & 0xF) == 4 && sceneExitStarted == 0) {
            sceneExitRequested = 1;
            sceneExitStarted = 1;
            sceneTimer = 120;
        }
    }

    clearFinishedDialoguePending();

    if (!(playerPosX.unk9C & 0xF)) {
        if (D_80001ACC == 0) {
            playVoiceLine(0x61, 0);
            D_80001ACC = *effectRandPtr++ + 350;
        } else if (updateDialogueActive(0) == 0) {
            D_80001ACC--;
        }
    }

    if (activeObjectPool[22].flags & 0x4000) {
        noopTableHook(D_80001A98, 0, 4);
    }

    if (D_80001AB4 != 0) {
        D_80001AB4--;
    } else if (D_80001AC4 != 0 && updateDialogueActive() == 0) {
        triggerObjectDialogue(0x53, &activeObjectPool[23]);
        D_80001AB4 = *effectRandPtr++ * 2 + 90;
    }

    if (D_80001ABC != 0) {
        if (activeObjectPool[0].unk6E <= 0 || activeObjectPool[0].unk4A < 0) {
            D_80001ABC = 0;
            activeObjectPool[0].link->unkD = 0x15;
            activeObjectPool[0].link->unk12 = 0x52;
        } else {
            activeObjectPool[1].pos.x = activeObjectPool[0].pos.x + (sinTable[activeObjectPool[0].angle] >> 1);
            activeObjectPool[1].pos.y = activeObjectPool[0].pos.y - 0x4800;
            activeObjectPool[1].pos.z = activeObjectPool[0].pos.z + (COS(activeObjectPool[0].angle) >> 1);
            activeObjectPool[1].vel.x = 0;
            activeObjectPool[1].vel.y = 0;
            activeObjectPool[1].vel.z = 0;
        }
    }

    if (D_80001AC0 != 0) {
        if (activeObjectPool[8].unk6E <= 0 || activeObjectPool[8].unk4A < 0) {
            D_80001AC0 = 0;
            activeObjectPool[8].link->unkD = 0x15;
            activeObjectPool[8].link->unk12 = 0x52;
        } else {
            activeObjectPool[4].pos.x = activeObjectPool[8].pos.x + (sinTable[activeObjectPool[8].angle] >> 1);
            activeObjectPool[4].pos.y = activeObjectPool[8].pos.y - 0x4800;
            activeObjectPool[4].pos.z = activeObjectPool[8].pos.z + (COS(activeObjectPool[8].angle) >> 1);
            activeObjectPool[4].vel.x = 0;
            activeObjectPool[4].vel.y = 0;
            activeObjectPool[4].vel.z = 0;
        }
    }

    path = waypointTable;
    obj = &activeObjectPool[22];
    if (D_80001AD8 != path->count) {
        s32 x = path->points[D_80001AD8].x << 5;
        s32 y;
        s32 z;

        obj->target.x = x;
        y = path->points[D_80001AD8].y << 5;
        obj->target.y = y;
        z = path->points[D_80001AD8].z << 5;
        obj->target2.x = x;
        obj->target2.y = y;
        obj->target.z = z;
        obj->target2.z = z;
        if (isPointInRadius(&obj->pos, &obj->target, 0x100) == 0) {
            obj->pos.x = obj->target.x;
            obj->pos.y = obj->target.y;
            obj->pos.z = obj->target.z;
        }
    }

    if (++D_80001AD0 == 40) {
        maybeRequestDialogue(0x52, obj);
        triggerVoiceEvent(obj);
    }
    if (D_80001AD0 > 200) {
        if (D_80001AD8 < path->count) {
            if (++D_80001AD8 == path->count) {
                obj->target.x = obj->link->v[0] << 5;
                obj->target.y = obj->link->v[1] << 5;
                obj->target.z = obj->link->v[2] << 5;
                activeObjectPool[23].flags &= ~0x800;
            }
        }
        D_80001AD0 = 176;
    }

    obj = &activeObjectPool[23];
    if (D_80001AC4 != 0) {
        obj->pos.x = activeObjectPool[22].pos.x;
        obj->pos.y = activeObjectPool[22].pos.y;
        obj->pos.z = activeObjectPool[22].pos.z;
        obj->angle = activeObjectPool[22].angle;
        obj->unk40 = activeObjectPool[22].unk40;
        if (activeObjectPool[22].unk6E != D_80001AD4) {
            if (*effectRandPtr++ & 1) {
                maybeRequestDialogue(0x5A, &activeObjectPool[22]);
            } else {
                maybeRequestDialogue(0x5F, obj);
            }
            activeObjectPool[22].unk6E = --D_80001AD4;
            spawnDeathBurst(&activeObjectPool[22]);
            activeObjectPool[22].target.y += 0x1800;
        }
        if (activeObjectPool[22].unk6E == 90) {
            D_801BE0E8 = 1;
            D_80001AC4 = 0;
            activeObjectPool[22].link->unkD = 0x15;
            activeObjectPool[22].link->unk12 = 0x52;
            do {
                obj->vel.y = -0x600;
                obj->unk60 = 0;
            } while (0);
            obj->unk70 = D_80086C40 + 0x16;
            obj->target.x = obj->pos.x;
            obj->target.z = obj->pos.z;
        }
    } else if (activeObjectPool[22].target.y > (s32)0xFFF88DC0) {
        activeObjectPool[22].target.y -= 0x400;
    }

    if (obj->unk6C != 0 && sceneExitStarted == 0 && D_80001AC4 == 0) {
        maybeRequestDialogue(0x60, &activeObjectPool[23]);
        sceneExitStarted = 1;
        if (clearObjectsOnExit != 0 && D_80092734 != 0 && playerPosX.unk8E == 0 && playerPosX.unk97 == 3) {
            sceneExitRequested = 1;
        }
        sceneTimer = 180;
        playerPosX.flags |= 4;
    }

    if (obj->unk44 == 0) {
        angleDiff = ((vecToAngle(obj->pos.x - playerPosX.x, obj->pos.z - playerPosX.z) - obj->angle) + 0x800) & 0xFFF;
        if (angleDiff >= 0x800) {
            angleDiff -= 0x1000;
        }
        obj->angle = (obj->angle + (angleDiff >> 4) / 2) & 0xFFF;
        obj->vel.x = 0;
        obj->vel.y = 0;
        obj->vel.z = 0;
        obj->pos.x = obj->target.x;
        obj->pos.z = obj->target.z;
    }

    if (D_80001AC8 > 32) {
        D_80001AC8--;
    }
    if (D_80001AC8 < 0x400) {
        if (--D_80001AB8 < 0) {
            deltaX = ((*effectRandPtr++ - 0x80) << 9) + SIN(playerPos.angle) * 4;
            deltaZ = ((*effectRandPtr++ - 0x80) << 9) + COS(playerPos.angle) * 4;
            spawned = spawnEffectSlot(playerPos.x + deltaX, playerPos.y - 0x18000, playerPos.z + deltaZ, 0, 0x1800, 0, 0x80, 0x3E);
            spawned->unk1C = findGroundHeightWithEffect(spawned, spawned->unk28);
            if (spawned->unk1C == 0x80000000) {
                spawned->unk22 = 0;
                D_80001AB8 = 0;
            } else {
                D_80001AB8 = ((D_80001AC8 >> 4) + 3) * 2;
            }
        }
        if (D_80001AB8 < 9) {
            deltaX = ((*effectRandPtr++ - 0x80) << 9) + SIN(playerPos.angle) * 4;
            deltaZ = ((*effectRandPtr++ - 0x80) << 9) + COS(playerPos.angle) * 4;
            spawnEffectSlot(playerPos.x + deltaX, playerPos.y - 0x18000, playerPos.z + deltaZ, 0, 0x2000, 0, 0, 0x3F);
        }
    }

    if ((activeObjectPool[2].flags & 0x4001) == 0x4001) {
        if (D_80001ADC == 0) {
            triggerAmbientCue(0x55, 0);
            D_80001ADC = 600;
        }
    } else if (D_80001ADC > 0) {
        D_80001ADC--;
    }

    if (D_80001AA8 == 0 && playerPosX.state == 1 && D_80001AA4 == 0) {
        D_80001AA4 = 100;
    }
    D_80001AA8 = playerPosX.state;
    if (D_80001AA4 > 0) {
        D_80001AA4--;
    }

    if (D_80001AA4 == 80 && (activeObjectPool[2].flags & 0x4000) && activeObjectPool[2].unk44 == 0) {
        activeObjectPool[2].unk60 = 0;
        activeObjectPool[2].vel.y = -0x800;
        activeObjectPool[2].unk70 = D_80086C60 + 0x1A;
        resetAnimPartTable(&activeObjectPool[2]);
        setObjectAnim(&activeObjectPool[2], 1, 0x10);
        triggerObjectDialogue(0x5C, &activeObjectPool[2]);
    }
    if (D_80001AA4 == 60 && (activeObjectPool[3].flags & 0x4000) && activeObjectPool[3].unk44 == 0) {
        activeObjectPool[3].unk60 = 0;
        activeObjectPool[3].vel.y = -0x800;
        activeObjectPool[3].unk70 = D_80086C60 + 0x1A;
        resetAnimPartTable(&activeObjectPool[3]);
        setObjectAnim(&activeObjectPool[3], 1, 0x10);
        triggerObjectDialogue(0x5E, &activeObjectPool[3]);
    }

    if (activeObjectPool[2].flags & 0x1000) {
        activeObjectPool[2].flags &= ~0x1000;
        if (playerPosX.groundY - playerPosX.y > 0x1000 && playerPosX.velY >= -0x1FF) {
            playerPosX.velY = -0x600;
            playerPosX.state = 5;
            activeObjectPool[2].vel.y = 0;
            playerPosX.unk84 = 0;
            playerPosX.unk88 = 10;
            triggerAmbientCue((*effectRandPtr++ & 1) | 0x56, 0);
        } else if (updateDialogueActive(&activeObjectPool[3].pos) == 0 && playerPosX.unk82 != 0) {
            triggerObjectDialogue(0x58, &activeObjectPool[3]);
        }
    }
    if (activeObjectPool[3].flags & 0x1000) {
        activeObjectPool[3].flags &= ~0x1000;
        if (playerPosX.groundY - playerPosX.y > 0x1000 && playerPosX.velY >= -0x1FF) {
            playerPosX.velY = -0x600;
            playerPosX.state = 5;
            activeObjectPool[3].vel.y = 0;
            playerPosX.unk84 = 0;
            playerPosX.unk88 = 10;
            triggerAmbientCue((*effectRandPtr++ & 1) | 0x56, 0);
        } else if (updateDialogueActive(&activeObjectPool[3].pos) == 0 && playerPosX.unk82 != 0) {
            triggerObjectDialogue(0x5D, &activeObjectPool[3]);
        }
    }

    zoomLimit = 0x5000;
    deltaX = (D_801C2310.x - activeObjectPool[22].pos.x) >> 8;
    deltaZ = (D_801C2310.z - activeObjectPool[22].pos.z) >> 8;
    if (D_80085CC0[D_801C2310.unk23].f0 < 1000) {
        zoomLimit = 0x2000;
    }
    angleDiff = (playerPosX.angle - D_801C2310.angle) & 0xFFF;
    if (angleDiff > 0x800) {
        angleDiff = 0x1000 - angleDiff;
    }
    if (deltaX * deltaX + deltaZ * deltaZ <= 0x33A8F && activeObjectPool[22].link->unkD != 0x15 && angleDiff < 0x400
        && (activeObjectPool[22].flags & 1)) {
        if (D_801C2310.unk2E < zoomLimit) {
            D_801C2310.unk2E += 0x200;
        }
        if (D_801C2310.unk2E > zoomLimit) {
            D_801C2310.unk2E -= 0x200;
        }
    } else if (D_801C2310.unk2E > 0) {
        D_801C2310.unk2E -= 0x200;
    }

    if (D_80001AAC->pos.x == 0x80000000) {
        D_801BE0E9 = 1;
    }
    if (D_80001AB0->pos.x == 0x80000000) {
        D_801BE0EA = 1;
    }
}

