#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Pos908;

typedef struct {
    s32 type;
    Pos908 pos;
    s32 pad10;
    s32 angle;
    u8 pad18[0x20];
    s32 f38;
    s32 pad3C;
    s32 f40;
    s32 f44;
    u8 pad48[0x12];
    s16 h5A;
    u16 flags;
    u16 h5E;
    s16 pad60;
    s16 h62;
    u8 pad64[0xA];
    s16 h6E;
    u8 pad70[0x14];
} Obj908;

typedef struct {
    s16 a;
    s16 b;
    u16 flags;
    u8 pad6[5];
    u8 fB;
} Glob1A24;

typedef struct {
    s32 x, y, z;
    s32 padC;
    s32 f10;
    u8 pad14[0xC];
    s16 h20;
    u16 h22;
} GlobBBE4;

void triggerAmbientCue();
void triggerObjectDialogue();
void maybeRequestDialogue();
void updateOrbitPoint();
void setObjectAnim();
void *spawnEffect();
s32 updateDialogueActive();
s32 updateFocusMarkers();
s32 playSoundEvent();
s32 playVoiceLine();
s32 noopTableHook();
s32 setTrailSegment();
s32 noopTailCallback();
extern u16 sinTable[];
extern s32 D_80092734;
extern Obj908 *activeObjects[];
extern GlobBBE4 gOrbitCenterX;
extern u8 D_801BE0D0;
extern u8 *effectRandPtr;
extern s8 D_801BE0E9;
extern s16 screenFadeLevel;
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern Obj908 sceneActorTable[];
extern s16 sceneTimer;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern Glob1A24 currentRowIndex;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern u8 D_80001880[];
extern u8 D_80001894[];
extern u8 D_800019B8[];
extern u8 D_800019C0[];
extern u8 D_800019C8[];
extern u8 D_800019D0[];
extern u8 D_800019EC[];
extern s32 gFinaleOrbitAngle;
extern s32 finaleMusicRequest;
extern s32 finaleActorIndex;
extern s32 finaleOrbitHeight;
extern s32 orbitPhase;
extern Obj908 *finaleActor;
extern s32 ambientCueTimer;
extern s32 insectCueTimer;
extern s32 rowCueTimer;
extern s32 finaleLineIndex;
extern s32 finaleTimer;
#define RND (*effectRandPtr++)

