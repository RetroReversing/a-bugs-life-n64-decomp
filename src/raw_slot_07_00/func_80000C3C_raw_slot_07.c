#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct Obj80 {
    u8 pad0[0x14];
    s16 f14;
    s16 f16;
    u8 pad18[3];
    u8 f1B;
} Obj80;

typedef struct Actor {
    s32 f0;
    s32 x;
    s32 y;
    s32 z;
    s32 f10;
    s32 rot;
    s32 f18;
    s32 vx;
    s32 vy;
    s32 vz;
    s32 hx;
    s32 hy;
    s32 hz;
    u8 pad34[0x14];
    u8 f48;
    u8 pad49[0x13];
    u16 flags;
    u16 pad5E;
    s16 f60;
    s16 f62;
    u8 pad64[8];
    s16 f6C;
    s16 f6E;
    s32 f70;
    u8 pad74[0xC];
    Obj80 *f80;
} Actor;

typedef struct Rec {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
} Rec;



extern Rec D_80002588, D_800025A0, D_800025B8, D_800025D0, D_800025E8;
extern s32 D_800025FC;
typedef struct { s32 x, y, z; } V;
typedef struct { s16 x, y, z; } R;
typedef struct { V v[3]; R rot; s16 pad; s16 type; u16 col; } BBD8;
extern BBD8 trailSegment;
extern Actor D_801DEE8C[];
extern u8 D_80002300[0x14];
extern u8 D_80002314[0x14];
extern u8 D_80002530[0xC];
extern u8 D_8000253C[0x44];
extern s32 D_80002580;
extern s32 D_80002600;
extern s32 D_80002604;
extern s32 D_80002608;
extern s32 D_8000260C;
extern s32 D_80002610;
extern Actor *D_80002614;
extern s32 D_80002618;
extern s32 D_8000261C;
extern s32 D_80002620;
extern s32 D_80002624;
extern s32 D_80002628;
extern s32 D_8000262C;
extern s32 D_80002630;
extern s32 D_80002634;


extern s32 clearObjectsOnExit;
extern s32 sceneExitMode;
extern u8 sceneFrameCounter;
extern s16 sceneExitStarted;
extern s32 sceneExitRequested;
extern s16 sceneTimer;
extern u8 worldLevelBits;
extern u8 D_801E1A32;
extern u8 *effectRandPtr;
extern s16 screenFadeLevel;
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19B8;
extern s32 inputHeading;
extern s32 D_801E19C8;
extern s32 D_80086C10;
extern s32 D_80086C20;
extern s32 D_80086C2C;
extern u16 D_801E1A28;
extern s32 gDialogueState;
extern s16 D_801E1A18;
extern s16 D_801E1A1A;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern u8 D_801E1A2F;
extern u8 D_801BE0ED;

void clearFinishedDialoguePending();
void triggerAmbientCue();
void updateProximityPickup();
void playVoiceLine();
void noopTailCallback();
s32 findGroundHeightAndNormal();
void setObjectAnim();
void playSoundEvent();
void setTrailSegment();
s32 updateDialogueActive();
void triggerObjectDialogue();
void triggerVoiceEvent();
void requestDialogueIfIdle();
void updateOrbitPoint();
void setBaseSlotFlags();
s32 vecToAngle();
s32 stepCutsceneScript();
void uploadTextureFrame();
#define S controllerPakMainLoop
#define A D_801DEE8C
#define INACTIVE 0x80000000

