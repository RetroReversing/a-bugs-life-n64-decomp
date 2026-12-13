#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3_890;
typedef struct { s32 x, y, w, h; } TerrainInput_890;
typedef struct {
    Vec3_890 pos;
    u8 padC[0x90 - 0xC];
    u16 flags;
    u8 pad92[2];
    s16 unk94;
    u8 pad96[5];
    u8 unk9B;
    u8 pad9C[5];
    u8 unkA1;
} Player_890;
typedef struct { u16 n; s16 type; Vec3_890 p[292]; } PointList2_890;
typedef struct { u16 n; s16 type; Vec3_890 p[45]; } PointList9_890;
typedef struct { s32 type; u8 pad[0x58]; u16 flags; } Obj_890;
typedef struct {
    TerrainInput_890 terrain;
    u8 pad10[0xC];
    s32 height;
    u8 pad20[2];
    s16 life;
    u8 pad24[4];
    s16 unk28;
    u8 pad2A[0xE];
} Part_890;

s32 intSqrt(u32);
void setSlotScale(s32, s32, s32, s32);
void clampTurnRate(s16 *);
void triggerAmbientCue(s32, s32);
void *spawnEffect(s32, s32, s32, s32, s32);
void *spawnEffectSlot(s32, s32, s32, s32, s32, s32, s32, s32);
void clearObjSlotState(s32);
void playSoundEvent(s32, Vec3_890 *);
void playVoiceLine(s32, s32);
void noopTableHook(s32 *, s32, s32);
s32 findGroundHeightWithEffect(TerrainInput_890 *, s32);
extern s32 D_800858D0[];
extern Obj_890 *activeObjects[];
extern u8 D_801BE0CC[];
extern u8 D_801BE0CE;
extern u8 D_801BE0D1;
extern u8 *effectRandPtr;
extern s8 D_801BE0E9;
extern s32 D_801BE100;
extern s16 D_801C233C;
extern PointList2_890 *D_801C4988;
extern PointList9_890 *D_801C49A4;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern s32 D_801D2368;
extern s16 sceneTimer;
extern Player_890 playerPosX;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s16 D_801EA254;
extern s16 lastAnimId;
extern s32 gameState;
extern s32 D_800017EC[65];
extern s32 D_800018F0[];
extern s32 D_800019A4;
extern s32 D_800019A8;
extern s32 D_800019AC;
extern Vec3_890 D_800019C0;
extern s32 D_800019D0;
extern s32 D_800019D4;
extern s32 *D_800019D8;
extern s32 D_800019DC;
extern s32 D_800019E0;
extern s32 D_800019E4;
extern s32 D_800019E8;
extern s32 D_800019EC;
extern s32 D_800019F0;
extern s32 D_800019F4;
extern s32 D_800019F8;
extern s16 gFinaleOrbitAngle[];
extern s32 finaleTimer;
extern s32 D_80001A2C;

#define PL playerPosX
#define RAND() (*effectRandPtr++)

