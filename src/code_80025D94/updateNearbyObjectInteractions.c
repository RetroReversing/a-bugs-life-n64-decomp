#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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
extern unsigned char D_801D1A71;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 vecToAngle(s32, s32);
void normalizeVec3Fixed(void *, void *);
void playSoundEvent(s32, void *);
void playVoiceLine(s32);
typedef struct { s32 x, y, z; } CollisionVec_278E4;
typedef char CollisionVec278E4Size[(sizeof(CollisionVec_278E4) == 12) ? 1 : -1];
typedef char CollisionVec278E4Align[(__alignof__(CollisionVec_278E4) == 4) ? 1 : -1];
typedef char CollisionVec278E4XOffset[((u32)&((CollisionVec_278E4 *)0)->x == 0) ? 1 : -1];
typedef char CollisionVec278E4YOffset[((u32)&((CollisionVec_278E4 *)0)->y == 4) ? 1 : -1];
typedef char CollisionVec278E4ZOffset[((u32)&((CollisionVec_278E4 *)0)->z == 8) ? 1 : -1];
void updatePlayerInput(s32, s32, CollisionVec_278E4 *, s32);
void spawnLightBurst(void *);
void clearTrackedRow(void);
extern s32 D_80086C10;
extern u16 sinTable[0x1000];
extern s32 D_80092358;
extern u8 D_80092D08[0x140];
typedef struct { s16 x, y, z, pad6, sx, sy, sz, r; } Box_2C354;
typedef struct { u8 pad0[0x11]; u8 unk11; } Info_2C354;
typedef union {
    struct { u16 flags; s16 unk5E; } halves;
    u32 word;
} ActorFlags_278E4;
typedef struct {
    s32 type; s32 x; s32 y; s32 z; s32 unk10; s32 angle; s32 unk18; s32 velX; s32 unk20; s32 velZ;
    u8 pad28[0x44 - 0x28]; s32 frame; u8 pad48[0x54 - 0x48];
    s16 unk54, unk56, unk58, unk5A;
    ActorFlags_278E4 flagPair;
    s16 unk60, unk62;
    s16 offX, offY, offZ, radius, timer, hp; s32 unk70; Box_2C354 *boxes; u8 pad78[8]; Info_2C354 *info;
} Actor_2C354;
typedef char ActorFlags278E4Offset[((u32)&((Actor_2C354 *)0)->flagPair == 0x5C) ? 1 : -1];
typedef char ActorFlags278E4Size[(sizeof(ActorFlags_278E4) == 4) ? 1 : -1];
typedef char ActorFlags278E4Align[(__alignof__(ActorFlags_278E4) == 4) ? 1 : -1];
typedef char ActorFlags278E4UpperOffset[((u32)&((ActorFlags_278E4 *)0)->halves.flags == 0) ? 1 : -1];
typedef char ActorFlags278E4LowerOffset[((u32)&((ActorFlags_278E4 *)0)->halves.unk5E == 2) ? 1 : -1];
typedef char Actor278E4FrameOffset[((u32)&((Actor_2C354 *)0)->frame == 0x44) ? 1 : -1];
typedef char Actor278E4BoxesOffset[((u32)&((Actor_2C354 *)0)->boxes == 0x74) ? 1 : -1];
typedef char Box278E4Size[(sizeof(Box_2C354) == 16) ? 1 : -1];
typedef char Box278E4Align[(__alignof__(Box_2C354) == 2) ? 1 : -1];
typedef char Box278E4XOffset[((u32)&((Box_2C354 *)0)->x == 0x0) ? 1 : -1];
typedef char Box278E4YOffset[((u32)&((Box_2C354 *)0)->y == 0x2) ? 1 : -1];
typedef char Box278E4ZOffset[((u32)&((Box_2C354 *)0)->z == 0x4) ? 1 : -1];
typedef char Box278E4SXOffset[((u32)&((Box_2C354 *)0)->sx == 0x8) ? 1 : -1];
typedef char Box278E4SYOffset[((u32)&((Box_2C354 *)0)->sy == 0xA) ? 1 : -1];
typedef char Box278E4SZOffset[((u32)&((Box_2C354 *)0)->sz == 0xC) ? 1 : -1];
typedef char Box278E4ROffset[((u32)&((Box_2C354 *)0)->r == 0xE) ? 1 : -1];
typedef char Actor278E4InfoOffset[((u32)&((Actor_2C354 *)0)->info == 0x80) ? 1 : -1];
typedef char Actor278E4InfoPointerWidth[(sizeof(((Actor_2C354 *)0)->info) == 4) ? 1 : -1];
typedef char Actor278E4InfoByteOffset[((u32)&((Info_2C354 *)0)->unk11 == 0x11) ? 1 : -1];
typedef char Actor278E4InfoByteWidth[(sizeof(((Info_2C354 *)0)->unk11) == 1) ? 1 : -1];
typedef char Actor278E4Size[(sizeof(Actor_2C354) == 0x84) ? 1 : -1];
typedef char Actor278E4PointerWidth[(sizeof(Actor_2C354 *) == 4) ? 1 : -1];
extern Actor_2C354 *activeObjects[];
extern u8 D_801BE0CA;
extern s16 sceneExitStarted;
extern char D_801D1A70[];
extern s32 D_801D87D4;
extern s32 D_801DDC38;
extern s16 sceneTimer;
extern char playerPosX[];
extern s32 playerPosY;
extern s32 playerPosZ;
extern s32 D_801E19B8;
extern s32 D_801E19C4;
extern s32 D_801E19CC;
extern s16 D_801E1A12;
extern s16 D_801E1A1C;
extern s16 D_801E1A20;
extern u16 D_801E1A28;
extern s16 D_801E1A2C;
extern u8 D_801E1A2F;
extern s32 clearObjectsOnExit;
extern s32 D_801EA6B8;
extern s32 gameState;

