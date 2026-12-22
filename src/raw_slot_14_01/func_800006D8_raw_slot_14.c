#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { s32 x, y, z; } Raw14Vector;
typedef struct { s32 x, y, w, h; } Raw14GroundInput;
typedef char Raw14GroundInputLayout[
    (sizeof(Raw14GroundInput) == 16 && __alignof__(Raw14GroundInput) == 4 &&
     (u32)&((Raw14GroundInput *)0)->h == 12) ? 1 : -1];

void advanceMenuScroll(void);
s32 intSqrt(u32 squareLength);
s32 vecToAngle(s32 x, s32 z);
void normalizeVec3Fixed(void *input, void *output);
void clampTurnRate(s16 *turnRate);
void playSoundEvent(s32 sound, void *position);
void triggerObjectDialogue(s32 sound, void *actor);
M2C_UNK noopTableHook(void *, M2C_UNK, M2C_UNK);    /* extern */
void snapshotPlayerPos(void *obj);
void setTrailSegment(s32 x, s32 y, s32 z, s16 angle, s16 length, u16 color);
void updateOrbitPoint(s16 angle, s16 magnitude);
void updatePlayerInput(s32 x, s32 z, Raw14Vector *position, s32 mode);
void setObjectAnim(void *actor, s32 state, s32 animation);
void spawnDeathBurst(void *actor);
void *spawnEffectSlot(s32 x, s32 y, s32 z, s32 vx, s32 vy, s32 vz, s32 scale, s32 type);
s32 findGroundHeightWithEffect(Raw14GroundInput *position, s32 range);
void setSlotOffsetRotation(s32 slotIndex, s32 dx, s32 dy, s32 dz);
void setSceneSlotParams(s32, s32, s32, s32);
extern u16 sinTable[];
extern s32 D_80092734;
typedef struct {
    s32 x, y, z;
    s32 playerState;
    s32 initialRange;
} Raw14PlayerSnapshot;
typedef char Raw14PlayerSnapshotLayout[
    (sizeof(Raw14PlayerSnapshot) == 20 && __alignof__(Raw14PlayerSnapshot) == 4 &&
     (u32)&((Raw14PlayerSnapshot *)0)->playerState == 12 &&
     (u32)&((Raw14PlayerSnapshot *)0)->initialRange == 16) ? 1 : -1];
extern Raw14PlayerSnapshot D_8009BB20;
typedef struct { s32 x, height, z; } Raw14OrbitCenter;
typedef char Raw14OrbitCenterLayout[
    (sizeof(Raw14OrbitCenter) == 12 && __alignof__(Raw14OrbitCenter) == 4 &&
     (u32)&((Raw14OrbitCenter *)0)->height == 4 &&
     (u32)&((Raw14OrbitCenter *)0)->z == 8) ? 1 : -1];
extern Raw14OrbitCenter gOrbitCenterX;
extern s32 D_8009BBF4;
extern u8 D_801BE0D3;
extern u8 *effectRandPtr;
typedef struct { s32 x, y, z; } Raw14Waypoint;
typedef struct { s16 count, type; } Raw14PathHeader;
typedef struct {
    Raw14PathHeader header;
    Raw14Waypoint points[58];
} Raw14Path;
extern Raw14PathHeader *sceneChunkTable[64];
extern s32 sceneExitMode;
extern s16 sceneExitStarted;
extern s16 sceneTimer;
extern s32 D_801E19C4;
extern s32 D_801E19C8;
extern s32 D_801E19CC;
extern s32 D_801E19E0;
extern s16 D_801E1A12;
extern s16 D_801E1A18;
extern s16 D_801E1A1A;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern s16 runMenuTimer;
extern u8 D_801E1A2F;
extern u8 sceneFrameCounter;
extern u8 D_801E1A3A;
extern s32 clearObjectsOnExit;
extern s32 sceneExitRequested;
extern s16 D_801EA260;

