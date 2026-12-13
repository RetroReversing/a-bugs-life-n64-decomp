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

M2C_UNK advanceMenuScroll();                /* extern */
s32 intSqrt(u32 squareLength);
s32 vecToAngle(s32 x, s32 z);
void normalizeVec3Fixed(void *input, void *output);
M2C_UNK clampTurnRate(M2C_UNK *);                   /* extern */
void playSoundEvent(s32 sound, void *position);
void triggerObjectDialogue(s32 sound, void *actor);
M2C_UNK noopTableHook(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK snapshotPlayerPos(M2C_UNK *);                   /* extern */
M2C_UNK setTrailSegment(s32, s32, s32, s32, s32, s32); /* extern */
void updateOrbitPoint(s16 angle, s16 magnitude);
void updatePlayerInput(s32 x, s32 z, Raw14Vector *position, s32 mode);
void setObjectAnim(void *actor, s32 state, s32 animation);
void spawnDeathBurst(void *actor);
void *spawnEffectSlot(s32 x, s32 y, s32 z, s32 vx, s32 vy, s32 vz, s32 scale, s32 type);
s32 findGroundHeightWithEffect(void *position, s32 range);
M2C_UNK setSlotOffsetRotation(s32, s32, M2C_UNK, s32);      /* extern */
M2C_UNK setSceneSlotParams(s32, s32, s32, s32);          /* extern */
extern u16 sinTable[];
extern s32 D_80092734;
extern M2C_UNK D_8009BB20;
extern s32 gOrbitCenterX;
extern s32 D_8009BBE8;
extern s32 orbitCenterY;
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
extern s32 playerPosY;
extern s32 playerPosZ;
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
extern M2C_UNK D_801EA260;

typedef struct {
    char pad0[0x2CC];
    s32 m2CC;
    s32 m2D0;
    char pad2D4[0x28];
    s32 m2FC;
    char pad300[0x1C];
    s32 m31C;
    char pad320[0x1C];
    s32 m33C;
    s32 m340;
    s32 m344;
    s32 m348;
    s32 m34C;
    s32 m350;
    s32 m354;
    s32 m358;
    s32 m35C;
    s32 m360;
    s32 m364;
} Rec_func_800006D8_raw_slot_14_func_80001674_raw_slot_20;
extern Rec_func_800006D8_raw_slot_14_func_80001674_raw_slot_20 runMenuSequence;
typedef struct {
    u8 m0;
} Rec_func_800006D8_raw_slot_14_temp_v1;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_800006D8_raw_slot_14_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x86];
    s16 m92;
} Rec_func_800006D8_raw_slot_14_D_801E1998;
extern Rec_func_800006D8_raw_slot_14_D_801E1998 playerPosX;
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
extern s32 D_800019C0;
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