typedef struct { int value; } __repair_field_0;
static inline int repair_nonzero(int value) { return value != 0; }
#define SLOT_ADDRESS_278E4(base, type, slot) ((u8 *)((u32)(type) * 5u + (u32)(slot) + (u32)(base)))

/* Per frame, scans active objects near the player: triggers bounce/pickup interactions, plays sounds, and steers nearby objects toward the player. */ void updateNearbyObjectInteractions(void) {
  s32 excludedObjType = 13;
    CollisionVec_278E4 dir;
    s32 cmpFlag;
    s32 objIndex;
    s32 playerX;
    s32 playerYOffset;
    s32 playerZ;
    s32 var_a0;
    s32 temp_a0;
    int temp_a3 ;
    int temp_s0_2 ;
    int stateTimer ;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 cosVal;
    s32 dotProd;
    s32 temp_lo;
    s32 distSqY;
    u32 distSqXZ;
    s32 temp_s0;
    s32 temp_s2;
    s32 dz;
    s32 dx;
    s32 frameCounter;
    s32 temp_t1;
    s32 objY;
    s32 temp_t3;
    s32 temp_t4;
    s16 s64, s66, s68;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 yaw;
    s32 sinVal;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 var_v0;
    s32 temp_v0_4 ;
    s32 temp_v1_3 ;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 temp_v1_5;
    u8 temp_v1_7;
    u8 temp_v1_8;
    void *playerState;
    void *objMotion;
    Box_2C354 *box;
    void *var_a1;
    void *obj;
    u8 *objSlotCounts = D_80092D08;
    u16 *sinTab = sinTable;

    objIndex = 0;
    dir.y = 0;
    obj = activeObjects[0];
    frameCounter = D_801D87D4 + 1;
    playerX = (((__repair_field_0 *)playerPosX)->value);
    D_801D87D4 = 0;
    playerYOffset = playerPosY - 0x1CC0;
    playerZ = playerPosZ;
    if (obj != NULL) {
        s8 *playerYPtr = (s8 *)playerPosX + 4;

        objMotion = playerPosX + 0x2C;
        playerState = playerPosX + 0x7A;
        loop_top: {
do {
            s64 = (*(s16 *)((s8 *)obj + 0x64));
            temp_v0 = (s32)((u32)(*(s32 *)((s8 *)obj + 4)) + (u32)s64 - (u32)playerX);
            dx = temp_v0 >> 5;
            s66 = (*(s16 *)((s8 *)obj + 0x66));
            objY = (*(s32 *)((s8 *)obj + 8));
            temp_t1 = (s32)((u32)(*(s32 *)((s8 *)obj + 8)) + (u32)s66 - (u32)playerYOffset) >> 5;
            s68 = (*(s16 *)((s8 *)obj + 0x68));
            temp_t3 = (*(s32 *)((s8 *)obj + 0xC));
            dz = (s32)((u32)(*(s32 *)((s8 *)obj + 0xC)) + (u32)s68 - (u32)playerZ) >> 5;
            temp_v0 = (*(s16 *)((s8 *)obj + 0x6A)) + 0xFA;
            if ((s32)((u32)dx * (u32)dx +
                      (u32)temp_t1 * (u32)temp_t1 +
                      (u32)dz * (u32)dz) < temp_v0 * temp_v0) {
                stateTimer = (*(s16 *)((s8 *)obj + 0x6C));
                if ((*(s16 *)((s8 *)obj + 0x6C)) >= 0) {
                    yaw = (*(s32 *)((s8 *)obj + 0x14));
                    box = (Box_2C354 *)((u32)((Actor_2C354 *)obj)->boxes +
                        16u * (u32)((Actor_2C354 *)obj)->frame);
                    
                    cosVal = (s16)sinTab[((u32)yaw + 0xC00u) & 0xFFFu] >> 2;
                    
                    sinVal = (s16)sinTab[((u32)yaw + 0x800u) & 0xFFFu] >> 2;
                    temp_s0 = (box->x * cosVal +
                               box->z * sinVal) >> 0xC;
                    dx = (s32)((u32)(*(s32 *)((s8 *)obj + 4)) +
                        (u32)temp_s0 - (u32)playerX);
                    temp_lo = box->x * sinVal;
                    temp_s2 = (box->z * cosVal - temp_lo) >> 0xC;
                    dz = (s32)((u32)temp_t3 + (u32)temp_s2 - (u32)playerZ);
                    dotProd = (s32)((u32)dx * (u32)cosVal + (u32)dz * (u32)sinVal);
                    temp_s0 = dotProd >> 0xC;
                    temp_s0 = (s32)((u32)temp_s0 * (u32)box->sx);
                    temp_t1 = (s32)((u32)objY + (u32)box->y - (u32)playerYOffset);
                    temp_t1 = (s32)((u32)temp_t1 * (u32)box->sy);
                    {
                        u32 subtractedProduct = (u32)dx * (u32)sinVal;
                        temp_s2 = (s32)((u32)dz * (u32)cosVal - subtractedProduct) >> 0xC;
                    }
                    temp_s2 = (s32)((u32)temp_s2 * (u32)box->sz);
                    temp_s0 >>= 0xD;
                    distSqXZ = (u32)temp_s0 * (u32)temp_s0;
                    temp_t1 >>= 0xD;
                    distSqY = (s32)((u32)temp_t1 * (u32)temp_t1);
                    temp_s2 >>= 0xD;
                    temp_v0_2 = box->r + 0xFA;
                    if ((s32)(distSqXZ + (u32)distSqY +
                              (u32)temp_s2 * (u32)temp_s2) < temp_v0_2 * temp_v0_2) {
                        
                        if ((*(u16 *)((s8 *)obj + 0x5C)) & 0x20) {
                            if (!((*(u16 *)((s8 *)obj + 0x5C)) & 0x40)) {
                                if (D_801E1A1C == 1) {
                                    if (stateTimer == 0) {
                                        if ((*(s16 *)((s8 *)obj + 0x5E)) != 0) {
                                            (*(s16 *)((s8 *)obj + 0x6C)) = 0x14;
                                            (*(s32 *)((s8 *)obj + 0x50)) = (s32) ((*(s32 *)((s8 *)obj + 8)) & ~1);
                                            playSoundEvent(-0xF, obj + 4);
                                        }
                                        goto block_11;
                                    }
                                } else {
block_11:
                                    if ((*(s16 *)((s8 *)obj + 0x6C)) == 0) {
                                        if (((*(s32 *)playerYPtr) < (*(s32 *)((s8 *)obj + 8))) && ((*(u8 *)(playerYPtr + 0x9F)) == 0)) {
                                            if (*(s16 *)((s8 *)obj + 0x5E) == 0) {
                                                var_v0 = frameCounter < 0x78;
                                                goto block_20;
                                            }
                                            if (*(s32 *)(playerYPtr + 0x2C) < 0) {
                                                var_v0 = frameCounter < 0x78;
                                                goto block_20;
                                            }
                                            if (((*(s16 *)(playerYPtr + 0x7C)) != 0) && ((*(s16 *)(playerYPtr + 0x84)) != 0x11)) {
                                                (*(s16 *)((s8 *)obj + 0x6C)) = 0x14;
                                                (*(s32 *)((s8 *)obj + 0x50)) = (s32) ((*(s32 *)((s8 *)obj + 8)) & ~1);
                                                (*(s32 *)(playerYPtr + 0x2C)) = -0x300;
                                                (*(s16 *)(playerYPtr + 0x84)) = 3;
                                                (*(s16 *)(playerYPtr + 0x7C)) = 5;
                                                (*(s16 *)(playerYPtr + 0x80)) = 0;
                                                (*(s16 *)(playerYPtr + 0x7E)) = 0;
                                                playSoundEvent(-0xF, obj + 4);
                                            } else {
                                                var_v0 = frameCounter < 0x78;
block_20:
                                                if ((int) (var_v0 != 0)) {
                                                    D_801D87D4 = frameCounter;
                                                    dir.z = dz;
                                                    dir.x = dx + D_801BE0CA;
                                                    normalizeVec3Fixed(&dir, &dir);
                                                    (*(s32 *)((s8 *)objMotion + 4)) = -0x300;
                                                    temp_v1_4 = -dir.x;
                                                    temp_a0_2 = -dir.z;
                                                    (*(s32 *)objMotion) = (temp_v1_4 >> 2) / 2;
                                                    (*(s32 *)((s8 *)objMotion + 8)) = (temp_a0_2 >> 2) / 2;
                                                    if ((*(s16 *)((s8 *)objMotion + 0x66)) <= 0) {
                                                        (*(s16 *)((s8 *)objMotion + 0x66)) = -0x28;
                                                    }
                                                    (*(u16 *)((s8 *)objMotion + 0x64)) |= 2;
                                                    if ((*(s16 *)((s8 *)objMotion + 0x5C)) != 0x11) {
                                                        (*(s16 *)((s8 *)objMotion + 0x5C)) = 3;
                                                    }
                                                    (*(s16 *)((s8 *)objMotion + 0x54)) = 5;
                                                    (*(s16 *)((s8 *)objMotion + 0x58)) = 0;
                                                    (*(s16 *)((s8 *)objMotion + 0x56)) = 0;
                                                }
                                                if (frameCounter < 0x82) {
                                                D_801D87D4 = frameCounter;
                                            }
                                            }
                                        } else if (D_801E1A2C >= 0) {
                                            if (frameCounter < 0x78) {
                                                D_801D87D4 = frameCounter;
                                                dir.x = dx;
                                                dir.z = dz;
                                                normalizeVec3Fixed(&dir, &dir);
                                                temp_v0_3 = -dir.x;
                                                D_801E19C4 = (s32) ((temp_v0_3 >> 3) + ((u32) temp_v0_3 >> 0x1F)) >> 1;
                                                temp_a0_3 = -dir.z;
                                                D_801E19CC = (s32) ((temp_a0_3 >> 3) + ((u32) temp_a0_3 >> 0x1F)) >> 1;
                                            }
                                            if (frameCounter < 0x82) {
                                                D_801D87D4 = frameCounter;
                                            }
                                        }
                                    }
                                }
                            }
                        } else if (!((*(u16 *)((s8 *)obj + 0x5C)) & 0x800)) {
                            s32 playerY = *(s32 *)playerYPtr;
                            s32 positionEligible;
                            s32 eventEligible;
                            

                            temp_s0 = (s32)((u32)playerY - (u32)objY);
                            if (temp_s0 >= 0) {
                                temp_s0 = 0;
                            } else {
                                var_v0 = (s32)((u32)*(s32 *)(playerYPtr + 0x44) -
                                               (u32)playerY);
                                temp_s0 = (var_v0 < 0x401) ? 0 :
                                    (*(s32 *)(playerYPtr + 0x2C)) >= 0x201;
                            }
                            temp_s0 &= -(gameState != 8);
                            if (((D_801E1A1C > 0) || (D_801E1A20 == 13) || (D_801E1A28 & 0x80) || ((D_801E1A12 == 0x18) | (temp_s0 != 0))) &&
!(((Actor_2C354 *)obj)->flagPair.word & 0xC00000u)) {
                                if ((*(s16 *)playerState == 0x18) || (*(u16 *)((s8 *)playerState + 0x16) & 0x80) ||
                                    (*(s16 *)((s8 *)playerState + 0xE) == 13)) {
                                    s32 eventCommand;

                                    D_80092358 = 0;
                                    if ((*(s16 *)playerState == 0x18) || ((*(u16 *)((s8 *)playerState + 0x16)) & 0x80)) {
                                        s32 playerVelocityX;

                                        if ((*(u16 *)((s8 *)playerState + 0x16)) & 0x80) {
                                            (*(s16 *)((s8 *)obj + 0x6E)) = 0x3E6;
                                        }
                                        (*(s16 *)((s8 *)obj + 0x4A)) = 0x28;
                                        playerVelocityX = *(s32 *)((s8 *)playerState + (-0x4E));
                                        (*(s32 *)((s8 *)obj + 0x20)) = -0x400;
                                        (*(s32 *)((s8 *)obj + 0x1C)) = playerVelocityX;
                                        eventCommand = 8;
                                        var_a1 = obj + 4;
                                        (*(s32 *)((s8 *)obj + 0x24)) = (s32) (*(s32 *)((s8 *)playerState + (-0x46)));
                                    } else {
                                        (*(s16 *)((s8 *)obj + 0x4A)) = 0x3C;
                                        eventCommand = 0xA;
                                        var_a1 = obj + 4;
                                    }
                                    playSoundEvent(eventCommand, var_a1);
                                    (*(s16 *)((s8 *)obj + 0x60)) = 0;
                                    (*(u16 *)((s8 *)obj + 0x5C)) = (u16) (((*(u16 *)((s8 *)obj + 0x5C)) | 0x880) & 0xFFFD);
                                    (*(s32 *)((s8 *)obj + 0x70)) = (s32) D_80086C10;
                                    temp_a0_5 = SLOT_ADDRESS_278E4(objSlotCounts, ((__repair_field_0 *)obj)->value, D_801E1A2F);
                                    temp_v1_7 = *temp_a0_5;
                                    if (temp_v1_7 >= 0x41U) {
                                        *temp_a0_5 = temp_v1_7 - 2;
                                    }
                                } else {
                                    if ((u16) (*(u16 *)((s8 *)playerState + 0xA)) < 2U) {
                                        playVoiceLine(-4);
                                        (*(s16 *)((s8 *)obj + 0x6C)) = -0x28;
                                        (*(s16 *)((s8 *)obj + 0x54)) = 0x1000;
                                        (*(s16 *)((s8 *)obj + 0x58)) = 0x1000;
                                        spawnLightBurst(obj);
                                        temp_a0_4 = SLOT_ADDRESS_278E4(objSlotCounts, ((__repair_field_0 *)obj)->value, *(u8 *)((s8 *)playerState + 0x1D));
                                        temp_v1_5 = *temp_a0_4;
                                        if (temp_v1_5 >= 0x41U) {
                                            *temp_a0_4 = temp_v1_5 - 2;
                                        }
                                        if (*(s16 *)((s8 *)playerState + 0xA) == 0) {
                                            clearTrackedRow();
                                            (*(s32 *)((s8 *)playerState + (-0x4A))) = -0x300;
                                            (*(s16 *)((s8 *)playerState + 6)) = 5;
                                            (*(s16 *)((s8 *)playerState + 8)) = 0;
                                            (*(s16 *)((s8 *)playerState + 0xE)) = 3;
                                            D_80092358 = 0;
                                        } else if (!(D_801D1A71 & 0x20) && (gameState != 0x10) && (clearObjectsOnExit == 0)) {
D_801DDC38 = D_80092358++ + 0x72;
if (D_80092358 == 5) {
                                                D_801D1A71 = (u8) (D_801D1A71 | 2);
                                                sceneExitStarted = 6;
                                                sceneTimer = 0x3C;
                                                D_80092358 = 0;
                                            }
                                        }
                                    }
                                }
                            } else {
                                s32 bearing = vecToAngle(dx, dz);
                                temp_s2 = (s32)(((u32)D_801E19B8 - (u32)bearing) & 0xFFFu);
                                if (((temp_s2 + 0x400) & 0xFFF) >= 0x800) {
                                    temp_s2 = 0;
                                } else if (((u32) ((u16) D_801E1A20 - 0xB) < 2U) || ((s16) (u16) D_801E1A20 == 0x1E) || (D_801E1A12 < 0)) {
                                    temp_s2 = 1;
                                } else {
                                    temp_s2 = 0;
                                }
                                temp_v0_4 = (*(u16 *)((s8 *)obj + 0x5C)) | 0x1000;
                                (*(u16 *)((s8 *)obj + 0x5C)) = temp_v0_4;
                                if (!(temp_v0_4 & 0x80) && (temp_s2 == 0) && (D_801EA6B8 == 0)) {
                                    temp_s0 = D_801E1A2C;
                                    do { do { updatePlayerInput(dx, dz, &dir, 0); } while (0); } while (0);
                                    if (temp_s0 != D_801E1A2C) {
                                        temp_a0_6 = SLOT_ADDRESS_278E4(objSlotCounts, ((__repair_field_0 *)obj)->value, D_801E1A2F);
                                        temp_v1_8 = *temp_a0_6;
                                        if (temp_v1_8 < 0xC8U) {
                                            *temp_a0_6 = temp_v1_8 + 2;
                                        }
                                        temp_a0_7 = (((__repair_field_0 *)obj)->value);
                                        if (((u8) *SLOT_ADDRESS_278E4(objSlotCounts, temp_a0_7, D_801E1A2F) >= 0x64U) && (((Actor_2C354 *)obj)->info->unk11 == 0x64) && ((temp_a0_7 != excludedObjType) & (temp_a0_7 != 0xF))) {
                                            (*(u16 *)((s8 *)obj + 0x5C)) &= 0xFFFD;
                                        }
                                    }
                                } else {
                                    dir.z = -dz;
                                    dir.x = (s32)((u32)D_801BE0CA - (u32)dx);
                                    normalizeVec3Fixed(&dir, &dir);
                                    (*(s32 *)objMotion) = (s32) ((s32) ((dir.x >> 2) + ((u32) dir.x >> 0x1F)) >> 1);
                                    (*(s32 *)((s8 *)objMotion + 8)) = (s32) ((s32) ((dir.z >> 2) + ((u32) dir.z >> 0x1F)) >> 1);
                                }
                                if ((temp_s2 != 0) && !((*(u16 *)((s8 *)obj + 0x5C)) & 0x80)) {
                                    
                                    (*(s16 *)((s8 *)obj + 0x6C)) = 0x3C;
                                    if (((u8) *SLOT_ADDRESS_278E4(objSlotCounts, ((__repair_field_0 *)obj)->value, D_801E1A2F) < 0x64U) && (((Actor_2C354 *)obj)->info->unk11 == 0x64) && ((((__repair_field_0 *)obj)->value) != 0xF)) {
                                        (*(u16 *)((s8 *)obj + 0x5C)) |= 2;
                                    }
                                    D_801E1A20 = 0x1E;
                                } else {
                                    (*(s16 *)((s8 *)obj + 0x6C)) = 0x1E;
                                }
                                temp_v0_5 = (s32)(0u - (u32)dir.x);
                                (*(s32 *)((s8 *)obj + 0x1C)) = (s32) ((s32) ((temp_v0_5 >> 2) + ((u32) temp_v0_5 >> 0x1F)) >> 1);
                                temp_v0_6 = (s32)(0u - (u32)dir.z);
                                (*(s32 *)((s8 *)obj + 0x24)) = (s32) ((s32) ((temp_v0_6 >> 2) + ((u32) temp_v0_6 >> 0x1F)) >> 1);
                            }
                        }
                    }
                }
            }
            objIndex += 1;
            obj = activeObjects[objIndex];
} while (0);
        } if (obj != NULL) goto loop_top;
    }
}

#undef SLOT_ADDRESS_278E4

