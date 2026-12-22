#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct Player {
    /* 0x00 */ s32 x, y, z;
    /* 0x0C */ s32 pad0C;
    /* 0x10 */ s32 prevX, prevY, prevZ;
    /* 0x1C */ s32 pad1C;
    /* 0x20 */ s32 angle;
    /* 0x24 */ s32 pad24;
    /* 0x28 */ s32 targetAngle;
    /* 0x2C */ s32 velX, velY, velZ;
    /* 0x38 */ s32 speedX, speedZ;
    /* 0x40 */ s32 pad40[2];
    /* 0x48 */ s32 groundY;
    /* 0x4C */ s32 pad4C[4];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ u8 pad60[0x1A];
    /* 0x7A */ s16 unk7A, unk7C, unk7E;
    /* 0x80 */ u16 state;
    /* 0x82 */ s16 onGround, unk84, unk86, anim;
    /* 0x8A */ s16 pad8A;
    /* 0x8C */ s16 unk8C;
    /* 0x8E */ s16 pad8E;
    /* 0x90 */ u16 flags;
    /* 0x92 */ s16 unk92;
    /* 0x94 */ s16 pad94;
    /* 0x96 */ u8 unk96, unk97;
    /* 0x98 */ u8 pad98[6];
    /* 0x9E */ s16 unk9E;
    /* 0xA0 */ u8 padA0[3];
    /* 0xA3 */ u8 unkA3;
} Player;

typedef struct { s32 pad0[2]; s32 z; s32 padC[5]; s32 unk20; s32 pad24[5]; s32 unk38; } Obj;

void noopGameFrameHook();
void clampTurnRate(void *);
void playSoundEvent(s32, s32);
void playVoiceLine();
void resetTrackedObject(void);
void fireShot(Player *);
void updatePlayerTargeting(void);
void readStickInput(s32 *);
void clearObjectAnimParts(Obj *);
void updatePlayerInput(s32, s32, s32 *, s32);
void setObjectAnim(Obj *, s32, s32);
void spawnEffect(s32, s32, s32, s32, s32);
void spawnEffectSlot(s32, s32, s32, s32, s32, s32, s32, s32);
void moveObjectWithCollision(Player *, s32 *, s16 *, s32);
s32 findGroundHeightAndNormal(Player *);
s32 sampleGroundHeight(Player *, s32 *);
s32 isAboveGroundLimit(void);
s32 getEntryValueIfEnabled();
void clearTrackedRow(void);
void updateRopeSwing(s32, s32);
void addShadowQuad(s32, s32, s32, s32);
void updatePathObjects(void);

extern s32 D_800018DC;
extern s16 D_80085B60[8];
extern u16 sinTable[];
extern s16 D_80092340[8];
extern s32 D_80092734;
extern s32 D_80099170;
extern s16 D_8009931E;
extern u8 D_801BE0CE;
extern s32 stickY;
extern s16 D_801C4978;
extern s16 sceneExitStarted;
extern s16 D_801D1A7C;
extern u32 D_801D1A94;
extern u16 padButtonsCur;
extern s32 D_801DCFD0;
extern s32 D_801DCFF8;
extern Obj D_801DFF0C;
extern s32 D_801E0018;
extern s16 sceneTimer;
extern Player playerPosX;
extern s32 playerPosY;
extern s32 D_800996B8;
extern u8 D_801E1A38;
extern s32 D_801E19D0;
extern s32 D_801E19D4;
extern s32 D_801E19E0;
extern s16 D_801E1A12;
extern s16 D_801E1A20;
extern s16 runMenuTimer;
extern u16 D_801E1A28;
extern s16 D_801E1A2C;
extern u8 D_801E1A2F;
extern s16 D_801E1A36;
extern s16 padButtons;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s16 D_801EA250[];
extern s16 D_801EA260[];
extern s32 D_801EA628;
extern s32 gameState;

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SIN(a) ((s16) sinTable[(a) & 0xFFF])