/* Per-frame update for the finale: triggers the end-of-level sparkle and sound effects while the player is near the finale zones, moves the orbiting slot scales, and tracks the nearest path point for the camera. */ void func_80000890_raw_slot_03(void) {
    TerrainInput_890 vec;
    s32 i;
    s32 dx, dy, dz;
    s32 d;
    s32 r;
    Part_890 *part;
    PointList2_890 *list2;
    PointList9_890 *list9;
    Obj_890 **pp;
    Obj_890 *o;
    s32 *z;

    if (++D_80001A2C == 0x78) {
        D_80001A2C = 0;
    }
    dx = D_800019F8;
    D_800019F8 = 0;
    if (finaleTimer != 0) {
        D_800019F8 = 1;
    }
    if (D_800019EC > 0) {
        D_800019EC--;
    }
    if (clearObjectsOnExit != 0) {
        if (sceneExitMode == 2) {
            if ((PL.unk9B & 0xF) == 1 && lastAnimId == 6 && sceneExitStarted == 0) {
                sceneExitStarted = 1;
                sceneExitRequested = 1;
                sceneTimer = 0x78;
            }
        }
        if (clearObjectsOnExit != 0 && sceneExitMode == 0 && sceneExitStarted == 0 && D_800019E4 > 0) {
            sceneExitRequested = 1;
            sceneExitStarted = 1;
            sceneTimer = 0x78;
        }
    }
    for (i = 0; (o = activeObjects[i]) != NULL; i++) {
        if (o->type == 0xF && (o->flags & 1)) {
            D_800019F8 = 2;
            break;
        }
    }
    if (dx != D_800019F8) {
        D_801D2368 = 0;
        D_801BE100 = (RAND() + 0x1E) * 2;
    }
    switch (D_800019F8) {
    case 0:
        noopTableHook(&D_800019A4, 0, 8);
        break;
    case 1:
        noopTableHook(&D_800019A8, RAND() & 1, 8);
        break;
    case 2:
        noopTableHook(&D_800019AC, RAND() & 7, 3);
        break;
    }
    clampTurnRate(&D_801EA254);
    for (z = D_800017EC; (dx = z[0]) != -1; z += 4) {
        vec.x = z[0];
        vec.y = PL.pos.y;
        vec.w = z[1];
        dx = (dx - PL.pos.x) >> 10;
        dz = (z[1] - PL.pos.z) >> 10;
        if (dx * dx + dz * dz < z[2]) {
            finaleTimer = z[3];
            break;
        }
    }
    D_801C233C = finaleTimer;
    if (finaleTimer == 1) {
        D_800019C0.x = PL.pos.x;
        D_800019C0.y = PL.pos.y;
        D_800019C0.z = PL.pos.z;
        playSoundEvent(0x2D, &D_800019C0);
        if (D_800019F4 < 0x2710) {
            D_800019F4++;
        }
        if (D_801BE0D1 == 0 && D_800019F4 < 0x1518) {
            playSoundEvent((RAND() & 1) | 0x12, NULL);
        }
        i = (6 - PL.unk94) * 2;
        i = (s32)((2U << (u32)i) - 1U);
        if (!(RAND() & i)) {
            vec.x = (RAND() - 0x80) * 0x200;
            vec.w = (RAND() - 0x80) * 0x200;
            part = spawnEffectSlot(PL.pos.x + vec.x, PL.pos.y - 0xC000, PL.pos.z + vec.w, 0, 0, 0, 0x80, 0x32);
            if ((part->height = findGroundHeightWithEffect(&part->terrain, part->unk28)) == 0x80000000) {
                part->life = 0;
            }
        } else if (D_801BE0CE == 0) {
            s32 spawnXOffset = (RAND() - 0x80) * 0x200;
            u8 *zRandom = effectRandPtr;
            s32 spawnX;
            s32 playerY;
            u8 zSample;

            effectRandPtr = zRandom + 1;
            spawnX = spawnXOffset + PL.pos.x;
            playerY = PL.pos.y;
            vec.x = spawnX;
            zSample = *zRandom;
            vec.y = playerY - 0xC000;
            vec.w = ((zSample - 0x80) * 0x200) + PL.pos.z;
            if (findGroundHeightWithEffect(&vec, 0) != 0x80000000) {
                for (i = 0; i < 5; i++) {
                    spawnEffectSlot(vec.x, vec.y, vec.w, 0, 0x500 + i * 0x80, 0, 0, 0x33);
                    vec.x += (RAND() - 0x80) * 0x10;
                    vec.y += (RAND() - 0x80) * 0x10;
                }
            }
        }
    } else {
        D_800019F4 = 0;
    }
    for (i = 0; i < 20; i++) {
        if (gFinaleOrbitAngle[i] != 0 && gFinaleOrbitAngle[i] != 0x1000) {
            if (gFinaleOrbitAngle[i] == 1) {
                gFinaleOrbitAngle[i] = 0x100;
            } else {
                gFinaleOrbitAngle[i] += 0x80;
            }
            dx = gFinaleOrbitAngle[i];
            setSlotScale(i, dx, dx, dx);
        }
    }
    if (PL.flags & 8) {
        D_800019E0 = finaleTimer;
    }
    for (i = 0; i < 45; i += 5) {
        if (D_800018F0[i] == 0x10C7) {
            if (PL.unkA1 >= D_800018F0[i + 2]) {
                dx = (PL.pos.x - D_800018F0[i + 3]) >> 8;
                dz = (PL.pos.z - D_800018F0[i + 4]) >> 8;
                if (dx * dx + dz * dz < 0x2710) {
                    playVoiceLine(0x3F, 0);
                    D_800018F0[i] = 0x1068;
                    clearObjSlotState(i / 5);
                    D_800019E4++;
                    if (i == 0) {
                        D_800018F0[20] = 0x1068;
                        clearObjSlotState(4);
                    }
                    if (i == 20) {
                        D_800018F0[0] = 0x1068;
                        clearObjSlotState(0);
                    }
                }
            } else if (D_800019EC == 0) {
                dx = (PL.pos.x - D_800018F0[i + 3]) >> 8;
                dz = (PL.pos.z - D_800018F0[i + 4]) >> 8;
                if (dx * dx + dz * dz < 0x640) {
                    D_800019EC = (RAND() + 0x3C) * 2;
                    triggerAmbientCue(0x4C, 0);
                }
            }
        } else if (D_800018F0[i] >= 0x709) {
            D_800018F0[i] -= 0x46;
            setSlotScale(D_800018F0[i + 1], 0x1068, D_800018F0[i], 0x1068);
        }
    }
    if (D_800019D0 == 1) {
        D_800019D4 -= 0x10;
        if (D_800019D4 <= 0) {
            D_800019D4 = 0;
            D_800019D0 = 2;
            D_800019DC = D_800019E8;
        }
    }
    if (D_800019D0 == 2) {
        D_800019D4 += 0x10;
        if (D_800019D4 > 0x100) {
            D_800019D4 = 0x100;
            D_800019D0 = 0;
        }
    }
    list2 = D_801C4988;
    r = 0x7FFFFFFF;
    for (i = 0; i < list2->n; i++) {
        dx = ((PL.pos.x >> 5) - list2->p[i].x) >> 3;
        dy = ((PL.pos.y >> 5) - list2->p[i].y) >> 3;
        dz = ((PL.pos.z >> 5) - list2->p[i].z) >> 3;
        d = dx * dx + dy * dy + dz * dz;
        if (d < r) {
            r = d;
            D_800019E8 = i;
        }
    }
    if (D_800019DC != D_800019E8) {
        D_800019D0 = 1;
    }
    dx = (list2->p[D_800019DC].x - (PL.pos.x >> 5)) >> 3;
    dy = (list2->p[D_800019DC].y - (PL.pos.y >> 5)) >> 3;
    dz = (list2->p[D_800019DC].z - (PL.pos.z >> 5)) >> 3;
    D_800858D0[0 + gameState * 5] = dx;
    D_800858D0[1 + gameState * 5] = dy;
    D_800858D0[2 + gameState * 5] = dz;
    r = intSqrt(dx * dx + dy * dy + dz * dz) >> 1;
    if (r > 0xFF) {
        r = 0xFF;
    }
    r = ((0xFF - r) * D_800019D4) >> 8;
    D_800858D0[4 + gameState * 5] = (r << 8) + ((r << 15) & 0xFF0000);
    if (D_801BE0CC[0] == 0) {
        list9 = D_801C49A4;
        for (i = 0; i < list9->n; i++) {
            if (++D_800019F0 >= list9->n) {
                D_800019F0 = 0;
            }
            dx = ((PL.pos.x >> 5) - list9->p[D_800019F0].x) >> 3;
            dz = ((PL.pos.z >> 5) - list9->p[D_800019F0].z) >> 3;
            if (dx * dx + dz * dz < 0x3D090) {
                spawnEffect(list9->p[D_800019F0].x * 32, (list9->p[D_800019F0].y - 0x100) * 32, list9->p[D_800019F0].z * 32, 0x5A, 0x16);
                break;
            }
        }
    }
    if (D_800019D8[1] == 0x80000000) {
        D_801BE0E9 = 1;
    }
}