extern s8 D_80001934[];
extern s32 D_800019B0;
extern s32 D_800019C8;
typedef struct {
    u8 m0;
} Rec_func_800006D8_raw_slot_14_temp_v1;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_800006D8_raw_slot_14_temp_a2;
extern s32 playerPosX;
extern s32 playerPosY;
extern volatile s32 playerPosZ;
extern u16 D_800018EC[10];
extern s32 D_80001948[10];
extern s32 D_80001990;
extern s32 D_80001998[6];
extern s32 D_80001978[6];
extern s16 D_80001900[6];
extern s32 D_8000190C[6];
extern s32 D_80001940;
extern s32 D_80001944;
extern s32 D_80001970;
extern s32 D_80001924[4];
extern s32 D_800019B4;
extern s32 D_800019B8;
extern s32 D_800019BC;
extern volatile s32 D_800019C0;
extern s32 D_800019C4;
extern s32 D_800019CC;
extern s32 D_800019D8;
extern s32 D_800019D0;
extern s32 D_800019D4;

typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x10];
    s32 m28;
    char pad2C[0x8];
    s32 m34;
    char pad38[0xC];
    s32 m44;
    u8 m48;
    u8 m49;
    char pad4A[0x12];
    u16 m5C;
    char pad5E[0x4];
    u16 m62;
    char pad64[0xA];
    s16 m6E;
    char pad70[0xA];
    u16 m7A;
    char pad7C[4];
    void *owner;
} Raw14Actor;
extern Raw14Actor activeObjectPool[64];