/* Per-frame player movement: reads stick and button history, updates facing angle, jump/attack state, velocity and ground collision. */ void updatePlayerMovement(Player *p) {
    s32 mag[2];
    s32 hit;
    s32 turnShift;
    s32 maxSpeed;
    s32 maxSide;
    s32 jumpVel;
    s32 side;
    s32 accel;
    s32 friction;
    s32 brake;
    s32 bounce;
    s32 turnLimit;
    s32 i;
    s32 t;
    s32 vy;
    s32 diff;
    s32 sinA, cosA;
    s32 res;
    s16 restore;
    s16 noStick;
    s16 *ref;
    s32 vec;

    if (p->onGround != 0) {
        D_801DCFF8 = 5;
    }
    if (D_801DCFF8 > 0) {
        D_801DCFF8--;
    }
    turnShift = 0;
    maxSpeed = 0x380;
    noStick = 0;
    maxSide = 0x400;
    accel = 0x28;
    jumpVel = -0x600;
    if (p->flags & 0x20) {
        jumpVel = -0x760;
    }
    brake = 0x80;
    friction = 0x20;
    bounce = 0;
    restore = 0;
    turnLimit = 0x400;

    if (padButtons != D_801C4978 && (padButtons & 0xF0)) {
        switch (padButtons) {
        case 0x10:
        case 0x20:
        case 0x40:
        case 0x80:
            D_8009931E = 0;
            D_80092340[D_801D1A7C] = padButtons;
            D_801D1A7C++;
            if (D_801D1A7C >= 8) {
                D_801D1A7C = 0;
            }
            goto pushed;
        }
    }
    if (++D_8009931E == 0x28) {
        D_8009931E = 0;
        D_80092340[D_801D1A7C] = 0;
        D_801D1A7C++;
        if (D_801D1A7C >= 8) {
            D_801D1A7C = 0;
        }
    }
pushed:
    t = D_801D1A7C;
    hit = 0;
    for (i = 0; i < 8; i++) {
        s16 *rec = &D_80092340[t];

        t++;
        t &= -(t < 8);
        hit += *rec == D_80085B60[i];
    }
    if (hit == 8 && !(D_801E1A28 & 0x80)) {
        if (D_801E1A20 != 0xD) {
            D_80099170 = 0xF0;
        }
        resetTrackedObject();
        D_801E1A20 = 0xD;
        D_801E1A36 = 0;
    }

    if (D_801E19E0 - playerPosY < 0x400) {
        if (D_801E1A20 == 0xD) {
            brake = 0x10;
        }
    } else {
        friction = 0x40;
    }
    if (p->flags & 0x40) {
        s32 dy = p->groundY - p->y;

        if (dy < 0x3000 && p->velY >= -0x1FF) {
            if (p->velY <= 0) {
                friction = 0x40;
                maxSpeed = 0x100;
            } else if (dy < 0x800) {
                friction = 0x40;
                maxSpeed = 0x100;
            } else {
                friction = 0x40;
                maxSpeed = 0;
            }
        }
    }
    if (gameState != 8) {
        updatePlayerTargeting();
    }
    if (p->unkA3 != 0) {
        maxSpeed = 0x240;
    }
    if ((u16) padButtons & 0x300) {
        maxSpeed = 0x180;
    }
    if (p->unk7A == 0x18) {
        friction = 0;
        brake = 2;
        maxSpeed = 0;
    }
    if ((u16) padButtons & 1) {
        clampTurnRate(D_801EA250);
        clampTurnRate(D_801EA250 + 2);
        clampTurnRate(D_801EA250 + 4);
        clampTurnRate(D_801EA250 + 6);
    }
    if (p->unk97 == 3) {
        clampTurnRate(D_801EA260);
    }
    if (sceneTimer != 0 && sceneExitStarted == 0 && p->unk92 > 0) {
        p->unk92 = 0x44;
    }
    p->flags &= 0xFFFE;
    if (p->unk92 > 0) {
        p->unk92--;
        if (p->onGround != 0) {
            p->flags &= 0xFFFD;
        }
        if (p->flags & 2) {
            brake = 0;
            friction = 0;
        }
        if (D_801BE0CE < 2 && p->unk92 < 0x46) {
            p->flags |= 1;
        }
    }
    if (p->unk92 < 0) {
        p->unk92++;
        if (p->onGround != 0) {
            p->flags &= 0xFFFD;
        }
        if (p->flags & 2) {
            brake = 0;
            friction = 0;
        }
    }
    if (p->flags & 0x80) {
        p->flags |= 1;
        maxSpeed = 0x240;
        turnShift = 3;
    }
    if (p->unk7E > 0) {
        p->unk7E--;
    }
    if (p->unk7C > 0) {
        if (--p->unk7C != 0) {
            p->flags = 1;
            p->anim = 0xA;
            p->velX = 0;
            p->velY = 0;
            p->velZ = 0;
            p->speedX = 0;
            p->speedZ = 0;
            goto moved;
        }
        p->anim = 0xA;
        p->state = 5;
        p->flags = 0;
        p->onGround = 0;
        p->unk84 = 0;
        p->velY = -0x1000;
        playSoundEvent(0x27, 0);
        playSoundEvent(0x10, 0);
    }

    if (p->unk9E == 0xB) {
        turnShift = 3;
        if (p->onGround != 0) {
            p->unk9E = 0;
        } else {
            if (p->velY < 0xAF) {
                p->velY += 0x40;
            } else {
                p->velY = 0xAF;
            }
            goto timers;
        }
    }
    if (p->unk9E == 0xC && p->velY > 0x100) {
        p->velY = 0x100;
    }
    if (gameState == 8 && D_801E1A2C >= 0) {
        s32 hold;

        padButtons &= 0xF0FF;
        vy = (p->groundY - p->y) >> 5;
        maxSpeed = (0xA00 - vy) / 2;
        if ((u32) maxSpeed > 0x600) {
            maxSpeed = 0x600;
        }
        maxSide = 0x780;
        brake = 0x40;
        friction = 0x10;
        if (D_800018DC == 0) {
            accel = 0x10;
        } else {
            accel = D_800018DC / 4;
            maxSpeed = 0x780;
        }
        turnShift = -3;
        stickY = 0x7FFF;
        i = ~0x40;
        hold = padButtons & 0x4000;
        padButtons &= i;
        padButtonsCur &= i;
        vy = 0x1000;
        if (hold) {
            vy = 0xC000;
        }
        if (p->unk92 >= 0x47) {
            vy = 0xC000;
        }
        if (p->groundY - vy < p->y) {
            p->velY -= 0x60;
            if (p->velY < -0x300) {
                p->velY = -0x300;
            }
        } else {
            p->velY += 0x60;
            if (p->velY > 0x300) {
                p->velY = 0x300;
            }
        }
        p->onGround = 0;
        p->anim = 4;
        goto timers;
    }

    if (p->unk8C == 0) {
        if ((u16) (p->state - 1) < 2 || (s16) p->state == 6) {
            updateRopeSwing(0, 0);
        }
        if (p->unk8C == 0) {
            goto regular;
        }
    }
    p->state = 5;
    p->unk84 = 0;
    p->unk7A = 0;
    readStickInput(mag);
    turnLimit = 0x80;
    diff = (p->angle - p->targetAngle) & 0xFFF;
    if (diff > 0x800) {
        diff = 0x1000 - diff;
        if (diff > 0x600) {
            t = p->targetAngle;
        } else {
            if (diff > turnLimit) {
                diff = turnLimit;
            }
            p->angle = (p->angle + (diff >> 2) / 2) & 0xFFF;
            t = p->angle;
        }
    } else {
        if (diff > 0x600) {
            t = p->targetAngle;
        } else {
            if (diff > turnLimit) {
                diff = turnLimit;
            }
            p->angle = (p->angle - (diff >> 2) / 2) & 0xFFF;
            t = p->angle;
        }
    }
    updateRopeSwing((((s16) sinTable[t] * 3) >> 11) / 2, (((s16) sinTable[(t + 0x400) & 0xFFF] * 3) >> 11) / 2);
    if ((padButtons & 0x4000) && !(D_801C4978 & 0x4000)) {
        clearTrackedRow();
        p->anim = 3;
        p->state = 1;
        p->velX *= 2;
        p->velZ *= 2;
        p->velY -= 0x400;
    }
    sinA = SIN(0x1400 - p->angle) >> 2;
    cosA = SIN(0x1000 - p->angle) >> 2;
    p->speedZ = (p->velX * sinA + p->velZ * cosA) / 4096;
    p->speedX = (-(p->velX * cosA) + p->velZ * sinA) / 4096;
    goto moved;

regular:
    if (p->unkA3 != 0xE) {
        s16 state = p->state;

        vy = p->velY;
        if (state == 4) {
            bounce = p->onGround != 0;
        }
        if ((padButtons & 0x4000) && p->unkA3 == 0) {
            if ((state != 1) & (state < 4)) {
                if ((D_801DCFF8 != 0 || (p->groundY - p->y < 0x400 && D_801DCFD0 == 0)) && p->anim != 8) {
                    vy = jumpVel;
                    p->state = 1;
                    p->onGround = 0;
                    p->anim = 3;
                    if (p->flags & 0x80) {
                        clearObjectAnimParts(&D_801DFF0C);
                        p->flags &= 0xFF7E;
                        D_801DFF0C.unk20 = -0x400;
                        D_801DFF0C.z -= 0x1000;
                        D_801DFF0C.unk38 = p->groundY;
                        if (D_801DFF0C.unk38 < D_801DFF0C.z) {
                            D_801DFF0C.unk38 = D_801DFF0C.z;
                        }
                        setObjectAnim(&D_801DFF0C, 2, 0x10);
                    }
                } else if ((s16) p->state == 2) {
                    if (p->groundY - p->y > 0x2000) {
                        playSoundEvent(0x1B, 0);
                        p->unk84 = 0x13;
                        p->state = 4;
                        if (p->velY > 0x80) {
                            p->anim = 7;
                        } else {
                            p->anim = 2;
                        }
                    } else {
                        p->state = 3;
                    }
                }
            } else if (p->onGround != 0) {
                p->state = 5;
            } else if (state == 6) {
                p->state = 3;
            }
        } else {
            if (p->onGround != 0) {
                p->state = 0;
            }
            if ((s16) p->state == 1) {
                if (vy < 0) {
                    if (vy < -0x190) {
                        vy += 0x60;
                    }
                    vy /= 2;
                    vy -= 0x40;
                }
                p->state = 2;
            }
            if ((s16) p->state == 5) {
                p->state = 6;
            }
        }
        if (p->onGround == 0) {
            vy += 0x40;
        }
        if (vy > 0x800) {
            vy = 0x800;
        }
        p->velY = vy;
    }

timers:
    if (p->unk84 > 0) {
        if (p->unk84 == 1) {
            p->velY = 0x800;
        } else {
            p->unk84--;
            p->velY = 0;
        }
    }
    if (p->unk84 < 0) {
        p->unk84 += 0x200;
    }
    if (bounce == 1) {
        p->unk84 = -0x3000;
        p->unk7A = 0x18;
        p->velY = 0;
        p->state = 1;
        for (i = 0; i < 0x1000; i += 0x200) {
            spawnEffectSlot(p->x, p->y, p->z, (s16) sinTable[i] >> 4, 0, (s16) sinTable[(i + 0x400) & 0xFFF] >> 4, -0x10, 0xF);
        }
        spawnEffect(p->x, p->y - 0x1000, p->z, 0x5B, 3);
        playSoundEvent(0x10, 0);
    }
    {
        s16 *timer = &D_801E1A12;

        if (*timer < 0) {
            (*timer)++;
            maxSpeed = 0;
        }
        if (*timer > 0) {
            (*timer)--;
        }
        if (*timer == 0x17 && (padButtons & 0x4000)) {
            if (D_801E19D0 >= 0x180 || ABS(D_801E19D4) >= 0x180) {
                *timer = 0x18;
            }
        }
    }
    if ((u16) padButtons & 0x300) {
        if (!((u16) padButtons & 0x8000)) {
            goto noAttack;
        }
        if (!(D_801C4978 & 0x8000) && p->unk7A >= 0 && p->groundY - p->y < 0x400 && p->unk5C == 0) {
            p->unk7A = -0x20;
        }
    }
    if ((padButtons & 0x8000) && !(D_801C4978 & 0x8000) && p->unk86 < 0xE && p->unk96 < 4
        && p->unkA3 == 0 && D_801E1A12 == 0) {
        if (p->anim != 8 && p->unk9E < 0xC && ((p->anim != 0xA) & (p->anim != 0xD)) && p->anim != 0x11
            && p->unk84 == 0) {
            p->unk86 = 0x24;
        }
    }
noAttack:
    if (p->unk86 == 0x14) {
        fireShot(p);
    }
    if (p->unkA3 == 0xD) {
        p->unkA3 = 0;
    }
    if ((u16) padButtons & 0x400) {
        if ((u16) padButtons & 0x80) {
            p->targetAngle -= 0x10;
        }
        if ((u16) padButtons & 0x20) {
            p->targetAngle += 0x10;
        }
        p->targetAngle &= 0xFFF;
    } else if (((u16) padButtons & 0xF0) || gameState == 8) {
        if (D_801E0018 == 0) {
            noStick = 1;
        }
        readStickInput(mag);
        maxSpeed = (maxSpeed * mag[0]) >> 0xE;
    }
    if (turnShift < 0) {
        t = (0x400 - maxSpeed) >> 1;
        if (t < 0) {
            t = 0;
        }
        turnShift = -turnShift;
        if (t > 0x200) {
            t = 0x200;
        }
        if ((u16) padButtons & 0x80) {
            p->targetAngle -= t;
        }
        if ((u16) padButtons & 0x20) {
            p->targetAngle += t;
        }
        p->targetAngle &= 0xFFF;
    }
    t = 2;
    if (turnShift != 0) {
        t = turnShift;
    }
    diff = (p->angle - p->targetAngle) & 0xFFF;
    if (diff > 0x800) {
        diff = 0x1000 - diff;
        if (diff >= 0x5DD && gameState != 8) {
            p->angle = p->targetAngle;
        } else {
            s32 st;

            if (diff > turnLimit) {
                diff = turnLimit;
            }
            st = diff >> t;
            p->angle += st / 2;
        }
    } else if (diff >= 0x5DD && gameState != 8) {
        p->angle = p->targetAngle;
    } else {
        s32 st;

        if (diff > turnLimit) {
            diff = turnLimit;
        }
        st = diff >> t;
        p->angle -= st / 2;
    }
    p->angle &= 0xFFF;
    sinA = SIN(0x1400 - p->angle) >> 2;
    cosA = SIN(0x1000 - p->angle) >> 2;
    t = (p->velX * sinA + p->velZ * cosA) / 4096;
    side = (-(p->velX * cosA) + p->velZ * sinA) / 4096;
    if (t < 0) {
        t += brake;
        if (t > 0) {
            t = 0;
        }
    } else if (t > 0) {
        t -= brake;
        if (t < 0) {
            t = 0;
        }
    }
    if (side < 0) {
        side += friction;
        if (side > 0) {
            side = 0;
        }
    } else if (side > 0) {
        side -= friction;
        if (side < 0) {
            side = 0;
        }
    }
    if (noStick > 0) {
        if (side < maxSpeed) {
            side += accel + friction;
        }
    }
    if (noStick < 0 && -maxSpeed < side) {
        side -= accel + friction;
    }
    if (t > maxSpeed) {
        t = maxSpeed;
    }
    if (t < -maxSpeed) {
        t = -maxSpeed;
    }
    if (side > maxSide) {
        side = maxSide;
    }
    if (side < -maxSide) {
        side = -maxSide;
    }
    if (gameState == 8) {
        if (side < 0 && D_801D1A94 < 0x200) {
            side = -0x480;
        }
        D_801D1A94 = side;
    }
    p->speedX = side;
    p->speedZ = t;
    sinA = SIN(p->angle + 0x400) >> 2;
    cosA = (s16) sinTable[p->angle] >> 2;
    p->velX = (t * sinA + side * cosA) / 4096;
    p->velZ = (-(t * cosA) + side * sinA) / 4096;

moved:
    p->prevX = p->x;
    p->prevY = p->y;
    p->prevZ = p->z;
    res = getEntryValueIfEnabled(0, &p->onGround);
    if (p->velX != 0 || p->velY != 0 || p->velZ != 0 || res != 0) {
        noopGameFrameHook(0, 0x80, 0);
        t = p->velX;
        vy = p->velY;
        side = p->velZ;
        moveObjectWithCollision(p, &p->velX, &p->onGround, 0);
        p->groundY = findGroundHeightAndNormal(p);
        D_801DCFD0 = isAboveGroundLimit();
        i = sampleGroundHeight(p, &res);
        if ((i < p->groundY) & (i != 0x80000000) && i >= p->y) {
            p->groundY = i;
            p->flags |= 0x40;
        } else {
            p->flags &= 0xFFBF;
        }
        res = getEntryValueIfEnabled(0, &p->onGround);
        if (res != 0 && sceneExitStarted == 0) {
            switch (res) {
            case 1:
                updatePlayerInput(0, 0, &vec, 1);
                restore = 1;
                break;
            case 2:
                sceneExitStarted = 1;
                if (clearObjectsOnExit != 0 && D_80092734 != 0 && runMenuTimer == 0 && D_801E1A2F == 3) {
                    sceneExitRequested = 1;
                }
                sceneTimer = 0x2E;
                restore = 1;
                playVoiceLine(0x3A, 0);
                break;
            case 3:
                sceneExitStarted = 1;
                if (clearObjectsOnExit != 0 && D_80092734 != 0 && runMenuTimer == 0 && D_801E1A2F == res) {
                    sceneExitRequested = 1;
                }
                sceneTimer = 0x2E;
                playVoiceLine(0x3A, 0);
                break;
            case 4:
                if (p->unk7E == 0 && p->unk92 == 0) {
                    updatePlayerInput(0, 0, &vec, 0);
                }
                break;
            }
            if (restore) {
                p->velX = t;
                p->velY = vy;
                p->velZ = side;
                p->onGround = 0;
                p->x = p->prevX + t;
                p->y = p->prevY + vy;
                p->z = p->prevZ + side;
            }
        }
        if (p->onGround != 0) {
            D_801EA628 = 0;
        }
        noopGameFrameHook(0, 0, 0x80);
        if (ABS(p->velY) < 2) {
            p->velY = 0;
        }
    }
    addShadowQuad(playerPosX.x, playerPosX.groundY, playerPosX.z, 0x64);
    if (D_800996B8 + 0x2000 < playerPosX.y && sceneExitStarted == 0) {
        if (D_801EA628 <= 0) {
            D_801EA628++;
            if (D_801E1A38 < 9) {
                D_801E1A38++;
            }
        }
        updatePlayerInput(0, 0, &vec, 2);
    }
    updatePathObjects();
}

