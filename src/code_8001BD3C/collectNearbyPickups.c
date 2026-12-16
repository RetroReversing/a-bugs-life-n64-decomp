#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
void setSpriteInfoLevel();
void clampTurnRate();
void playSoundEvent();
void playVoiceLine();
void snapshotPlayerPos();
void cycleWorldLevel();
void tickAmbientEffects();
void startHudFlash();
void setHudMode();
void spawnSparkBurstAt();
void *spawnEffect();
s32 updateDialogueActive();

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 type;
    u8 state;
    s16 baseY;
} Pickup_1BF2C;

typedef struct {
    s32 x, y, z, w;
} Vec_1BF2C;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0xA2 - 0xC];
    u8 letters;
} Player_1BF2C;

typedef struct {
    u8 pad0[0x10];
    s32 m10;
} Effect_1BF2C;

extern Player_1BF2C playerPosX;
extern s32 D_80085A10[];
extern u16 sinTable[];
extern s32 lightSource;
extern s32 D_80092504;
extern s32 D_80092508;
extern s32 D_8009250C;
extern u8 D_80092D08[];
extern u8 D_801BE0CA;
extern u8 D_801BE0CC;
extern u8 D_801BE0D0;
extern u8 gEffectPhase;
extern u8 *effectRandPtr;
extern u8 D_801BE0E7[];
extern u8 *pageSpecTable;
extern s32 D_801D1A88;
extern s32 lightPosX;
extern s32 lightPosY;
extern s32 lightPosZ;
extern s32 lightColor;
extern s32 D_801E19C4;
extern s32 D_801E19C8;
extern s32 D_801E19CC;
extern s16 D_801E1A1A;
extern u16 D_801E1A28;
extern u8 D_801E1A2F;
extern u8 worldLevelBits;
extern u8 D_801EA25C[];
extern s32 D_801EA6B8;
extern s32 lightDuration;
extern s32 lightFade;
extern u8 D_801ECE00[];

/* Checks the pickups around the player each frame: collects letters, weapons, world-level and
 * coin items, spawns their effects and sounds, and points the light at the nearest pickup. */
