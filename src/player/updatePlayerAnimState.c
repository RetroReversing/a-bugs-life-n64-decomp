#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x14];
    s32 angle;
    u8 pad24[0xC];
    s32 velY;
    u8 pad34[4];
    s32 speedA;
    s32 speedB;
    s32 animFrame;
    s32 animTime;
    s32 groundY;
    u8 pad4C[0x2E];
    s16 timer;
    u8 pad7C[6];
    s16 onGround;
    s16 unk84;
    s16 blend;
    s16 state;
    s16 prevState;
    s16 unk8C;
    s16 unk8E;
    u16 flags;
    s16 unk92;
    s16 unk94;
    u8 pad96[8];
    s16 unk9E;
    u8 padA0[3];
    u8 unkA3;
} Player;

typedef struct {
    u8 *frames;
    s32 animA;
    s32 animB;
    s32 speed;
    s32 looping;
    s32 mode;
} AnimDef;

typedef struct {
    s32 x, y, z;
    s32 pad[7];
} CamVec;

extern Player playerPosX;
extern AnimDef D_8008619C[];
extern u16 D_800864E8[];
extern u16 D_800864F8[];
extern u16 D_80086508[];
extern u16 sinTable[];
extern s32 D_80099170;
extern u8 *effectRandPtr;
extern s16 sceneExitStarted;
extern s32 *objTypeDataTable;
extern u16 padButtons;
extern s32 gameState;

void playSoundEvent(s32, s32);
void triggerAmbientCue(s32, s32);
void getCurrentRowValues(s32 *, s32 *, s32 *);
void sampleAnimParts(s32, s32, s32);
void spawnEffect(s32, s32, s32, s32, s32);
s32 updateDialogueActive(Player *);

#define P (playerPosX)
#define ABS(a) ((a) < 0 ? -(a) : (a))
#define SIN(a) ((s16) sinTable[(a) & 0xFFF])