/* Per-frame scene event script: handles exit timers, pickups, trail camera, dialogue cues and the cutscene step for this level. */ void func_80000C3C_raw_slot_07(void) {
    s32 timer;
    s32 rotDelta;
    s32 yOffset;
    s32 zDelta;
    Actor *unusedPtr;
    Actor *actor;
    s32 *posPtr;

    if (clearObjectsOnExit != 0 && sceneExitMode == 0 && sceneFrameCounter >= 10 && sceneExitStarted == 0) {
        sceneExitRequested = 1;
        sceneExitStarted = 1;
        sceneTimer = 0x78;
    }
    if (clearObjectsOnExit != 0) {
        if (sceneExitMode == 1 && (worldLevelBits & 0xF) >= 2 && sceneExitStarted == 0) {
            sceneExitStarted = 1;
            sceneExitRequested = 1;
            sceneTimer = 0x78;
        }
        if (clearObjectsOnExit != 0 && sceneExitMode == 2 && (D_80002624 & 0x1F) && sceneExitStarted == 0) {
            sceneExitRequested = 1;
            sceneExitStarted = 1;
            sceneTimer = 0x78;
        }
    }
    A[6].flags = A[5].flags;
    clearFinishedDialoguePending();
    if ((worldLevelBits & 0xF) == 3) {
        if (D_80002600 == 0) {
            triggerAmbientCue(0x5E, 0);
            D_80002600 = (*effectRandPtr++ + 0x1C2) * 2;
        } else {
            D_80002600 = D_80002600 - 1;
        }
    }
    if ((D_801E1A32 & 0xF) == 2 && A[4].f62 == 0x4E22) {
        A[4].f62 = 0x14;
    }
    if (D_80002588.f0 != INACTIVE) {
        updateProximityPickup(&D_80002588, 0x37, 1, 0x3F, 0x1F, 4);
    }
    if (D_800025A0.f0 != INACTIVE) {
        updateProximityPickup(&D_800025A0, 0x38, 2, 0x3F, 0x2F, 2);
    }
    if (D_800025B8.f0 != INACTIVE) {
        updateProximityPickup(&D_800025B8, 0x39, 4, 0x2F, 0x27, 1);
    }
    if (D_800025D0.f0 != INACTIVE) {
        updateProximityPickup(&D_800025D0, 0x3A, 8, 0x3F, 0x1F, 3);
    }
    if (D_800025E8.f0 != INACTIVE) {
        updateProximityPickup(&D_800025E8, 0x3A, 0x10, 0x3F, 0x1F, 0);
    }
    if (D_80002624 == 0x1F && sceneExitStarted == 0) {
        sceneExitStarted = 1;
        sceneTimer = 0xF0;
        playVoiceLine(0x54, 0);
    }
    if (D_800025D0.f10 != INACTIVE) {
        D_800025D0.f10 += 0x20;
        D_800025D0.f4 += D_800025D0.f10;
        if (D_800025D0.fC == -0x10F08) {
            D_800025D0.f8 -= 0x100;
        }
        if (D_800025D0.fC < D_800025D0.f4) {
            D_800025D0.f10 = -D_800025D0.f10 / 2;
            D_800025D0.f4 = D_800025D0.fC = -0x10F06;
        }
    }
    if (D_800025E8.f10 != INACTIVE) {
        D_800025E8.f10 += 0x20;
        D_800025E8.f4 += D_800025E8.f10;
        if (D_800025E8.fC == -0xE58C) {
            D_800025E8.f8 += 0x200;
        }
        if (D_800025E8.fC < D_800025E8.f4) {
            D_800025E8.f10 = -D_800025E8.f10 / 2;
            D_800025E8.f4 = D_800025E8.fC = -0xE58A;
        }
    }
    if (screenFadeLevel == 0 && D_800025FC != 0) {
        if (D_800025FC == 1 || D_800025FC == 3) {
            noopTailCallback(&D_80002300);
            if (D_8000261C > 1000 && D_800025FC == 1) {
                posPtr = &playerPosX;
                *posPtr = -0x4DD6E;
                playerPosY = INACTIVE;
                playerPosY = findGroundHeightAndNormal(posPtr) - 0x100;
                playerPosZ = -0x3C0DF;
                A[0].x = A[0].hx;
                D_801E19B8 = 0x486;
                inputHeading = 0x486;
                A[1].rot = 0xD00;
                A[1].f48 = 0xE0;
                A[0].z = A[0].hz;
                A[1].f70 = D_80086C10;
                A[1].x = A[1].hx;
                A[1].z = A[1].hz;
                setObjectAnim(&A[1], 1, 2);
            }
        } else {
            noopTailCallback(&D_80002314);
        }
        D_800025FC = 0;
    }
    actor = &A[0];
    if ((actor->flags & 0x1000) && clearObjectsOnExit == 0 && (D_801E1A28 & 8)) {
        if (actor->f80->f1B != 0) {
            actor->f70 = D_80086C10;
            actor->f80->f1B = 0;
            setObjectAnim(actor, 1, 2);
            actor->f48 = 0xE0;
            playSoundEvent(-0xD, &actor->x);
            D_8000261C = 0x960;
            D_8000260C = 0x190;
            D_800025FC = 1;
            setTrailSegment(actor->x, actor->y - 0x37D0, actor->z, 0x900, 0x190, 2);
        } else {
            actor->flags &= 0xEFFF;
            if (!(D_801E1A28 & 4) && updateDialogueActive(&actor->x) == 0) {
                triggerObjectDialogue(0x5C, actor);
                triggerVoiceEvent(actor);
            }
        }
    }
    if (actor->f80->f1B == 0) {
        rotDelta = (0xF00 - actor->rot) & 0xFFF;
        if (rotDelta >= 0x800) {
            rotDelta -= 0x1000;
        }
        actor->rot += (rotDelta >> 4) / 2;
        actor->vx = 0;
        actor->vy = 0;
        actor->vz = 0;
    }
    if (A[1].f80->f14 == 0) {
        if (D_80002580 == 0) {
            requestDialogueIfIdle(0x5D, &D_80002530);
            D_80002580 = (*effectRandPtr++ + 0xC8) * 2;
        } else {
            D_80002580 = D_80002580 - 1;
        }
    }
    if (A[1].flags & 0x1000) {
        A[1].flags &= 0xEFFF;
        if (!(D_801E1A28 & 4) && updateDialogueActive(&A[1].x) == 0) {
            triggerObjectDialogue(0x5B, &A[1]);
            triggerVoiceEvent(&A[1]);
        }
    }
    if (D_8000261C > 0) {
        timer = D_8000261C - 1;
        D_8000261C = timer;
        if (timer > 0x258) {
            if (timer < 0x334) {
                if (D_8000260C < 0x708) {
                    D_8000260C += 0x14;
                }
            } else if (timer < 0x370) {
                if (D_8000260C > 1000) {
                    D_8000260C -= 10;
                }
            } else if (timer < 0x376) {
                if (D_8000260C > 0x4B0) {
                    D_8000260C -= 1;
                }
            } else if (timer < 0x5C8) {
                if (D_8000260C < 0x640) {
                    D_8000260C += 0xC;
                }
            }
            if (D_8000260C != 0) {
                trailSegment.v[1].x = actor->x;
                yOffset = D_8000260C * 5 + 0x3000;
                trailSegment.v[1].y = actor->y - yOffset;
                trailSegment.v[1].z = actor->z;
                updateOrbitPoint(0x900, D_8000260C);
                trailSegment.v[2].y = trailSegment.v[1].y;
            }
        } else if (timer == 0x258) {
            trailSegment.type = 4;
        }
        if (D_8000261C == 0x938) {
            triggerObjectDialogue(0x7D, &A[1]);
            gDialogueState = 1;
        }
        if (D_8000261C == 0x937 && updateDialogueActive(&A[1].x)) {
            D_8000261C = 0x938;
        }
        if (D_8000261C == 0x90E) {
            triggerObjectDialogue(0x7A, actor);
        }
        if (D_8000261C == 0x90D) {
            D_8000260C++;
            if (updateDialogueActive(&actor->x)) {
                D_8000261C = 0x90E;
            } else {
                D_8000261C = 0x640;
            }
        }
        if (D_8000261C == 0x618) {
            triggerObjectDialogue(0x79, actor);
        }
        if (D_8000261C == 0x5C8) {
            setObjectAnim(actor, 4, 7);
            actor->f48 = 0xC0;
        }
        if (D_8000261C == 0x578) {
            setObjectAnim(actor, 5, 8);
        }
        if (D_8000261C == 0x562) {
            setObjectAnim(actor, 2, 2);
        }
        if (D_8000261C == 0x348) {
            actor->f48 = 0xE0;
            setObjectAnim(actor, 3, 6);
        }
        if (D_8000261C == 0x2DA) {
            actor->f48 = 0xC0;
            setObjectAnim(actor, 1, 2);
        }
        actor = &A[1];
        if (D_8000261C == 0x550) {
            setObjectAnim(actor, 0, 2);
            actor->f60 = 0;
            actor->hx = -0x4EF46;
            actor->hy = -0x18000;
            actor->hz = -0x44757;
            actor->f70 = D_80086C20 + 0x2E;
            actor->flags |= 4;
            actor->f80->f14 = 0;
            actor->f80->f16 = 0xA0;
            actor->f80->f1B = 0x20;
            setBaseSlotFlags();
        }
        if (actor->f80->f1B == 0x20) {
            yOffset = (actor->x - actor->hx) >> 5;
            zDelta = (actor->z - actor->hz) >> 5;
            D_8000261C = 0x4B0;
            if (yOffset * yOffset + zDelta * zDelta < 0x640) {
                actor->flags &= 0xFFFB;
                actor->f80->f16 = 0x19;
                actor->f80->f1B = 0;
            }
        }
        if (actor->f6E == 0 && D_8000261C > 0x372 && updateDialogueActive(&A[0].x)) {
            D_8000261C = 0x374;
        }
        if (actor->f80->f1B == 0 && actor->y > -0xCF08) {
            if (actor->f6E != 0) {
                triggerObjectDialogue(0x7B, &A[0]);
            }
            actor->f62 = 0xC8;
            actor->f6E = 0;
        }
        if (D_8000261C == 0x334) {
            D_800025E8.f0 = -0x4EF46;
            D_800025E8.f10 = -0x680;
            triggerObjectDialogue(0x7C, &A[0]);
            D_800025FC = 2;
            D_80002580 = 0x320;
            gDialogueState = 0;
        }
        if (D_8000261C < 0x14) {
            D_8000261C = 0x14;
        }
    }
    if (A[3].flags & 0x4000) {
        if (D_80002630 != 0) {
            D_80002630 = D_80002630 - 1;
        } else if (updateDialogueActive(&A[3].x) == 0) {
            triggerObjectDialogue(0x59, &A[3]);
            D_80002630 = (*effectRandPtr++ + 0x12C) * 2;
        }
    }
    if (A[3].flags & 0x1000) {
        A[3].flags &= 0xEFFF;
        A[3].vx = 0;
        A[3].vy = 0;
        A[3].vz = 0;
        if (D_801E1A1A == 0 && D_801E19C8 > 0) {
            D_801E19C8 = -0x800;
            D_801E1A18 = 5;
            A[3].f60 = 0;
            D_801E1A1C = 0;
            D_801E1A20 = 3;
            A[3].f70 = D_80086C2C + 0x16;
            playSoundEvent(0xF, 0);
            if (*effectRandPtr++ & 1) {
                triggerObjectDialogue(0x5A, &A[3]);
            }
        }
    }
    actor = &A[5];
    if (actor->flags & 0x4000) {
        if (D_80002634 == 0) {
            if (D_80002604 == 0) {
                D_80002604 = (*effectRandPtr++ + 0x190) * 2;
            } else if (updateDialogueActive(actor) == 0) {
                if (D_80002604 == 0x320) {
                    triggerObjectDialogue(0x56, &actor[1]);
                }
                if (D_80002604 == 0x294) {
                    triggerObjectDialogue(0x55, actor);
                }
                if (D_80002604 == 0x21C) {
                    triggerObjectDialogue(0x57, &actor[1]);
                }
                if (D_80002604 == 0x190) {
                    triggerObjectDialogue(0x58, &actor[1]);
                }
                D_80002604 = D_80002604 - 1;
            }
        }
        timer = vecToAngle(actor->x - playerPosX, actor->z - playerPosZ);
        rotDelta = (timer - actor->rot + 0x800) & 0xFFF;
        if (rotDelta >= 0x800) {
            rotDelta -= 0x1000;
        }
        actor->rot += (rotDelta >> 4) / 2;
        if (actor->rot > 0x900) {
            actor->rot = 0x900;
        }
        if (actor->rot < 0x400) {
            actor->rot = 0x400;
        }
        actor->vx = 0;
        actor->vy = 0;
        actor->vz = 0;
        actor->x = actor->hx;
        actor->z = actor->hz;
    }
    if (actor->f6C != 0 && actor->f80->f1B != 0 && D_800025D0.f0 != INACTIVE && clearObjectsOnExit == 0 && (D_801E1A28 & 8)) {
        D_80002628 = 0x324;
        actor->f80->f1B = 0;
        D_80002634 = 0x320;
        D_80002614 = actor;
    }
    if (D_80002634 > 0) {
        if (D_80002608 != 0) {
            s32 stepResult = stepCutsceneScript(&D_8000253C);
            if (stepResult != 0) {
                D_80002634 = stepResult;
                D_80002608 = 0;
            }
        }
        if (D_80002634 == 0xC8) {
            D_80002634 = 0xCA;
        }
        if (--D_80002634 == 0x31F) {
            D_80002610 = 1000;
            setTrailSegment(D_80002614->x, D_80002614->y - 0x4710, D_80002614->z, (0x600 - D_80002614->rot) & 0xFFF, 1000, 2);
            D_800025FC = 3;
            D_80002608 = 1;
            gDialogueState = 0;
        }
        trailSegment.v[1].x = D_80002614->x;
        yOffset = D_80002610 * 10 + 0x2000;
        trailSegment.v[1].y = D_80002614->y - yOffset;
        trailSegment.v[1].z = D_80002614->z;
        updateOrbitPoint((0x600 - D_80002614->rot) & 0xFFF, D_80002610);
        trailSegment.v[2].y = trailSegment.v[1].y;
        if (D_80002634 == 0) {
            D_800025FC = 2;
            trailSegment.type = 4;
        }
    }
    if (D_80002628 > 0) {
        if (--D_80002628 == 0x11C) {
            setObjectAnim(actor, 1, 10);
        }
        if (D_80002628 == 0x9C) {
            D_800025D0.f10 = -0x180;
        }
        if (D_80002628 < 0x11C && D_80002610 < 0x5DC) {
            D_80002610 += 0xC;
        }
        if (D_80002628 == 0) {
            setObjectAnim(actor, 0, 1);
        }
    }
    if (D_80002620 == 0) {
        if ((A[5].flags & 0x4001) == 0x4001) {
            if (updateDialogueActive(&A[6].x)) {
                D_80002618 = (D_80002618 + 1) & 1;
            } else {
                D_80002618 = 0;
            }
            D_80002620 = ((*effectRandPtr++ & 7) + 3) * 2;
            uploadTextureFrame(0x1B, 3, D_80002618);
        }
    } else {
        D_80002620 = D_80002620 - 1;
    }
    if (D_801E1A2F == 3) {
        D_801BE0ED = 1;
    }
}