void collectNearbyPickups(void) {
    Vec_1BF2C vec;
    s32 pickupCount;
    s32 px;
    s32 py;
    s32 pz;
    s32 prevWeapon;
    s32 bestDistSq;
    s32 n31;
    Pickup_1BF2C *nearestPickup;
    Pickup_1BF2C *pickup;
    u32 playerAddressOrY;
    u8 *letterBits;
    s32 i;
    s32 n30;
    s32 soundEvent;
    s32 distSq;
    s32 dx;
    s32 dy;
    s32 dz;
    u8 type;
    Effect_1BF2C *effect;

    bestDistSq = 0x7FFFFFFF;
    n30 = 0;
    n31 = 0;
    soundEvent = 0;
    pickup = (Pickup_1BF2C *) (pageSpecTable + 4);
    playerAddressOrY = (u32)&playerPosX;
    px = ((Player_1BF2C *)playerAddressOrY)->x >> 5;
    py = (playerPosX.y >> 5) - 0xE6;
    pz = playerPosX.z >> 5;
    prevWeapon = D_801E1A2F;
    {
        extern u8 *D_801C4A78[];
        pickupCount = *(u16 *) D_801C4A78[1];
    }
    i = 0;
    if (i < pickupCount) {
        s32 particleRadiusSquared = 0x3D08F;

        letterBits = &((Player_1BF2C *)playerAddressOrY)->letters;
        do {
            n30 += (pickup->type == 0x30);
            if (pickup->type == 0x31) {
                n31++;
            }
            if (pickup->y == (s32)0x80000000) {
                goto advance_pickup;
            }
            if (pickup->state != 1) {
                goto advance_pickup;
            }
            {
                dx = ((s32)((u32)px - (u32)pickup->x)) >> 3;
                dy = ((s32)((u32)py - (u32)pickup->y)) >> 3;
                dz = ((s32)((u32)pz - (u32)pickup->z)) >> 3;
                distSq = (s32)((u32)dx * (u32)dx + (u32)dy * (u32)dy + (u32)dz * (u32)dz);
                if (distSq < bestDistSq && D_80085A10[pickup->type] != 0) {
                    bestDistSq = distSq;
                    nearestPickup = pickup;
                }
                if (pickup->type == 0x31) {
                    s32 baseY = pickup->baseY;
                    playerAddressOrY = (u32)pickup->y;
                    baseY = (s32)((u32)baseY - playerAddressOrY);
                    if (baseY >= 0x71) {
                        if (distSq <= particleRadiusSquared) {
                            if (D_801BE0CC == 0) {
                                spawnEffect((s32)((u32)pickup->x << 5), (s32)((playerAddressOrY - 0xA0U) << 5), (s32)((u32)pickup->z << 5), n31 + 0x53, 0x15);
                            }
                        }
                    }
                }
                if (pickup->type == 0x30) {
                    if (D_801BE0E7[n30] != 0) {
                        pickup->y = 0x80000000;
                        goto advance_pickup;
                    }
                    {
                        s32 wave = ((s16) sinTable[gEffectPhase << 6] >> 8) - 0x320;
                        pickup->y = pickup->baseY + wave;
                    }
                    if (distSq <= particleRadiusSquared && D_801BE0D0 == 0) {
                        u8 *random = effectRandPtr;
                        s32 x = pickup->x;
                        s32 y;
                        s32 z;
                        u8 randomX;
                        u8 randomY;
                        u8 randomZ;
                        s32 xArg;
                        s32 yArg;
                        s32 zArg;

                        effectRandPtr = random + 1;
                        randomX = random[0];
                        xArg = (s32)(((u32)x << 5) + (u32)(((s32)randomX - 0x80) * 0x10));
                        y = pickup->y;
                        effectRandPtr = random + 2;
                        randomY = random[1];
                        yArg = (s32)(((u32)y << 5) + (u32)(((s32)randomY - 0x80) * 8) - 0x800U);
                        z = pickup->z;
                        effectRandPtr = random + 3;
                        randomZ = random[2];
                        zArg = (s32)(((u32)z << 5) + (u32)(((s32)randomZ - 0x80) * 0x10));
                        spawnEffect(xArg, yArg, zArg, 0x71, 0x17);
                    }
                }
                type = pickup->type;
                if (type < 0x30 && type != 0x14) {
                    if (D_801BE0CA == 0) {
                        if (distSq <= particleRadiusSquared) {
                            if ((D_801BE0D0 >> 1) == (type & 3)) {
                                u8 *random = effectRandPtr;
                                s32 x = pickup->x;
                                s32 y = pickup->y;
                                s32 z = pickup->z;
                                u8 randomX;
                                u8 randomY;
                                u8 randomZ;
                                s32 xArg;
                                s32 yArg;
                                s32 zArg;

                                effectRandPtr = random + 1;
                                randomX = random[0];
                                effectRandPtr = random + 2;
                                randomY = random[1];
                                effectRandPtr = random + 3;
                                randomZ = random[2];
                                xArg = (s32)(((u32)x << 5) + (u32)(((s32)randomX - 0x80) * 0x10));
                                yArg = (s32)(((u32)y << 5) + (u32)(((s32)randomY - 0x80) * 0x10));
                                zArg = (s32)(((u32)z << 5) + (u32)(((s32)randomZ - 0x80) * 0x10));
                                spawnEffect(xArg, yArg, zArg, 0x71, 0x18);
                            }
                        }
                    }
                }
                if ((D_801E1A28 & 0x80) && pickup->type == 0x14) {
                    if (distSq < 0x15F90) {
                        effect = spawnEffect((s32)((u32)pickup->x << 5), (s32)((u32)pickup->y << 5), (s32)((u32)pickup->z << 5), 0x51, 3);
                        pickup->y = 0x80000000;
                        effect->m10 = -1;
                    }
                    goto advance_pickup;
                }
                if (distSq < 0xB64) {
                    vec.x = (s32)((u32)pickup->x << 5);
                    vec.y = (s32)((u32)pickup->y << 5);
                    vec.z = (s32)((u32)pickup->z << 5);
                    if (pickup->type != 0x30 && pickup->type != 0x31) {
                        spawnSparkBurstAt((s32)((u32)pickup->x << 5), (s32)((u32)pickup->y << 5), (s32)((u32)pickup->z << 5));
                        pickup->y = 0x80000000;
                    }
                    switch (pickup->type) {
                    case 0x10:
                        *letterBits |= 1;
                        clampTurnRate(D_801EA25C);
                        soundEvent = -2;
                        if (*letterBits == 0xF) {
                            snapshotPlayerPos(D_801ECE00);
                        }
                        playVoiceLine(-3);
                        break;
                    case 0x11:
                        *letterBits |= 2;
                        clampTurnRate(D_801EA25C);
                        soundEvent = -2;
                        if (*letterBits == 0xF) {
                            snapshotPlayerPos(D_801ECE00);
                        }
                        playVoiceLine(-3);
                        break;
                    case 0x12:
                        *letterBits |= 4;
                        clampTurnRate(D_801EA25C);
                        soundEvent = -2;
                        if (*letterBits == 0xF) {
                            snapshotPlayerPos(D_801ECE00);
                        }
                        playVoiceLine(-3);
                        break;
                    case 0x13:
                        *letterBits |= 8;
                        clampTurnRate(D_801EA25C);
                        soundEvent = -2;
                        if (*letterBits == 0xF) {
                            snapshotPlayerPos(D_801ECE00);
                        }
                        playVoiceLine(-3);
                        break;
                    case 0x14:
                        soundEvent = -1;
                        tickAmbientEffects();
                        break;
                    case 0x20:
                        D_801E1A2F = 0;
                        playVoiceLine(-3);
                        soundEvent = -5;
                        break;
                    case 0x21:
                        D_801E1A2F = 2;
                        playVoiceLine(0x36);
                        soundEvent = -5;
                        break;
                    case 0x22:
                        D_801E1A2F = 3;
                        playVoiceLine(0x38);
                        soundEvent = -5;
                        break;
                    case 0x23:
                        D_801E1A2F = 1;
                        playVoiceLine(0x35);
                        soundEvent = -5;
                        break;
                    case 0x24:
                        D_801E1A2F = 4;
                        playVoiceLine(0x37);
                        soundEvent = -5;
                        break;
                    case 0x29:
                        worldLevelBits = ((worldLevelBits + 1) & 7) * 0x11;
                        playVoiceLine(-3);
                        soundEvent = -3;
                        setSpriteInfoLevel(0x16, (worldLevelBits & 7) - 1);
                        break;
                    case 0x2A:
                        cycleWorldLevel(1);
                        playVoiceLine(-3);
                        soundEvent = -3;
                        break;
                    case 0x2B:
                        cycleWorldLevel(2);
                        playVoiceLine(-3);
                        soundEvent = -3;
                        break;
                    case 0x2C:
                        cycleWorldLevel(3);
                        playVoiceLine(-3);
                        soundEvent = -3;
                        break;
                    case 0x2D:
                        cycleWorldLevel(4);
                        playVoiceLine(-3);
                        soundEvent = -3;
                        break;
                    case 0x30:
                        if (D_801EA6B8 == 0) {
                            D_801D1A88 = n30;
                            D_801EA6B8 = -1;
                            D_801E19C4 = 0;
                            D_801E19C8 = 0;
                            D_801E19CC = 0;
                            D_801E1A1A = 0;
                            soundEvent = -9;
                            break;
                        }
                    case 0x31:
                        if ((u32)(s32)pickup->baseY - (u32)pickup->y == 0x70U) {
                            soundEvent = -10;
                            pickup->y--;
                            playVoiceLine(-3);
                        }
                        break;
                    default:
                        soundEvent = -2;
                        break;
                    }
                }
            }
advance_pickup:
            pickup++;
        } while (++i < pickupCount);
    }
    if (soundEvent != 0) {
        playSoundEvent(soundEvent, &vec);
        if (updateDialogueActive(&playerPosX) == 0) {
            setHudMode(8, 0x1E);
        }
        startHudFlash(4, 0x1E);
    }
    {
        u8 *weapon = &D_801E1A2F;
        if (prevWeapon != *weapon && D_80092D08[*weapon] == 0xFF) {
            for (i = 0; i < 0x40; i++) {
                u8 *cur = &D_801E1A2F;
                D_80092D08[i * 5 + *cur] = D_80092D08[i * 5 + prevWeapon];
            }
        }
    }
    if (lightDuration == 0) {
        if (bestDistSq < 0x3F02) {
            pickup = nearestPickup;
            ((Vec_1BF2C *) &lightPosX)->x = pickup->x;
            ((Vec_1BF2C *) &lightPosX)->y = pickup->y;
            ((Vec_1BF2C *) &lightPosX)->z = pickup->z;
            ((Vec_1BF2C *) &lightPosX)->w = D_80085A10[pickup->type];
            if (lightFade > 0 && (((Vec_1BF2C *) &lightPosX)->x != lightSource || ((Vec_1BF2C *) &lightPosX)->y != D_80092504 || ((Vec_1BF2C *) &lightPosX)->z != D_80092508 || D_8009250C == 0)) {
                lightFade = -lightFade;
            }
        } else {
            if (D_8009250C != 0 && lightFade > 0) {
                lightFade = -lightFade;
            }
            lightColor = 0;
        }
    } else {
        lightDuration--;
        if (lightDuration == 0xC) {
            lightFade = -0x100;
        }
    }
}