/* Per-frame scene timeline: runs the scene-exit countdown, the lead actor's cue events, the spawn and animation timers, the orbiting trail, the player-trigger check and the path followers. */ void func_800006D8_raw_slot_14(void) {
    s32 canClearOnEntry;
    union { Raw14Actor *actor; s32 *counter; } actorOrCounter;
    s32 actorEvent;
    s32 spawnCountdown;
    s32 animationTimer;
    union {
        Raw14Vector position;
        Raw14GroundInput groundInput;
    } sp20;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 *temp_a2_3;
    s32 *var_s0_2;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a3;
    s32 zDelta;
    s32 signedPhaseOrWaypointX;
    s32 wakeDuration;
    s32 temp_s1_2;
    s32 temp_s2;
    u16 normalizedBearing;
    s32 spawnZOrPhaseBaseOrWaypointZ;
    s32 spawnYOrWaypointY;
    s32 temp_s3_3;
    s32 temp_s4_2;
    s32 temp_s5;
    s32 distanceOrXDelta;
    u32 triggerDistance;
    u32 triggerPlayerAddress;
    s32 cooldown;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_v0;
    s32 temp_v0_3;
    
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a1;
    s32 currentRotation;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    Raw14PathHeader **pathEntry;
    Raw14Path *path;
    u16 *temp_v1_11;
    u16 *var_s1_3;
    u32 temp_v1_5;
    u8 *temp_a2;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 temp_a1_2;

    canClearOnEntry = clearObjectsOnExit != 0;
    if (canClearOnEntry && (sceneExitMode == 1) && ((u8) sceneFrameCounter >= 0x14U) && (sceneExitStarted == 0)) {
        sceneExitStarted = 1;
        sceneExitRequested = sceneExitMode;
        (*(u16 *)&sceneTimer) = 0x78;
    }
    if ((clearObjectsOnExit != 0) && (sceneExitMode == 2) && (D_801E1A3A == 0xF)) {
        if (sceneExitStarted == 0) {
            sceneExitRequested = 1;
            sceneExitStarted = 1;
            (*(u16 *)&sceneTimer) = 0x78;
            goto block_10;
        }
    } else {
block_10:
        if (sceneExitStarted == 0) {
            noopTableHook(D_80001934, 0, 4);
        }
    }
    if (D_80001944 == 0 && sceneExitStarted == 0) {
        playSoundEvent(0x68, &activeObjectPool[0].m4);
        temp_v1 = effectRandPtr;
        effectRandPtr = temp_v1 + 1;
        D_80001944 = ((((Rec_func_800006D8_raw_slot_14_temp_v1 *) temp_v1)->m0) & 0xFE) + 0x3C;
    } else {
        D_80001944 = (s32)((u32)D_80001944 - 1U);
    }
    actorOrCounter.actor = &activeObjectPool[0];
    actorEvent = activeObjectPool[0].m6E;
    if (D_80001970 == actorEvent) {
        goto eventDone;
    }
    if (actorEvent < 0x15) {
        goto eventDone;
    }
    {
        triggerObjectDialogue(0x5D, actorOrCounter.actor);
        setObjectAnim(actorOrCounter.actor, 2, 0x12);
        if (((D_800019B0 == -0x291E0) | (D_800019B0 == 0x26E20)) != 0) {
            temp_v0 = (s32)((u32)D_800019C8 + 1U);
            D_800019C8 = temp_v0;
            if (temp_v0 == 8) {
                s32 projectedTrig;
                u32 launchYaw;

                setTrailSegment(activeObjectPool[0].m4, (s32)((u32)activeObjectPool[0].m8 - 0x3000U), activeObjectPool[0].mC,
                              (projectedTrig = (s32)((u32)sinTable[D_800019D0] << 16) >> 22,
                               launchYaw = (u32)activeObjectPool[0].m14 - 0x800U,
                               (s32)(((u32)projectedTrig - launchYaw) & 0xFFFU)),
                              0x3E8, 2);
                D_800019D8 = 0x12C;
                if (activeObjectPool[0].m6E == (s32)((u32)D_80001970 - 4U)) {
                    runMenuTimer = 0;
                    clampTurnRate(&D_801EA260);
                    snapshotPlayerPos(&D_8009BB20);
                }
                activeObjectPool[0].m6E = 0x14;
                sceneExitStarted = 1;
                if ((clearObjectsOnExit != 0) && (D_80092734 != 0) && (runMenuTimer == 0) && (D_801E1A2F == 3)) {
                    sceneExitRequested = 1;
                }
                (*(u16 *)&sceneTimer) = 0x12C;
            } else {
                u8 meter = sceneFrameCounter;

                if (meter < 0x28U) {
                    D_800019B4 = 0xA;
                } else {
                    D_800019B4 = 0x32 - meter;
                }
            }
        }
        (actorOrCounter.actor->m6E) = (s16) D_80001970;
    }
eventDone:
    if ((u32) ((actorOrCounter.actor->m7A) - 3) < 2U) {
        setObjectAnim(actorOrCounter.actor, 0, 2);
    }
    spawnCountdown = D_800019B4;
    if (spawnCountdown > 0) {
        temp_a3 = spawnCountdown - 1;
        if (D_801BE0D3 != 0) {
            Raw14Actor *actor;

            D_800019B4 = temp_a3;
            actor = actorOrCounter.actor;
            if (temp_a3 == 5) {
                s32 x = actor->m4;
                s32 y = actor->m8;
                s32 z = actor->mC;
                u16 angleX = sinTable[0x802];
                s32 velocityX = (s32)((u32)angleX << 16) >> 21;
                u16 angleZ = sinTable[0xC02];
                s32 velocityZ = (s32)((u32)angleZ << 16) >> 21;

                spawnEffectSlot(x, y, z, velocityX, 0, velocityZ, 0x80, 0x26);
            } else {
                s32 x = actor->m4;
                s32 y = actor->m8;
                s32 z = actor->mC;
                u32 halfAngleIndex = (u32)temp_a3 * 0xCDU;
                u32 firstAngleAddress = (u32)sinTable + (halfAngleIndex << 2);
                u16 angleX = *(u16 *)firstAngleAddress;
                s32 velocityX = (s32)((u32)angleX << 16) >> 21;
                spawnEffectSlot(x, y, z, velocityX, 0,
                              (s32)((u32)sinTable[((halfAngleIndex << 1) + 0x400U) & 0xFFFU] << 16) >> 21,
                              0x80, 0x67);
            }
            playSoundEvent(-0xE, &actorOrCounter.actor->m4);
        }
    }
    {
        u8 *meter = &sceneFrameCounter;

        if (*meter >= 0x33U) {
            *meter = 0x32;
        }
    }
    animationTimer = D_800019C4;
    if (animationTimer > 0) {
        D_800019C4 = animationTimer - 1;
    }
    if (D_800019C4 == 0 && actorOrCounter.actor->m44 == 0) {
        setObjectAnim(actorOrCounter.actor, 1, 0x13);
        if (D_801E1A2F == 3) {
            u8 tickByte;
            s32 previousEffect;

            temp_v1_2 = effectRandPtr;
            effectRandPtr = temp_v1_2 + 1;
            tickByte = *temp_v1_2;
            previousEffect = D_800019CC;
            D_800019C4 = ((tickByte & 7) + 0x32) * 2;
            D_800019CC = previousEffect == 0x6B ? 0x69 : 0x6B;
        } else {
            u8 tickByte;

            temp_v1_3 = effectRandPtr;
            effectRandPtr = temp_v1_3 + 1;
            tickByte = *temp_v1_3;
            D_800019CC = 0x6B;
            D_800019C4 = ((tickByte & 0x1F) + 0x78) * 2;
        }
    }
    if (((s16) (actorOrCounter.actor->m7A) == 2) && ((actorOrCounter.actor->m5C) & 0x4000)) {
        u32 yaw = (u32)actorOrCounter.actor->m14;
        s32 actorX;
        s32 playerX;
        s32 scaledX;
        s32 xCoefficientOrJitterByte;
        u32 offsetXAddress;
        s32 offsetZ;
        u32 offsetZAddress;
        s32 actorZ;
        s32 playerZ;
        s32 scaledZ;
        u32 firstBearingAddress;

        temp_s7 = actorOrCounter.actor->m8;
        temp_a2 = effectRandPtr;
        actorX = actorOrCounter.actor->m4;
        offsetXAddress = (u32)sinTable + (((yaw + 0x400U) & 0xFFFU) << 1);
        xCoefficientOrJitterByte = *(s16 *)offsetXAddress;
        spawnYOrWaypointY = (s32)((u32)temp_s7 - 0x5000U);
        effectRandPtr = temp_a2 + 1;
        playerX = playerPosX;
        signedPhaseOrWaypointX = (s32)((u32)actorX + (u32)xCoefficientOrJitterByte);
        offsetZAddress = (u32)sinTable + (((yaw + 0x800U) & 0xFFFU) << 1);
        offsetZ = *(s16 *)offsetZAddress;
        actorZ = actorOrCounter.actor->mC;
        xCoefficientOrJitterByte = temp_a2[0];
        spawnZOrPhaseBaseOrWaypointZ = (s32)((u32)actorZ + (u32)offsetZ);
        scaledX = (s32)((u32)signedPhaseOrWaypointX - (u32)playerX) >> 8;
        var_v1 = xCoefficientOrJitterByte - 0x80;
        if (var_v1 < 0) {
            var_v1 = xCoefficientOrJitterByte - 0x79;
        }
        effectRandPtr = temp_a2 + 2;
        temp_a1_2 = temp_a2[1];
        playerZ = playerPosZ;
        temp_s2 = scaledX + (var_v1 >> 3);
        scaledZ = (s32)((u32)spawnZOrPhaseBaseOrWaypointZ - (u32)playerZ) >> 8;
        zDelta = temp_a1_2 - 0x80;
        if (zDelta < 0) {
            zDelta = temp_a1_2 - 0x79;
        }
        {
            s32 zSum = scaledZ + (zDelta >> 3);
            s32 rawBearing = vecToAngle(temp_s2, zSum);
            s32 actorYReference;
            u32 squareLength;

            squareLength = (u32)temp_s2 * (u32)temp_s2;
            zDelta = (s32)((u32)zSum * (u32)zSum);
            rawBearing = (s32)((u32)rawBearing - 0x800U);
            normalizedBearing = (u16)((u32)rawBearing & 0xFFFU);
            squareLength += (u32)zDelta;
            distanceOrXDelta = (s32)((u32)intSqrt(squareLength) << 12) / 3072;
            actorYReference = (s32)((u32)temp_s7 - 0x3000U);

            if (distanceOrXDelta <= 0) {
                var_v1_2 = 0;
            } else {
                s32 vertical = (s32)(((u32)playerPosY - (u32)actorYReference) << 4);

                var_v1_2 = (s32)((u32)(vertical / distanceOrXDelta) - (u32)distanceOrXDelta * 4U);
            }
        }
        if (var_v1_2 >= 0xC01) {
            var_v1_2 = 0xC00;
        }
        firstBearingAddress = (u32)sinTable + (u32)(u16)(normalizedBearing << 1);
        spawnEffectSlot(signedPhaseOrWaypointX, spawnYOrWaypointY, spawnZOrPhaseBaseOrWaypointZ, ((s32)((u32)*(u16 *)firstBearingAddress << 16) >> 20) * 3, var_v1_2,
                        ((s32)((u32)sinTable[(normalizedBearing + 0x400) & 0xFFF] << 16) >> 20) * 3, 0x80, D_800019CC);
        playSoundEvent(0x19, &actorOrCounter.actor->m4);
    }
    if ((actorOrCounter.actor->m6E) >= 0x15) {
        signedPhaseOrWaypointX = 0xFFFD6E20;
        if (D_800019C8 & 1) {
            signedPhaseOrWaypointX = 0x26E20;
        }
        if (D_800019B0 < signedPhaseOrWaypointX) {
            D_800019B0 = (s32) (D_800019B0 + 0x500);
        }
        if (signedPhaseOrWaypointX < D_800019B0) {
            D_800019B0 = (s32) (D_800019B0 - 0x500);
        }
        currentRotation = D_800019B0;
        actorOrCounter.actor->m28 = currentRotation;
        actorOrCounter.actor->m34 = currentRotation;
    }
    var_s2 = (s32)(((u32)vecToAngle((s32)((u32)actorOrCounter.actor->m4 - (u32)playerPosX),
                                   (s32)((u32)actorOrCounter.actor->mC - (u32)playerPosZ))
                    - (u32)actorOrCounter.actor->m14 + 0x800U) & 0xFFFU);
    if (var_s2 >= 0x800) {
        var_s2 -= 0x1000;
    }
    {
        s32 yawNudge = (s32)((u32)(var_s2 >> 5) + ((u32)var_s2 >> 31)) >> 1;

        wakeDuration = D_800019D8;
        actorOrCounter.actor->m14 = (s32)(((u32)actorOrCounter.actor->m14 + (u32)yawNudge) & 0xFFFU);
    }
    if (wakeDuration > 0) {
        Raw14Actor *actor;
        s32 x;
        s32 yawSample;
        s32 y;
        u32 trigIndex;
        s32 z;
        s32 decrementedDuration;
        u32 yawOrigin;

        actor = actorOrCounter.actor;
        x = actor->m4;
        y = actor->m8;
        trigIndex = (u32)D_800019D0;
        z = actor->mC;
        gOrbitCenterX.x = x;
        gOrbitCenterX.height = (s32)((u32)y - 0x3000U);
        gOrbitCenterX.z = z;
        yawSample = *(u16 *)((u32)sinTable + trigIndex * 2U);
        decrementedDuration = wakeDuration - 1;
        D_800019D8 = decrementedDuration;
        yawOrigin = (u32)*(volatile s32 *)&actor->m14;
        yawSample = (s32)((u32)yawSample << 16);
        yawSample >>= 22;
        yawOrigin -= 0x800U;
        yawSample = (s32)(((u32)yawSample - yawOrigin) & 0xFFFU);
        updateOrbitPoint((s16)yawSample, 0x3E8);
        D_8009BBF4 = gOrbitCenterX.height;
        D_800019D0 = (s32)(((u32)D_800019D0 + 0x10U) & 0xFFFU);
        if (D_800019D8 == 0x118) {
            setObjectAnim(actorOrCounter.actor, 2, 0x12);
            (actorOrCounter.actor->m48) = 0xF0;
            (actorOrCounter.actor->m49) = 0xF0;
        }
        temp_v1_4 = D_800019D8;
        if (temp_v1_4 == 0xC8) {
            triggerObjectDialogue(0x5D, actorOrCounter.actor);
            temp_v1_4 = D_800019D8;
        }
        if (temp_v1_4 == 0x8C) {
            spawnDeathBurst(actorOrCounter.actor);
            (actorOrCounter.actor->m62) = 0x4E20;
            (actorOrCounter.actor->m6E) = 0;
        }
    }
    setSceneSlotParams(9, (s32) D_800019B8 >> 5, (s32) D_800019BC >> 5, (s32) D_800019C0 >> 5);
    triggerPlayerAddress = (u32)&playerPosX;
    distanceOrXDelta = (s32)((u32)*(s32 *)triggerPlayerAddress - (u32)D_800019B8) >> 5;
    triggerDistance = (u32)distanceOrXDelta * (u32)distanceOrXDelta;
    currentRotation = (s32)((u32)playerPosY - (u32)D_800019BC) >> 5;
    triggerDistance += (u32)currentRotation * (u32)currentRotation;
    {
        s32 sampledPlayerZ = playerPosZ;
        s32 sampledAnchorZ = D_800019C0;
        s32 rawCenteredZ = (s32)((u32)sampledPlayerZ - (u32)sampledAnchorZ);

        zDelta = rawCenteredZ >> 5;
    }
    triggerDistance += (u32)zDelta * (u32)zDelta;
    if (((s32)triggerDistance <= 0x15F8F) && (D_80001990 == 0)) {
        D_80001990 = 0x1E;
        playSoundEvent(0xF, (void *)triggerPlayerAddress);
        if (playerPosY < (s32)((u32)D_800019BC + 0x800U)) {
            D_801E19C8 = -0x700;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801E1A12) = 0;
            (*(u16 *)&D_801E1A1A) = 0;
            (*(u16 *)&D_801E1A1C) = 0;
            (*(u16 *)&D_801E1A20) = 3;
        } else {
            s32 normalizedX;
            s32 normalizedZ;
            s32 currentIndex;
            s32 scenarioX;
            s32 scenarioDistance;

            sp20.position.y = 0;
            sp20.position.x = D_801E19C4;
            sp20.position.z = D_801E19CC;
            normalizeVec3Fixed(&sp20.position, &sp20.position);
            normalizedX = sp20.position.x;
            D_801E19C8 = -0x380;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801E1A20) = 3;
            normalizedZ = sp20.position.z;
            currentIndex = D_80001940;
            scenarioX = D_800019B8;
            (*(u16 *)&D_801E1A12) = 0;
            (*(u16 *)&D_801E1A1A) = 0;
            (*(u16 *)&D_801E1A1C) = 0;
            D_801E19C4 = (s32)(0U - (u32)normalizedX) >> 1;
            D_801E19CC = (s32)(0U - (u32)normalizedZ) >> 1;
            scenarioDistance = (s32)((u32)scenarioX - (u32)*(s32 *)((u32)D_80001924 + (u32)currentIndex * 4U));
            if (scenarioDistance < 0) {
                scenarioDistance = (s32)(0U - (u32)scenarioDistance);
            }
            if (scenarioDistance < 0x1000 && (s32)((u32)D_801E19E0 - (u32)playerPosY) < 0x400) {
                if (scenarioX < *(s32 *)triggerPlayerAddress) {
                    if (currentIndex < 3) {
                        D_80001940 = currentIndex + 1;
                    }
                } else if (currentIndex > 0) {
                    D_80001940 = currentIndex - 1;
                }
            }
        }
    }
    signedPhaseOrWaypointX = (s32)((u32)D_800019B8 - (u32)*(s32 *)((u32)D_80001924 + (u32)D_80001940 * 4U)) >> 3;
    if (signedPhaseOrWaypointX >= 0x801) {
        signedPhaseOrWaypointX = 0x800;
    }
    if (signedPhaseOrWaypointX < -0x800) {
        signedPhaseOrWaypointX = -0x800;
    }
    temp_v1_5 = (u32) signedPhaseOrWaypointX >> 0x1F;
    D_800019B8 = (s32)((u32)D_800019B8 - (u32)((s32)(signedPhaseOrWaypointX + temp_v1_5) >> 1));
    D_800019D4 = (s32)(((u32)D_800019D4 - (u32)((s32)((signedPhaseOrWaypointX >> 4) + temp_v1_5) >> 1)) & 0xFFFU);
    cooldown = D_80001990;
    if (cooldown > 0) {
        D_80001990 = cooldown - 1;
    }
    {
        s32 terminalOrdinal;

        var_s2 = 0;
        terminalOrdinal = 9;
        spawnZOrPhaseBaseOrWaypointZ = (s32)(u32)D_80001948;
        var_s0_2 = (s32 *)(u32)spawnZOrPhaseBaseOrWaypointZ;
        var_s1_3 = D_800018EC;
        sp20.position.x = 0;
        sp20.position.y = 0;
        sp20.position.z = 0;
        do {
            s32 phase = ((u32)*var_s0_2 + (u32)((s16)*var_s1_3 / 2)) & 0xFFFU;
            *var_s0_2 = phase;
            if (var_s2 == terminalOrdinal) {
                s32 finalPhase = ((s32 *)(u32)spawnZOrPhaseBaseOrWaypointZ)[9];
                s32 finalDelta = D_800019D4;
                setSlotOffsetRotation(9, finalPhase, 0, finalDelta);
            } else {
                setSlotOffsetRotation(var_s2, phase, 0, 0);
            }
            var_s0_2++;
            var_s2 += 1;
            var_s1_3++;
        } while (var_s2 < 0xA);
    }
    {
        u32 playerAddress;

        sp34 = 0;
        var_s2 = 0;
        playerAddress = (u32)&playerPosX;
        actorOrCounter.counter = D_80001978;
        do {
            u32 rampByteOffset;
            s32 rampLimit;
            s32 contactY;
            s32 currentWaypoint;
            u32 nextPointOrigin;
            s32 xProduct;
            s32 indexMaskOrNextY;
            s32 yProduct;
            s32 zProduct;

            rampByteOffset = (u32)var_s2 * 2U;
            rampLimit = *(s16 *)((u8 *)&D_80001900 + rampByteOffset);
            temp_v1_6 = *actorOrCounter.counter;
            temp_s7_2 = var_s2 * 4;
            if (temp_v1_6 < rampLimit) {
                *actorOrCounter.counter = temp_v1_6 + 2;
            }
            temp_a2_3 = (s32 *)((u32)D_80001998 + (u32)temp_s7_2);
            temp_a0 = (s32)((u32)*temp_a2_3 + (u32)(*actorOrCounter.counter / 2));
            pathEntry = (Raw14PathHeader **)((u32)sceneChunkTable + (u32)temp_s7_2);
            *temp_a2_3 = temp_a0;
            temp_v1_7 = (u16)(*pathEntry)->count << 8;
            if (temp_a0 >= temp_v1_7) {
                *temp_a2_3 = temp_a0 - temp_v1_7;
            }
            temp_a2_4 = *temp_a2_3;
            path = (Raw14Path *)*pathEntry;
            currentWaypoint = temp_a2_4 >> 8;
            signedPhaseOrWaypointX = path->points[currentWaypoint].x;
            temp_v1_8 = currentWaypoint + 1;
            indexMaskOrNextY = temp_v1_8 < (s32)(u16)path->header.count;
            indexMaskOrNextY = -indexMaskOrNextY;
            temp_v1_8 &= indexMaskOrNextY;
            nextPointOrigin = (u32)path + (u32)temp_v1_8 * sizeof(Raw14Waypoint);
            temp_a2_5 = temp_a2_4 & 0xFF;
            distanceOrXDelta = (s32)((u32)*(s32 *)(nextPointOrigin + 4U) - (u32)signedPhaseOrWaypointX);
            xProduct = (s32)((u32)distanceOrXDelta * (u32)temp_a2_5);
            spawnYOrWaypointY = path->points[currentWaypoint].y;
            indexMaskOrNextY = *(s32 *)(nextPointOrigin + 8U);
            indexMaskOrNextY = (s32)((u32)indexMaskOrNextY - (u32)spawnYOrWaypointY);
            yProduct = (s32)((u32)indexMaskOrNextY * (u32)temp_a2_5);
            spawnZOrPhaseBaseOrWaypointZ = path->points[currentWaypoint].z;
            zDelta = (s32)((u32)*(s32 *)(nextPointOrigin + 12U) - (u32)spawnZOrPhaseBaseOrWaypointZ);
            zProduct = (s32)((u32)zDelta * (u32)temp_a2_5);
            signedPhaseOrWaypointX = (s32)((u32)signedPhaseOrWaypointX + (u32)(xProduct >> 8));
            spawnYOrWaypointY = (s32)((u32)spawnYOrWaypointY + (u32)(yProduct >> 8));
            spawnZOrPhaseBaseOrWaypointZ = (s32)((u32)spawnZOrPhaseBaseOrWaypointZ + (u32)(zProduct >> 8));
            setSceneSlotParams(var_s2, signedPhaseOrWaypointX, spawnYOrWaypointY, spawnZOrPhaseBaseOrWaypointZ);
            sp20.position.x = (s32)((u32)signedPhaseOrWaypointX << 5);
            sp20.position.y = (s32)((u32)spawnYOrWaypointY << 5);
            sp20.position.z = (s32)((u32)spawnZOrPhaseBaseOrWaypointZ << 5);
            findGroundHeightWithEffect(&sp20.groundInput, 0x12C);
            temp_a0_3 = (s32)((u32)(*(s32 *)playerAddress >> 5) - (u32)signedPhaseOrWaypointX);
            contactY = (s32)((u32)(*(s32 *)(playerAddress + 4U) >> 5) - (u32)spawnYOrWaypointY);
            temp_v0_3 = (s32)((u32)(*(s32 *)(playerAddress + 8U) >> 5) - (u32)spawnZOrPhaseBaseOrWaypointZ);
            if ((s32)((u32)temp_a0_3 * (u32)temp_a0_3 + (u32)contactY * (u32)contactY
                      + (u32)temp_v0_3 * (u32)temp_v0_3) < *(s32 *)((u32)D_8000190C + (u32)temp_s7_2)
                && *(s16 *)(playerAddress + 0x92U) == 0) {
                temp_v1_11 = (u16 *)((u32)D_800018EC + rampByteOffset);
                rampByteOffset = 1;
                sp34 = (s32)rampByteOffset;
                temp_s7_2 = 0;
                *actorOrCounter.counter = temp_s7_2;
                sp3C = distanceOrXDelta;
                sp44 = zDelta;
                *temp_v1_11 = (u16)(0U - (u32)*temp_v1_11);
            }
            actorOrCounter.counter++;
        } while (++var_s2 < 6);
    }
    if (sp34 == 1) {
        updatePlayerInput((s32)(0U - (u32)sp3C), (s32)(0U - (u32)sp44), &sp20.position, 0);
    }
    advanceMenuScroll();
}