void func_800006D8_raw_slot_14(void) {
    u32 actorOrCounterAddress;
    s32 actorEvent;
    s32 spawnCountdown;
    s32 animationTimer;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    Raw14Vector sp20;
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
    s32 temp_s2_2;
    s32 spawnZOrPhaseBaseOrWaypointZ;
    s32 spawnYOrTerminalOrWaypointY;
    s32 temp_s3_3;
    s32 temp_s4_2;
    s32 temp_s5;
    s32 distanceOrXDelta;
    u32 triggerDistance;
    s32 cooldown;
    s32 temp_s7;
    s32 temp_s7_2;
    s32 temp_v0;
    s32 temp_v0_2;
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
    u8 temp_a1;
    u8 temp_a1_2;

    if ((clearObjectsOnExit != 0) && (sceneExitMode == 1) && ((u8) sceneFrameCounter >= 0x14U) && (sceneExitStarted == 0)) {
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
            noopTableHook((s8 *)&runMenuSequence + 0x2C0, 0, 4);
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
    actorOrCounterAddress = (u32)&activeObjectPool[0];
    actorEvent = activeObjectPool[0].m6E;
    if (D_80001970 == actorEvent) {
        goto eventDone;
    }
    if (actorEvent < 0x15) {
        goto eventDone;
    }
    {
        triggerObjectDialogue(0x5D, ((Raw14Actor *)actorOrCounterAddress));
        setObjectAnim(((Raw14Actor *)actorOrCounterAddress), 2, 0x12);
        if (((runMenuSequence.m33C == -0x291E0) | (runMenuSequence.m33C == 0x26E20)) != 0) {
            temp_v0 = runMenuSequence.m354 + 1;
            runMenuSequence.m354 = temp_v0;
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
                s32 countdown = 0xA;
                u8 meter = sceneFrameCounter;

                if (meter >= 0x28U) {
                    countdown = 0x32 - meter;
                }
                D_800019B4 = countdown;
            }
        }
        (((Raw14Actor *)actorOrCounterAddress)->m6E) = (s16) D_80001970;
    }
eventDone:
    if ((u32) ((((Raw14Actor *)actorOrCounterAddress)->m7A) - 3) < 2U) {
        setObjectAnim(((Raw14Actor *)actorOrCounterAddress), 0, 2);
    }
    spawnCountdown = D_800019B4;
    if (spawnCountdown > 0) {
        temp_a3 = spawnCountdown - 1;
        if (D_801BE0D3 != 0) {
            Raw14Actor *actor;

            D_800019B4 = temp_a3;
            actor = ((Raw14Actor *)actorOrCounterAddress);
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
            playSoundEvent(-0xE, &((Raw14Actor *)actorOrCounterAddress)->m4);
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
    if (D_800019C4 == 0 && ((Raw14Actor *)actorOrCounterAddress)->m44 == 0) {
        setObjectAnim(((Raw14Actor *)actorOrCounterAddress), 1, 0x13);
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
    if (((s16) (((Raw14Actor *)actorOrCounterAddress)->m7A) == 2) && ((((Raw14Actor *)actorOrCounterAddress)->m5C) & 0x4000)) {
        u32 yaw = (u32)((Raw14Actor *)actorOrCounterAddress)->m14;
        s32 playerX;
        s32 scaledX;
        s32 offsetX;
        u32 offsetXAddress;
        s32 offsetZ;
        u32 offsetZAddress;
        s32 actorZ;
        s32 playerZ;
        s32 scaledZ;

        temp_s7 = ((Raw14Actor *)actorOrCounterAddress)->m8;
        temp_a2 = effectRandPtr;
        signedPhaseOrWaypointX = ((Raw14Actor *)actorOrCounterAddress)->m4;
        offsetXAddress = (u32)sinTable + (((yaw + 0x400U) & 0xFFFU) << 1);
        offsetX = *(s16 *)offsetXAddress;
        spawnYOrTerminalOrWaypointY = (s32)((u32)temp_s7 - 0x5000U);
        effectRandPtr = temp_a2 + 1;
        playerX = playerPosX.m0;
        signedPhaseOrWaypointX = (s32)((u32)signedPhaseOrWaypointX + (u32)offsetX);
        offsetZAddress = (u32)sinTable + (((yaw + 0x800U) & 0xFFFU) << 1);
        offsetZ = *(s16 *)offsetZAddress;
        actorZ = ((Raw14Actor *)actorOrCounterAddress)->mC;
        temp_a1 = temp_a2[0];
        spawnZOrPhaseBaseOrWaypointZ = (s32)((u32)actorZ + (u32)offsetZ);
        scaledX = (s32)((u32)signedPhaseOrWaypointX - (u32)playerX) >> 8;
        var_v1 = temp_a1 - 0x80;
        if (var_v1 < 0) {
            var_v1 = temp_a1 - 0x79;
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
        zDelta >>= 3;
        zDelta += scaledZ;
        temp_s2_2 = (vecToAngle(temp_s2, zDelta) - 0x800) & 0xFFF;
        {
            s32 actorYReference;

            distanceOrXDelta = (s32)((u32)intSqrt((u32)temp_s2 * (u32)temp_s2 + (u32)zDelta * (u32)zDelta) << 12) / 3072;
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
        spawnEffectSlot(signedPhaseOrWaypointX, spawnYOrTerminalOrWaypointY, spawnZOrPhaseBaseOrWaypointZ, ((s32) (sinTable[temp_s2_2] << 0x10) >> 0x14) * 3, var_v1_2, ((s32) (sinTable[((temp_s2_2 + 0x400) & 0xFFF)] << 0x10) >> 0x14) * 3, 0x80, D_800019CC);
        playSoundEvent(0x19, &((Raw14Actor *)actorOrCounterAddress)->m4);
    }
    if ((((Raw14Actor *)actorOrCounterAddress)->m6E) >= 0x15) {
        signedPhaseOrWaypointX = 0xFFFD6E20;
        if (runMenuSequence.m354 & 1) {
            signedPhaseOrWaypointX = 0x26E20;
        }
        if (runMenuSequence.m33C < signedPhaseOrWaypointX) {
            runMenuSequence.m33C = (s32) (runMenuSequence.m33C + 0x500);
        }
        if (signedPhaseOrWaypointX < runMenuSequence.m33C) {
            runMenuSequence.m33C = (s32) (runMenuSequence.m33C - 0x500);
        }
        currentRotation = runMenuSequence.m33C;
        ((Raw14Actor *)actorOrCounterAddress)->m28 = currentRotation;
        ((Raw14Actor *)actorOrCounterAddress)->m34 = currentRotation;
    }
    var_s2 = ((vecToAngle((((Raw14Actor *)actorOrCounterAddress)->m4) - playerPosX.m0, (((Raw14Actor *)actorOrCounterAddress)->mC) - playerPosZ) - (((Raw14Actor *)actorOrCounterAddress)->m14)) + 0x800) & 0xFFF;
    if (var_s2 >= 0x800) {
        var_s2 -= 0x1000;
    }
    {
        s32 yawNudge = (s32)((u32)(var_s2 >> 5) + ((u32)var_s2 >> 31)) >> 1;

        wakeDuration = D_800019D8;
        ((Raw14Actor *)actorOrCounterAddress)->m14 = (s32)(((u32)((Raw14Actor *)actorOrCounterAddress)->m14 + (u32)yawNudge) & 0xFFFU);
    }
    if (wakeDuration > 0) {
        Raw14Actor *actor;
        s32 x;
        s32 y;
        u32 trigIndex;
        s32 z;
        u16 yawSample;
        u32 yawOrigin;

        actor = ((Raw14Actor *)actorOrCounterAddress);
        x = actor->m4;
        y = actor->m8;
        trigIndex = (u32)D_800019D0;
        z = actor->mC;
        gOrbitCenterX = x;
        D_8009BBE8 = (s32)((u32)y - 0x3000U);
        orbitCenterY = z;
        yawSample = *(u16 *)((u32)sinTable + trigIndex * 2U);
        D_800019D8 = wakeDuration - 1;
        yawOrigin = (u32)actor->m14 - 0x800U;
        updateOrbitPoint((s16)(((u32)((s32)((u32)yawSample << 16) >> 22) - yawOrigin) & 0xFFFU), 0x3E8);
        D_8009BBF4 = D_8009BBE8;
        D_800019D0 = (s32)(((u32)D_800019D0 + 0x10U) & 0xFFFU);
        if (D_800019D8 == 0x118) {
            setObjectAnim(((Raw14Actor *)actorOrCounterAddress), 2, 0x12);
            (((Raw14Actor *)actorOrCounterAddress)->m48) = 0xF0;
            (((Raw14Actor *)actorOrCounterAddress)->m49) = 0xF0;
        }
        temp_v1_4 = D_800019D8;
        if (temp_v1_4 == 0xC8) {
            triggerObjectDialogue(0x5D, ((Raw14Actor *)actorOrCounterAddress));
            temp_v1_4 = D_800019D8;
        }
        if (temp_v1_4 == 0x8C) {
            spawnDeathBurst(((Raw14Actor *)actorOrCounterAddress));
            (((Raw14Actor *)actorOrCounterAddress)->m62) = 0x4E20;
            (((Raw14Actor *)actorOrCounterAddress)->m6E) = 0;
        }
    }
    setSceneSlotParams(9, (s32) D_800019B8 >> 5, (s32) D_800019BC >> 5, (s32) D_800019C0 >> 5);
    distanceOrXDelta = (s32)((u32)playerPosX.m0 - (u32)D_800019B8) >> 5;
    triggerDistance = (u32)distanceOrXDelta * (u32)distanceOrXDelta;
    temp_v0_2 = (s32)((u32)playerPosY - (u32)D_800019BC) >> 5;
    triggerDistance += (u32)temp_v0_2 * (u32)temp_v0_2;
    zDelta = playerPosZ;
    zDelta = (s32)((u32)zDelta - (u32)D_800019C0) >> 5;
    triggerDistance += (u32)zDelta * (u32)zDelta;
    if (((s32)triggerDistance <= 0x15F8F) && (D_80001990 == 0)) {
        D_80001990 = 0x1E;
        playSoundEvent(0xF, &playerPosX);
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

            sp20.y = 0;
            sp20.x = D_801E19C4;
            sp20.z = D_801E19CC;
            normalizeVec3Fixed(&sp20, &sp20);
            normalizedX = sp20.x;
            D_801E19C8 = -0x380;
            (*(u16 *)&D_801E1A18) = 5;
            (*(u16 *)&D_801E1A20) = 3;
            normalizedZ = sp20.z;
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
                if (scenarioX < playerPosX.m0) {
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
        var_s2 = 0;
        spawnYOrTerminalOrWaypointY = 9;
        spawnZOrPhaseBaseOrWaypointZ = (s32)(u32)D_80001948;
        var_s0_2 = (s32 *)(u32)spawnZOrPhaseBaseOrWaypointZ;
        var_s1_3 = D_800018EC;
        sp20.x = 0;
        sp20.y = 0;
        sp20.z = 0;
        loop_0: {
            s32 phase = ((u32)*var_s0_2 + (u32)((s16)*var_s1_3 / 2)) & 0xFFFU;
            *var_s0_2 = phase;
            if (var_s2 == spawnYOrTerminalOrWaypointY) {
                s32 finalPhase = ((s32 *)(u32)spawnZOrPhaseBaseOrWaypointZ)[9];
                s32 finalDelta = D_800019D4;
                setSlotOffsetRotation(9, finalPhase, 0, finalDelta);
            } else {
                setSlotOffsetRotation(var_s2, phase, 0, 0);
            }
            var_s0_2++;
            var_s2 += 1;
            var_s1_3++;
        } if (var_s2 < 0xA) { goto loop_0; }
    }
    {
        Rec_func_800006D8_raw_slot_14_D_801E1998 *player;

        sp34 = 0;
        var_s2 = 0;
        player = &playerPosX;
        actorOrCounterAddress = (u32)D_80001978;
        do {
            u32 rampByteOffset;
            s32 rampLimit;
            s32 contactY;
            s32 currentWaypoint;
            s32 xProduct;
            s32 yProduct;
            s32 zProduct;

            rampByteOffset = (u32)var_s2 * 2U;
            rampLimit = *(s16 *)((u8 *)&D_80001900 + rampByteOffset);
            temp_v1_6 = *(s32 *)actorOrCounterAddress;
            temp_s7_2 = var_s2 * 4;
            if (temp_v1_6 < rampLimit) {
                *(s32 *)actorOrCounterAddress = temp_v1_6 + 2;
            } else {
                dead_count_0++;
            }
            temp_a2_3 = (s32 *)((u32)D_80001998 + (u32)temp_s7_2);
            temp_a0 = (s32)((u32)*temp_a2_3 + (u32)(*(s32 *)actorOrCounterAddress / 2));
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
            temp_v1_8 &= -(temp_v1_8 < (s32)(u16)path->header.count);
            temp_a2_5 = temp_a2_4 & 0xFF;
            distanceOrXDelta = (s32)((u32)path->points[temp_v1_8].x - (u32)signedPhaseOrWaypointX);
            xProduct = (s32)((u32)distanceOrXDelta * (u32)temp_a2_5);
            spawnYOrTerminalOrWaypointY = path->points[currentWaypoint].y;
            yProduct = (s32)(((u32)path->points[temp_v1_8].y - (u32)spawnYOrTerminalOrWaypointY)
                             * (u32)temp_a2_5);
            spawnZOrPhaseBaseOrWaypointZ = path->points[currentWaypoint].z;
            zDelta = (s32)((u32)path->points[temp_v1_8].z - (u32)spawnZOrPhaseBaseOrWaypointZ);
            zProduct = (s32)((u32)zDelta * (u32)temp_a2_5);
            signedPhaseOrWaypointX = (s32)((u32)signedPhaseOrWaypointX + (u32)(xProduct >> 8));
            spawnYOrTerminalOrWaypointY = (s32)((u32)spawnYOrTerminalOrWaypointY + (u32)(yProduct >> 8));
            spawnZOrPhaseBaseOrWaypointZ = (s32)((u32)spawnZOrPhaseBaseOrWaypointZ + (u32)(zProduct >> 8));
            setSceneSlotParams(var_s2, signedPhaseOrWaypointX, spawnYOrTerminalOrWaypointY, spawnZOrPhaseBaseOrWaypointZ);
            sp20.x = (s32)((u32)signedPhaseOrWaypointX << 5);
            sp20.y = (s32)((u32)spawnYOrTerminalOrWaypointY << 5);
            sp20.z = (s32)((u32)spawnZOrPhaseBaseOrWaypointZ << 5);
            findGroundHeightWithEffect(&sp20, 0x12C);
            temp_a0_3 = (s32)((u32)(player->m0 >> 5) - (u32)signedPhaseOrWaypointX);
            contactY = (s32)((u32)(player->m4 >> 5) - (u32)spawnYOrTerminalOrWaypointY);
            temp_v0_3 = (s32)((u32)(player->m8 >> 5) - (u32)spawnZOrPhaseBaseOrWaypointZ);
            var_s2 += 1;
            if ((s32)((u32)temp_a0_3 * (u32)temp_a0_3 + (u32)contactY * (u32)contactY
                      + (u32)temp_v0_3 * (u32)temp_v0_3) < *(s32 *)((u32)D_8000190C + (u32)temp_s7_2)
                && player->m92 == 0) {
                sp34 = 1;
                *(s32 *)actorOrCounterAddress = 0;
                temp_v1_11 = (u16 *)((u32)D_800018EC + (u32)rampByteOffset);
                sp3C = distanceOrXDelta;
                sp44 = zDelta;
                *temp_v1_11 = (u16)(0U - (u32)*temp_v1_11);
            }
            actorOrCounterAddress += 4U;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (var_s2 < 6);
    }
    if (sp34 == 1) {
        updatePlayerInput((s32)(0U - (u32)sp3C), (s32)(0U - (u32)sp44), &sp20, 0);
    }
    advanceMenuScroll();
}