/* Chooses the player's animation state from ground contact, input and timers, then advances the current animation frame and plays footstep and ambient sounds. */ void updatePlayerAnimState(void) {
    CamVec cam;
    u8 *frames;
    s32 animA;
    s32 animB;
    s32 rate;
    s32 code;
    s32 blendFrame;
    s32 next;
    s32 state;
    s32 sideX;

top:
    state = P.state;
    if (P.onGround != 0) {
        if (state == 4) {
            if (gameState != 8) {
                playSoundEvent(3, 0);
            }
            P.state = 5;
        }
        if ((P.speedA < 0x80 && ABS(P.speedB) < 0x80 && (!(padButtons & 0xF0) || (padButtons & 0x400)))
            || ((P.unkA3 != 0) & (P.unkA3 < 0xC))) {
            if (P.unkA3 != 0) {
                if (P.unkA3 < 0xC) {
                    P.state = 9;
                } else {
                    P.state = 0xC;
                }
            } else if (P.state != 5) {
                if (D_8008619C[P.state].looping != 0) {
                    if (P.state == 0x16 && P.animFrame == 0xB0000) {
                        if (!(*effectRandPtr++ & 3) && !(P.flags & 4)) {
                            switch (gameState) {
                            case 4:
                            case 5:
                                next = D_80086508[*effectRandPtr++ & 7];
                                break;
                            case 6:
                            case 10:
                            case 11:
                            case 15:
                                next = D_800864F8[*effectRandPtr++ & 7];
                                break;
                            default:
                                next = D_800864E8[*effectRandPtr++ & 7];
                                break;
                            }
                        } else {
                            next = 0x16;
                        }
                        P.state = next;
                    }
                } else {
                    P.state = 0x16;
                }
                if (P.unk94 == 0) {
                    P.state = 0x1F;
                }
                if ((padButtons & 0x400) && P.blend == 0) {
                    if (padButtons & 0x80) {
                        P.state = 0x14;
                    }
                    if (padButtons & 0x20) {
                        P.state = 0x15;
                    }
                }
            }
            if (P.timer < 0) {
                P.state = 1;
            }
        } else if (P.unkA3 != 0) {
            P.state = 0xB;
        } else {
            if (padButtons & 0x300) {
                P.state = 0x1D;
            } else {
                P.state = 0;
            }
            if (P.timer < 0) {
                P.state = 1;
            }
        }
        if (state == 0xE) {
            P.state = 0xE;
        }
        if (state == 0x13) {
            P.state = 0x13;
        }
        if ((P.state == 0xB || P.state == 0xC) && state == 0x1E) {
            P.state = 0x1E;
        }
        if (state == 0xD) {
            if (P.speedA >= 0x20 || ABS(P.speedB) >= 0x20) {
                P.state = 0xD;
            }
        }
        if (P.unk84 != 0) {
            P.state = 6;
        }
        if (P.timer > 0) {
            P.state = 6;
        }
    } else {
        if (state == 3 && P.velY > 0) {
            P.state = 4;
        }
        if (P.state == 8) {
            P.state = 4;
        }
    }
    if (P.timer == 0x18) {
        P.state = 0x1C;
    }
    if (P.unk92 >= 0x44) {
        P.state = 8;
    }
    if (sceneExitStarted == 2) {
        P.state = 0xF;
    }
    if (P.unkA3 == 0xE) {
        P.state = 0x10;
    }
    if (P.unk9E == 0xB) {
        P.state = 0x12;
    }
    if (P.unk9E == 0xC && P.groundY - P.y >= 0x1001) {
        P.state = 0x12;
    }
    if (P.timer == -0x20) {
        P.animTime = 0;
    }
    if (gameState == 0xE && (P.state == 0x14 || P.state == 0x15 || D_8008619C[P.state].looping != 0)) {
        P.state = 0;
    }
    if (P.state != P.prevState) {
do {
        P.animTime = 0;
        P.prevState = P.state;
} while (0);
}
    frames = D_8008619C[P.state].frames;
    animA = D_8008619C[P.state].animA;
    code = frames[P.animTime >> 16];
    animB = D_8008619C[P.state].animB;
    rate = D_8008619C[P.state].speed;
    if (code >= 0x80) {
        if (code == 0xFF) {
            P.animTime -= frames[(P.animTime >> 16) + 1] << 16;
            code = frames[P.animTime >> 16];
        }
        if (code == 0xFE) {
            P.state = 0;
            P.prevState = -1;
            goto top;
        }
    }
    P.animFrame = ((code & 0x7F) << 16) + (P.animTime & 0xFFFF);
    if (D_8008619C[P.state].mode == 1) {
        if (frames[(P.animTime >> 16) + 1] == 0xFE || frames[(P.animTime >> 16) + 1] == 0xFF) {
            P.animFrame &= 0xFFFF0000;
        }
    }
    if (rate < 0) {
        if (gameState == 0xE) {
            rate = 0x10000;
        } else {
            rate = P.speedA * -rate * 2;
        }
    }
    if (P.state == 0xF && code == 0xF) {
        rate = 0;
        P.animFrame &= 0xFFFF0000;
    }
    blendFrame = P.animFrame;
    if (P.blend != 0) {
        if (animA != animB) {
            blendFrame = ((0x24 - P.blend) / 2) << 16;
            animA = 2;
        }
        if (D_8008619C[P.state].looping != 0) {
            animA = 0xB;
            animB = 0xB;
            blendFrame = ((0x24 - P.blend) / 2) << 16;
            P.state = 0x16;
        }
        if (animB == 0x10) {
            animA = 0x17;
            animB = 0x17;
            blendFrame = ((0x24 - P.blend) / 2) << 16;
        }
        P.blend--;
    }
    if (P.unk8C == 0) {
        sampleAnimParts(objTypeDataTable[animA + 2], blendFrame, 0);
        if (animA != animB) {
            sampleAnimParts(objTypeDataTable[animB + 2], P.animFrame, 0);
        }
    } else {
        getCurrentRowValues(&cam.x, &cam.y, &cam.z);
        { s32 dx; s32 dz; s32 t; s32 anim; dx = (cam.x - P.x) >> 5;
        dz = (cam.z - P.z) >> 5;
        sideX = dx * (SIN(0x1000 - P.angle) >> 2);
        t = dz * (SIN(0x1400 - P.angle) >> 2) - sideX;
        cam.x = dx;
        cam.z = dz;
        cam.z = t / 4096;
        if (cam.z < -0x280) {
            cam.z = -0x280;
        }
        if (cam.z >= 0x281) {
            cam.z = 0x280;
        }
        anim = objTypeDataTable[0x22];
        cam.z = 0x380 - cam.z;
        sampleAnimParts(anim, cam.z << 9, 0); }
    }
    if (rate > 0x10000) {
        rate = 0x10000;
    }
    if (rate < 0) {
        rate = 0;
    }
    animA = P.animTime >> 16;
    P.animTime += rate / 2;
    if ((P.animTime >> 16) != animA && P.groundY - P.y < 0x400 && !(P.flags & 0x80)) {
        if (code == 0x85 || code == 0x82 || code == 0x83) {
            spawnEffect(P.x + (SIN(P.angle - 0x400) >> 4), P.y - 0x280, P.z + (SIN(P.angle) >> 4), 0x31, 3);
            playSoundEvent(0, 0);
        }
        if (code == 0x91 || code == 0x8A || code == 0x87) {
            spawnEffect(P.x + (SIN(P.angle + 0x400) >> 4), P.y - 0x280, P.z + (SIN(P.angle + 0x800) >> 4), 0x31, 3);
            playSoundEvent(1, 0);
        }
        if (P.state == 0x1F && (P.animTime >> 16) == 3 && updateDialogueActive(&playerPosX) == 0) {
            playSoundEvent(0x50, 0);
        }
    }
    if (D_80099170 > 0) {
        D_80099170--;
    }
    if (P.state == 0xD && D_80099170 == 0) {
        D_80099170 = *effectRandPtr++ + 0x3C;
        triggerAmbientCue(0x40, 0);
    }
}