/* Per-frame scene director: starts the level exit when the player reaches the exit area, runs the ambient and dialogue cue timers, updates the actor table, and plays the finale cutscene sequence. */
void func_80000908_raw_slot_12(void) {
    s32 index;
    s32 arrivedCount;
    s32 delta;
    Obj908 *actor;
    Obj908 *finaleActorCopy;

    if (clearObjectsOnExit != 0 && sceneExitMode == 0 && currentRowIndex.b < 0x1C && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 1 && currentRowIndex.fB == 3 && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneExitRequested = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0 && sceneExitMode == 2) {
        if (sceneExitStarted == 0) {
            delta = (s32)((u32)playerPosX - 0x21F19U);

            if (delta < 0) {
                delta = (s32)(0U - (u32)delta);
            }
            if (delta < 0x7000) {
                s32 deltaY;

                delta = (s32)((u32)playerPosY + 0x9E74DU);
                deltaY = delta >= 0 ? delta : (s32)(0U - (u32)delta);
                if (deltaY <= 0x8FFF) {
                    delta = (s32)((u32)playerPosZ + 0x100A7U);
                    if (delta < 0) {
                        delta = (s32)(0U - (u32)delta);
                    }
                    if (delta < 0x6000) {
                        sceneExitRequested = 1;
                        sceneExitStarted = 1;
                        sceneTimer = 0x3C;
                    }
                }
            }
        }
    }
    if (sceneExitStarted == 0) {
        noopTableHook(D_800019EC, 0, 8);
    }

    if (insectCueTimer == 0) {
        for (index = 0; (actor = activeObjects[index]) != 0; index++) {
            if (actor->type == 4 && (actor->flags & 1)) {
                if (finaleTimer == 0) {
                    triggerObjectDialogue((RND & 3) + 0x5B, actor);
                }
                insectCueTimer = (RND + 0x5A) * 2;
                break;
            }
        }
    } else {
        insectCueTimer--;
    }

    if (ambientCueTimer == 0) {
        for (index = 0; (actor = activeObjects[index]) != 0; index++) {
            if (actor->type == 0x1F && (actor->flags & 1)) {
                triggerAmbientCue(((RND & 1) << 2) | 0x52, 0);
                ambientCueTimer = (RND + 0x5A) * 2;
                break;
            }
        }
    } else {
        ambientCueTimer--;
    }

    if (rowCueTimer == 0) {
        if (currentRowIndex.a != 0) {
            if (RND & 1) {
                if ((u16)(currentRowIndex.a - 2) < 3) {
                    triggerAmbientCue(0x54, 0);
                } else {
                    triggerAmbientCue(0x55, 0);
                }
            }
            rowCueTimer = (RND + 0x5A) * 2;
        }
    } else {
        rowCueTimer--;
    }

    actor = sceneActorTable;
    for (index = 0; index < 7; actor++, index++) {
        if ((actor->flags & 0x4001) == 0x4001) {
            actor->flags |= 0x1000;
        }
        if ((*(s32 *)&actor->flags & 0x50000000) == 0x10000000 && actor->h6E != 0) {
            for (arrivedCount = 0; activeObjects[arrivedCount] != (Obj908 *)-1; arrivedCount++) {
                if (activeObjects[arrivedCount] == actor) {
                    arrivedCount = -1;
                    break;
                }
            }
            if (arrivedCount != -1) {
                actor->h6E = 0;
                actor->h5A = 0;
                actor->h62 = 0xA;
            }
        }
    }

    orbitPhase = (orbitPhase + 4) & 0xFFF;
    arrivedCount = (s16)sinTable[orbitPhase] >> 8;
    sceneActorTable[8].angle = (sceneActorTable[8].angle + arrivedCount) & 0xFFF;
    sceneActorTable[9].angle = sceneActorTable[8].angle;
    sceneActorTable[10].angle = sceneActorTable[8].angle;

    arrivedCount = 0;
    actor = &sceneActorTable[-6];
    for (index = 0; index < 5; actor++, index++) {
        if (actor->flags & 0x1000) {
            if (actor->f44 == 0 && finaleTimer == 0 && clearObjectsOnExit == 0) {
                finaleActor = actor;
                finaleTimer = 0x258;
                setTrailSegment(actor->pos.x, actor->pos.y, actor->pos.z, 0, 0, 2);
                finaleActorIndex = index;
                finaleMusicRequest = 1;
                playSoundEvent(-0xD, &actor->pos);
            }
            arrivedCount++;
        }
    }

    actor = &sceneActorTable[7];
    if (D_801BE0D0 == 0 && (actor->flags & 0x4001) == 0x4001) {
        u8 *rnd = effectRandPtr;
        s32 baseY = actor->pos.y;
        u8 rndX;
        u8 rndY;
        u8 rndZ;
        s32 fxX;
        s32 fxY;
        s32 fxZ;

        effectRandPtr = rnd + 1;
        rndX = rnd[0];
        effectRandPtr = rnd + 2;
        rndY = rnd[1];
        effectRandPtr = rnd + 3;
        rndZ = rnd[2];
        fxX = (s32)((u32)actor->pos.x + (u32)(((s32)rndX - 0x80) * 0x10));
        fxY = (s32)((u32)baseY + (u32)(((s32)rndY - 0x80) * 0x10) - 0x800U);
        fxZ = (s32)((u32)actor->pos.z + (u32)(((s32)rndZ - 0x80) * 0x10));
        spawnEffect(fxX, fxY, fxZ, 0x37, 1);
    }
    if (actor->flags & 0x1000) {
        if (arrivedCount == 5 && sceneExitStarted == 0) {
            sceneExitStarted = 1;
            if (clearObjectsOnExit != 0 && D_80092734 != 0 && currentRowIndex.b == 0 && currentRowIndex.fB == 3) {
                sceneExitRequested = 1;
            }
            sceneTimer = 0x12C;
            triggerObjectDialogue(0x58, actor);
            currentRowIndex.flags |= 4;
        } else if (updateDialogueActive(&actor->pos) == 0) {
            triggerObjectDialogue((RND & 1) + 0x59, actor);
        }
        actor->flags &= 0xEFFF;
    }

    finaleLineIndex = 5 - arrivedCount;
    if (screenFadeLevel == 0 && finaleMusicRequest != 0) {
        noopTailCallback(finaleMusicRequest == 1 ? D_80001880 : D_80001894);
        finaleMusicRequest = 0;
    }

    if (finaleTimer > 0 && clearObjectsOnExit == 0) {
        finaleTimer--;
        if (screenFadeLevel == 0) {
            updateFocusMarkers();
        }
        if (gOrbitCenterX.h22 & 1) {
            if (finaleTimer == 0x230) {
                playVoiceLine(D_800019B8[finaleLineIndex]);
            }
            if (finaleTimer == 0x192 && updateDialogueActive(0) != 0) {
                finaleTimer = 0x194;
            }
            if (finaleTimer == 0x190) {
                maybeRequestDialogue(D_800019C0[finaleLineIndex], finaleActor);
            }
            if (finaleTimer == 0x11A && updateDialogueActive(0) != 0) {
                finaleTimer = 0x11C;
            }
            if (finaleTimer == 0x118) {
                maybeRequestDialogue(D_800019D0[finaleLineIndex], &sceneActorTable[11]);
            }
            if (finaleTimer == 0x7A && updateDialogueActive(0) != 0) {
                finaleTimer = 0x7C;
            }
            if (finaleTimer == 0x78) {
                maybeRequestDialogue(D_800019C8[finaleLineIndex], finaleActor);
            }
            if (sceneActorTable[11].f38 < finaleActor->pos.y && finaleTimer >= 0x12D) {
                sceneActorTable[11].f38 += 0x600;
                finaleOrbitHeight += 6;
                gOrbitCenterX.f10 -= 0x100;
            }
            if ((u32)(finaleTimer - 0xA1) < 0xC7) {
                u8 *rnd = effectRandPtr;
                extern volatile s32 D_801DFB78;
                extern volatile s32 D_801DFB74;
                s32 fxBaseY = D_801DFB78;
                s32 fxBaseX = D_801DFB74;
                u8 rndX;
                u8 rndZ;
                s32 fxZ;

                effectRandPtr = rnd + 1;
                rndX = rnd[0];
                effectRandPtr = rnd + 2;
                rndZ = rnd[1];
                delta = ((s32)rndX - 0x80) * 0x40;
                fxBaseX = (s32)((u32)fxBaseX + (u32)delta);
                fxZ = (s32)((u32)sceneActorTable[11].pos.z + (u32)(((s32)rndZ - 0x80) * 0x40));
                spawnEffect(fxBaseX, fxBaseY, fxZ, 0x50, 0x13);
            }
            if (finaleTimer == 0xF0) {
                setObjectAnim(finaleActor, 1, 0xA);
            }
            if (finaleTimer < 0xF1) {
                finaleActorCopy = finaleActor;
                finaleActorCopy->pos.x = sceneActorTable[11].pos.x;
                finaleActorCopy->pos.y = sceneActorTable[11].pos.y;
                finaleActorCopy->pos.z = sceneActorTable[11].pos.z;
                finaleActorCopy->angle = sceneActorTable[11].angle;
                finaleActorCopy->f40 = sceneActorTable[11].f40;
            }
            if (finaleTimer < 0xC8) {
                sceneActorTable[11].f38 -= 0x600;
                gOrbitCenterX.f10 -= 0x200;
            }
            gOrbitCenterX.x = sceneActorTable[11].pos.x;
            gOrbitCenterX.y = sceneActorTable[11].pos.y - 0x4000;
            gOrbitCenterX.z = sceneActorTable[11].pos.z;
            updateOrbitPoint(gFinaleOrbitAngle, finaleOrbitHeight);
            gFinaleOrbitAngle = (gFinaleOrbitAngle + 0xE) & 0xFFF;
            if (finaleTimer == 6) {
                gOrbitCenterX.h20 = 4;
                finaleMusicRequest = 2;
            }
            if (finaleTimer == 0) {
                sceneActorTable[11].f38 = 0xFFD23940;
                finaleActor->f38 = 0xFFD23940;
            }
        }
    }
    if (currentRowIndex.fB == 3) {
        D_801BE0E9 = 1;
    }
}
