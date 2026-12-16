#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

void loadRotMatrix();
void loadTransVector();
void setTransVector(void *matrix, void *translation);
void * multiplyMatrix3x3();
void * rotMatrixFromAngles();
typedef struct {
    u16 unk0;
    u16 frames;
    u16 count;
    u16 stride;
    u16 numBits;
    u16 offset;
    s16 indices[1];
} Anim25DF4;

void sampleAnimParts(Anim25DF4 *anim, s32 time, s16 part);
void submitObjectQuads();
void submitObjectQuadsTinted();
s32 submitObjectPrimitives();
void emitObjectQuads(void *part);
s32 transformObjectQuads();
extern s32 D_800927C0;
extern char animPartPool[];
extern s32 D_800994D0;
extern void *volatile gCamera;
typedef struct {
    s16 type;
    s16 animation;
    union {
        s32 full;
        struct {
            s16 high;
            u16 low;
        } halves;
    } frame;
    s32 x;
    s32 y;
    s32 z;
    void *link;
    u8 *script;
    s32 *sequence;
    u8 reserved[6];
    s16 timer;
    s16 red;
    s16 green;
    s16 blue;
    u16 flags;
} PrimaryActorRecord_38684;

typedef char PrimaryActorRecord_38684_size[(sizeof(PrimaryActorRecord_38684) == 0x30) ? 1 : -1];
typedef char PrimaryActorRecord_38684_type[((u32)&((PrimaryActorRecord_38684 *)0)->type == 0x00U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_animation[((u32)&((PrimaryActorRecord_38684 *)0)->animation == 0x02U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_frame[((u32)&((PrimaryActorRecord_38684 *)0)->frame == 0x04U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_x[((u32)&((PrimaryActorRecord_38684 *)0)->x == 0x08U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_y[((u32)&((PrimaryActorRecord_38684 *)0)->y == 0x0CU) ? 1 : -1];
typedef char PrimaryActorRecord_38684_z[((u32)&((PrimaryActorRecord_38684 *)0)->z == 0x10U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_red[((u32)&((PrimaryActorRecord_38684 *)0)->red == 0x28U) ? 1 : -1];
typedef char PrimaryActorRecord_38684_green[((u32)&((PrimaryActorRecord_38684 *)0)->green == 0x2AU) ? 1 : -1];
typedef char PrimaryActorRecord_38684_blue[((u32)&((PrimaryActorRecord_38684 *)0)->blue == 0x2CU) ? 1 : -1];
typedef char PrimaryActorRecord_38684_flags[((u32)&((PrimaryActorRecord_38684 *)0)->flags == 0x2EU) ? 1 : -1];

extern PrimaryActorRecord_38684 animSlots[20];
extern s16 D_8009BC12;
extern s32 D_8009BC14;
extern s32 D_8009BC18;
extern s32 D_8009BC1C;
extern s32 D_8009BC20;
extern s16 D_8009BC38;
extern s16 D_8009BC3A;
extern s16 D_8009BC3C;
extern u16 D_8009BC3E;
extern char gSpriteXform[];
extern s32 maxQuadDepth;
extern s32 D_801DDE84;
extern char D_801DFFD8[];
extern char D_801E192C[];
extern s16 D_801E1A1A;
extern s32 sceneObjects;
extern s32 D_801E1F0C;
extern s32 D_801E1F10;
extern s16 *D_801E1F18;
extern s32 D_801E1F1C;
extern s32 D_801E1F24;
extern char D_801E1F2C[];
extern s16 objSlotRecords;

typedef struct {
    s32 width;
    s32 depth;
} __attribute__((packed)) ActorExtents_38684;

typedef char ActorExtents_38684_size[(sizeof(ActorExtents_38684) == 8) ? 1 : -1];

/* Projects each active actor slot into the shared object tables, updating clone links, camera-relative positions and bounds for the frame. */ void projectActorSlots(void) {
    s32 viewTranslation[3];
    s32 translation[3];
    s32 var_a1_11;
    s32 var_a1_6;
    s32 actorTypeOrAnimationTime;
    s16 temp_a1_5;
    s16 temp_a1_6;
    u16 rawPlanarFlags;
    u32 temp_a2;
    u16 temp_v0_7;
    s16 temp_v0_9;
    s32 var_a2_4;
    s32 var_a3;
    s32 var_s4;
    u32 descriptorBank;
    u32 cloneMap;
    u32 partByteOffset;
    u32 cloneEntryAddress;
    s32 var_v0_14;
    char *var_s1;
    char *drawPart;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 planarPoseId;
    s32 planarX;
    s32 planarZ;
    s32 distanceCameraZ;
    u32 viewActorOffset;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_11;
    s32 var_a0_12;
    s32 var_a0_13;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a1_10;
    s32 var_a1_13;
    s32 var_a1_14;
    s32 var_a1_15;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_8;
    s32 var_a1_9;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s5;
    u32 outerActorOffset;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    void *distanceCamera;
    void *temp_v1_5;
    void *var_s0;

    D_800927C0 = 0xF0;
    outerActorOffset = 0;
    var_s5 = 0;
    descriptorBank = (u32)D_801E192C;
    cloneMap = (u32)D_801DFFD8;
    do {

        actorTypeOrAnimationTime = *(s16 *)((u32)animSlots + outerActorOffset);
        if ((actorTypeOrAnimationTime != 0) && (**(s16 **)(descriptorBank + (u32)actorTypeOrAnimationTime * 4U) != 0)) {
            if ((*(u16 *)((u32)&D_8009BC3E + outerActorOffset) & 2) &&
                (cloneEntryAddress = (u32)actorTypeOrAnimationTime * 2U,
                 cloneEntryAddress += cloneMap,
                 *(s16 *)cloneEntryAddress >= 0)) {
                temp_a0 = D_801DDE84 + var_s5;
                if (*(s16 *)((u32)&objSlotRecords + (u32)temp_a0 * 0x30U) != (actorTypeOrAnimationTime + 0x67)) {
                    u32 cloneDestinationOffset;

                    if ((D_801E1A1A != 0) && (D_800994D0 == temp_a0)) {
                        D_801E1A1A = 0;
                    }
                    do {
                        u32 destinationBaseSlot = (u32)D_801DDE84;
                        u32 refreshedActorType = *(u16 *)((u32)animSlots + outerActorOffset);

                        destinationBaseSlot += (u32)var_s5;
                        cloneDestinationOffset = destinationBaseSlot << 1;
                        cloneDestinationOffset += destinationBaseSlot;
                        cloneDestinationOffset <<= 4;
                        *(s16 *)((u32)&objSlotRecords + cloneDestinationOffset) = (s16)(refreshedActorType + 0x67U);
                    } while (0);
                    do {
                        s16 sourceId = *(s16 *)((u32)animSlots + outerActorOffset);
                        s16 sourceSlot = (cloneEntryAddress = (u32)sourceId * 2U,
                                          cloneEntryAddress += cloneMap,
                                          *(s16 *)cloneEntryAddress);
                        u32 sourceOffset = (u32)sourceSlot * 0x30U;

                        *(s16 **)((u32)&D_801E1F18 + cloneDestinationOffset) = *(s16 **)((u32)&D_801E1F18 + sourceOffset);
                    } while (0);
                    {
                        s16 sourceId = *(s16 *)((u32)animSlots + outerActorOffset);
                        s32 sourceSlotOrMinX = (cloneEntryAddress = (u32)sourceId * 2U,
                                               cloneEntryAddress += cloneMap,
                                               *(s16 *)cloneEntryAddress);
                        u32 sourceOffset = (u32)sourceSlotOrMinX * 0x30U;
                        s32 sourceX;

                        temp_a0 = *(s32 *)((u32)&D_8009BC18 + outerActorOffset);
                        sourceSlotOrMinX = *(s32 *)((u32)&D_801E1F1C + sourceOffset);
                        sourceX = *(s32 *)((u32)&sceneObjects + sourceOffset);
                        do {
                            sourceSlotOrMinX = (s32)((u32)sourceSlotOrMinX + (u32)temp_a0);
                            sourceSlotOrMinX = (s32)((u32)sourceSlotOrMinX - (u32)sourceX);
                            *(s32 *)((u32)&D_801E1F1C + cloneDestinationOffset) = sourceSlotOrMinX;
                        } while (0);
                    }
                    {
                        s16 sourceId = *(s16 *)((u32)animSlots + outerActorOffset);
                        s16 sourceSlot = (cloneEntryAddress = (u32)sourceId * 2U,
                                               cloneEntryAddress += cloneMap,
                                               *(s16 *)cloneEntryAddress);
                        u32 sourceOffset = (u32)sourceSlot * 0x30U;
                        s32 sourceZ;
                        s32 minimumZ;
                        s32 anchorZ;

                        anchorZ = *(s32 *)((u32)&D_8009BC20 + outerActorOffset);
                        minimumZ = *(s32 *)((u32)&D_801E1F24 + sourceOffset);
                        sourceZ = *(s32 *)((u32)&D_801E1F10 + sourceOffset);
                        minimumZ = (s32)((u32)minimumZ + (u32)anchorZ);
                        minimumZ = (s32)((u32)minimumZ - (u32)sourceZ);
                        do {
                            *(s32 *)((u32)&D_801E1F24 + cloneDestinationOffset) = minimumZ;
                        } while (0);
                    }
                    {
                        s16 sourceId = *(s16 *)((u32)animSlots + outerActorOffset);
                        s32 sourceSlotOrExtentBase = (cloneEntryAddress = (u32)sourceId * 2U,
                                                     cloneEntryAddress += cloneMap,
                                                     *(s16 *)cloneEntryAddress);
                        u32 sourceAddress = (u32)sourceSlotOrExtentBase * 3U;

                        sourceAddress <<= 4;
                        sourceSlotOrExtentBase = (s32)(u32)D_801E1F2C;
                        cloneDestinationOffset += (u32)sourceSlotOrExtentBase;
                        sourceAddress += (u32)sourceSlotOrExtentBase;
                        *(ActorExtents_38684 *)cloneDestinationOffset = *(const ActorExtents_38684 *)sourceAddress;
                    }
                    {
                        u32 rawDestinationSlot;
                        u32 destinationOffset;
                        s32 finalX;
                        s32 finalYOrZ;

                        do {
                            rawDestinationSlot = (u32)D_801DDE84;
                            finalX = *(s32 *)((u32)&D_8009BC18 + outerActorOffset);
                        } while (0);
                        destinationOffset = (rawDestinationSlot + (u32)var_s5) * 0x30U;
                        *(s32 *)((u32)&sceneObjects + destinationOffset) = finalX;
                        do {
                            finalYOrZ = *(s32 *)((u32)&D_8009BC1C + outerActorOffset);
                            *(s32 *)((u32)&D_801E1F0C + destinationOffset) = finalYOrZ;
                        } while (0);
                        finalYOrZ = *(s32 *)((u32)&D_8009BC20 + outerActorOffset);
                        *(s32 *)((u32)&D_801E1F10 + destinationOffset) = finalYOrZ;
                    }
                }
            } else {
                temp_a0_2 = D_801DDE84 + var_s5;
                temp_v1 = temp_a0_2 * 0x30;
                if (*(s16 *)((u32)&objSlotRecords + (u32)temp_v1) != 0) {
                    *(s16 *)((u32)&objSlotRecords + (u32)temp_v1) = 0;
                    if ((D_801E1A1A != 0) && (D_800994D0 == temp_a0_2)) {
                        D_801E1A1A = 0;
                    }
                }
            }
            rawPlanarFlags = *(u16 *)((u32)&D_8009BC3E + outerActorOffset);
            planarPoseId = *(s16 *)((u32)animSlots + outerActorOffset);
            do {
                distanceCamera = gCamera;
                planarX = *(s32 *)((u32)&D_8009BC18 + outerActorOffset);
            } while (0);
            temp_a2 = rawPlanarFlags & 0xFFFAU;
            *(u16 *)((u32)&D_8009BC3E + outerActorOffset) = (u16)temp_a2;
            {
                s16 *descriptor = *(s16 **)(descriptorBank + (u32)planarPoseId * 4U);
                s32 planarCameraX;
                s16 poseIndex;

                do {
                    planarCameraX = M2C_FIELD(distanceCamera, s32 *, 0);
                } while (0);
                viewActorOffset = outerActorOffset;
                poseIndex = *(s16 *)((u32)descriptor + 4U);
                temp_a0_3 = (s32)((u32)planarX - (u32)planarCameraX);
                var_s1 = (char *)((u32)animPartPool + (u32)poseIndex * 0x54U);
            }
            var_a1 = temp_a0_3 / 512;
            var_a1 = (s32)((u32)var_a1 * (u32)(temp_a0_3 / 512));
            planarZ = *(s32 *)((u32)&D_8009BC20 + outerActorOffset);
            distanceCameraZ = M2C_FIELD(distanceCamera, s32 *, 8);
            temp_v1_2 = (s32)((u32)planarZ - (u32)distanceCameraZ);
            var_a1 = (s32)((u32)var_a1 + (u32)(temp_v1_2 / 512) * (u32)(temp_v1_2 / 512));
            var_a0 = maxQuadDepth;
            if (var_a1 < (s32)((u32)(var_a0 / 4) * (u32)(var_a0 / 4))) {
                u32 depthXContribution;
                s32 depthPrimaryX;
                s32 depthPrimaryY;
                s32 depthCameraY;
                s32 depthPoseY;
                s32 depthBasisX;
                u32 depthXY;
                s32 depthForClipping;

                depthPrimaryX = *(s32 *)((u32)&D_8009BC18 + viewActorOffset);
                *(u16 *)((u32)&D_8009BC3E + viewActorOffset) = (u16)(temp_a2 + 4U);
                var_a2 = (s32)((u32)depthPrimaryX - (u32)M2C_FIELD(distanceCamera, s32 *, 0));
                if (var_a2 < 0) {
                    var_a2 += 0x1F;
                }
                depthPrimaryY = *(s32 *)((u32)&D_8009BC1C + viewActorOffset);
                depthCameraY = M2C_FIELD(distanceCamera, s32 *, 4);
                depthPoseY = M2C_FIELD(var_s1, s16 *, 0x26);
                depthBasisX = M2C_FIELD(distanceCamera, s16 *, 0x2C);
                var_v1 = (s32)((u32)depthPrimaryY - (u32)depthCameraY + (u32)depthPoseY);
                depthXContribution = (u32)(var_a2 >> 5) * (u32)depthBasisX;
                if (var_v1 < 0) {
                    var_v1 += 0x1F;
                }
                depthXY = depthXContribution +
                          (u32)(var_v1 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x2E);
                var_v0_2 = (s32)((u32)*(s32 *)((u32)&D_8009BC20 + viewActorOffset) - (u32)M2C_FIELD(distanceCamera, s32 *, 8));
                if (var_v0_2 < 0) {
                    var_v0_2 += 0x1F;
                }
                var_v0_3 = (s32)(depthXY +
                                  (u32)(var_v0_2 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x30));
                if (var_v0_3 < 0) {
                    var_v0_3 += 0xFFF;
                }
                depthForClipping = var_v0_3 >> 0xC;
                viewTranslation[2] = depthForClipping;
                if (-M2C_FIELD(var_s1, s16 *, 0x24) < depthForClipping) {
                    s32 sideX;
                    s32 sideXMargin;
                    s32 sideXPrimaryY;
                    s32 sideXCameraY;
                    s32 sideXPoseY;
                    s32 sideXBasisX;
                    u32 sideXFirstTerm;
                    u32 sideXPartial;

                    distanceCamera = gCamera;
                    var_a2_2 = (s32)((u32)*(s32 *)((u32)&D_8009BC18 + viewActorOffset) - (u32)M2C_FIELD(distanceCamera, s32 *, 0));
                    if (var_a2_2 < 0) {
                        var_a2_2 += 0x1F;
                    }
                    sideXPrimaryY = *(s32 *)((u32)&D_8009BC1C + viewActorOffset);
                    sideXCameraY = M2C_FIELD(distanceCamera, s32 *, 4);
                    sideXPoseY = M2C_FIELD(var_s1, s16 *, 0x26);
                    sideXBasisX = M2C_FIELD(distanceCamera, s16 *, 0x20);
                    var_v1_2 = (s32)((u32)sideXPrimaryY - (u32)sideXCameraY + (u32)sideXPoseY);
                    sideXFirstTerm = (u32)(var_a2_2 >> 5) * (u32)sideXBasisX;
                    if (var_v1_2 < 0) {
                        var_v1_2 += 0x1F;
                    }
                    sideXPartial = sideXFirstTerm +
                                   (u32)(var_v1_2 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x22);
                    var_v0_4 = (s32)((u32)*(s32 *)((u32)&D_8009BC20 + viewActorOffset) - (u32)M2C_FIELD(distanceCamera, s32 *, 8));
                    if (var_v0_4 < 0) {
                        var_v0_4 += 0x1F;
                    }
                    sideX = (s32)(sideXPartial +
                                  (u32)(var_v0_4 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x24)) / 4096;
                    viewTranslation[0] = sideX;
                    sideXMargin = M2C_FIELD(var_s1, s16 *, 0x24);
                    if (sideX < 0) {
                        sideX = -sideX;
                    }
                    if ((sideX - sideXMargin) < depthForClipping) {
                        s32 sideY;
                        s32 sideYMargin;
                        s32 sideYPrimaryY;
                        s32 sideYCameraY;
                        s32 sideYPoseY;
                        s32 sideYBasisX;
                        u32 sideYFirstTerm;
                        u32 sideYPartial;

                        var_a2_3 = (s32)((u32)*(s32 *)((u32)&D_8009BC18 + viewActorOffset) - (u32)M2C_FIELD(distanceCamera, s32 *, 0));
                        if (var_a2_3 < 0) {
                            var_a2_3 += 0x1F;
                        }
                        sideYPrimaryY = *(s32 *)((u32)&D_8009BC1C + viewActorOffset);
                        sideYCameraY = M2C_FIELD(distanceCamera, s32 *, 4);
                        sideYPoseY = M2C_FIELD(var_s1, s16 *, 0x26);
                        sideYBasisX = M2C_FIELD(distanceCamera, s16 *, 0x26);
                        var_v1_3 = (s32)((u32)sideYPrimaryY - (u32)sideYCameraY + (u32)sideYPoseY);
                        sideYFirstTerm = (u32)(var_a2_3 >> 5) * (u32)sideYBasisX;
                        if (var_v1_3 < 0) {
                            var_v1_3 += 0x1F;
                        }
                        sideYPartial = sideYFirstTerm +
                                       (u32)(var_v1_3 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x28);
                        var_v0_6 = (s32)((u32)*(s32 *)((u32)&D_8009BC20 + viewActorOffset) - (u32)M2C_FIELD(distanceCamera, s32 *, 8));
                        if (var_v0_6 < 0) {
                            var_v0_6 += 0x1F;
                        }
                        sideY = (s32)(sideYPartial +
                                      (u32)(var_v0_6 >> 5) * (u32)(s32)M2C_FIELD(distanceCamera, s16 *, 0x2A)) / 4096;
                        viewTranslation[1] = sideY;
                        sideYMargin = M2C_FIELD(var_s1, s16 *, 0x24);
                        if (sideY < 0) {
                            sideY = -sideY;
                        }
                        if ((sideY - sideYMargin) < depthForClipping) {
                            {
                                u32 primaryByteOffset = viewActorOffset;
                                s32 primaryX = *(s32 *)((u32)&D_8009BC18 + primaryByteOffset);
                                s32 cameraX = M2C_FIELD(distanceCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(distanceCamera, s16 *, 0x20);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = *(s32 *)((u32)&D_8009BC1C + primaryByteOffset);
                                s32 cameraY = M2C_FIELD(distanceCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(distanceCamera, s16 *, 0x22);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = *(s32 *)((u32)&D_8009BC20 + primaryByteOffset);
                                s32 cameraZ = M2C_FIELD(distanceCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(distanceCamera, s16 *, 0x24);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                temp_v1_3 = (s32)(termX + termY + termZ);
                            }
                            var_v0_8 = temp_v1_3 >> 0x11;
                            if (temp_v1_3 < 0) {
                                temp_v1_3 += 0x1FFFF;
                                var_v0_8 = temp_v1_3 >> 0x11;
                            }
                            viewTranslation[0] = var_v0_8;
                            {
                                u32 primaryByteOffset = viewActorOffset;
                                s32 primaryX = *(s32 *)((u32)&D_8009BC18 + primaryByteOffset);
                                s32 cameraX = M2C_FIELD(distanceCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(distanceCamera, s16 *, 0x26);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = *(s32 *)((u32)&D_8009BC1C + primaryByteOffset);
                                s32 cameraY = M2C_FIELD(distanceCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(distanceCamera, s16 *, 0x28);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = *(s32 *)((u32)&D_8009BC20 + primaryByteOffset);
                                s32 cameraZ = M2C_FIELD(distanceCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(distanceCamera, s16 *, 0x2A);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                var_v1_4 = (s32)(termX + termY + termZ);
                            }
                            if (var_v1_4 < 0) {
                                var_v1_4 += 0x1FFFF;
                            }
                            viewTranslation[1] = var_v1_4 >> 0x11;
                            {
                                void *viewCamera = gCamera;
                                u32 primaryByteOffset = viewActorOffset;
                                s32 primaryX = *(s32 *)((u32)&D_8009BC18 + primaryByteOffset);
                                s32 cameraX = M2C_FIELD(viewCamera, s32 *, 0);
                                s16 basisX = M2C_FIELD(viewCamera, s16 *, 0x2C);
                                u32 termX = ((u32)primaryX - (u32)cameraX) * (u32)(s32)basisX;
                                s32 primaryY = *(s32 *)((u32)&D_8009BC1C + primaryByteOffset);
                                s32 cameraY = M2C_FIELD(viewCamera, s32 *, 4);
                                s16 basisY = M2C_FIELD(viewCamera, s16 *, 0x2E);
                                u32 termY = ((u32)primaryY - (u32)cameraY) * (u32)(s32)basisY;
                                s32 primaryZ = *(s32 *)((u32)&D_8009BC20 + primaryByteOffset);
                                s32 cameraZ = M2C_FIELD(viewCamera, s32 *, 8);
                                s16 basisZ = M2C_FIELD(viewCamera, s16 *, 0x30);
                                u32 termZ = ((u32)primaryZ - (u32)cameraZ) * (u32)(s32)basisZ;

                                temp_v1_4 = (s32)(termX + termY + termZ);
                            }
                            viewTranslation[2] = temp_v1_4 / 0x20000;
                            temp_v0_7 = (u16)(*(u16 *)((u32)&D_8009BC3E + viewActorOffset) + 1U);
                            *(u16 *)((u32)&D_8009BC3E + viewActorOffset) = temp_v0_7;
                            if (!(temp_v0_7 & 0x20)) {
                                s16 poseId = *(s16 *)((u32)animSlots + viewActorOffset);
                                s16 animationIndex = *(s16 *)((u32)&D_8009BC12 + viewActorOffset);
                                s16 *descriptor = *(s16 **)(descriptorBank + (u32)poseId * 4U);
                                Anim25DF4 *animation;
                                s16 part;

                                actorTypeOrAnimationTime = *(s32 *)((u32)&D_8009BC14 + viewActorOffset);
                                animation = *(Anim25DF4 **)((u32)descriptor + (u32)animationIndex * 4U + 8U);
                                part = *(s16 *)((u32)descriptor + 4U);
                                sampleAnimParts(animation, actorTypeOrAnimationTime, part);
                            }
                            temp_v1_5 = *(s16 **)(descriptorBank + (u32)*(s16 *)((u32)animSlots + viewActorOffset) * 4U);
                            var_s4 = M2C_FIELD(temp_v1_5, s16 *, 4);
                            do {
                                temp_a0 = M2C_FIELD(temp_v1_5, s16 *, 6);
                                temp_v1_5 = animPartPool;
                            } while (0);
                            partByteOffset = (u32)var_s4 * 0x54U;
                            var_s1 = (char *)((u32)temp_v1_5 + partByteOffset);
                            temp_a0 = var_s4 < temp_a0;
                            if (temp_a0) {
                                u32 actorByteOffset = outerActorOffset;
                                s32 latchEndIndex;
                                void *oldMatrix;

                                var_s0 = (void *)((u32)var_s1 + 0x34U);
                                do {
                                    s16 *latchDescriptor;
                                    void *partCamera;
                                    temp_v0_9 = M2C_FIELD(var_s0, u16 *, -2) - 1;
                                    switch (temp_v0_9) {
                                    case 0:
                                        partCamera = gCamera;
                                        var_v0_10 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x24));
                                        if (var_v0_10 < 0) {
                                            var_v0_10 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_10 >> 0xC) + viewTranslation[0];
                                        var_v0_11 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2A));
                                        if (var_v0_11 < 0) {
                                            var_v0_11 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_11 >> 0xC) + viewTranslation[1];
                                        var_v1_5 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x30));
                                        if (var_v1_5 < 0) {
                                            var_v1_5 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_5 >> 0xC) + viewTranslation[2];
                                        setTransVector(var_s0, translation);
                                        loadTransVector(var_s0);
                                        rotMatrixFromAngles(var_s1 + 0x10, var_s0);
                                        multiplyMatrix3x3(gSpriteXform, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            s32 scaledXX = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            s32 scaledYX;
                                            if (scaledXX < 0) {
                                                scaledXX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (scaledXX >> 0xC);
                                            scaledYX = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (scaledYX < 0) {
                                                scaledYX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (scaledYX >> 0xC);
                                            var_a0_3 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_3 < 0) {
                                                var_a0_3 += 0xFFF;
                                            }
                                            var_a1_3 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_3 >> 0xC);
                                            if (var_a1_3 < 0) {
                                                var_a1_3 += 0xFFF;
                                            }
                                            var_a0_4 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_3 >> 0xC);
                                            if (var_a0_4 < 0) {
                                                var_a0_4 += 0xFFF;
                                            }
                                            var_a1_4 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_4 >> 0xC);
                                            if (var_a1_4 < 0) {
                                                var_a1_4 += 0xFFF;
                                            }
                                            var_a0_5 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_4 >> 0xC);
                                            if (var_a0_5 < 0) {
                                                var_a0_5 += 0xFFF;
                                            }
                                            var_a1_5 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_5 >> 0xC);
                                            if (var_a1_5 < 0) {
                                                var_a1_5 += 0xFFF;
                                            }
                                            var_v1_6 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_5 >> 0xC);
                                            if (var_v1_6 < 0) {
                                                var_v1_6 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_6 >> 0xC);
                                        }
                                        loadRotMatrix(var_s0);
                                        var_a2_4 = *(s16 *)((u32)&D_8009BC38 + actorByteOffset);
                                        if (var_a2_4 == 0) {
                                            goto unlitMode0;
                                        }
                                        goto tintMode1;
                                    case 4:
                                        partCamera = gCamera;
                                        var_v0_12 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x24));
                                        if (var_v0_12 < 0) {
                                            var_v0_12 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_12 >> 0xC) + viewTranslation[0];
                                        var_v0_13 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2A));
                                        if (var_v0_13 < 0) {
                                            var_v0_13 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_13 >> 0xC) + viewTranslation[1];
                                        var_v1_7 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x30));
                                        if (var_v1_7 < 0) {
                                            var_v1_7 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_7 >> 0xC) + viewTranslation[2];
                                        setTransVector(var_s0, translation);
                                        loadTransVector(var_s0);
                                        rotMatrixFromAngles((s16 *) (var_s1 + 0x10), var_s0);
                                        multiplyMatrix3x3(gSpriteXform, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            s32 scaledXX = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            s32 scaledYX;
                                            if (scaledXX < 0) {
                                                scaledXX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (scaledXX >> 0xC);
                                            scaledYX = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (scaledYX < 0) {
                                                scaledYX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (scaledYX >> 0xC);
                                            var_a0_7 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_7 < 0) {
                                                var_a0_7 += 0xFFF;
                                            }
                                            var_a1_8 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_7 >> 0xC);
                                            if (var_a1_8 < 0) {
                                                var_a1_8 += 0xFFF;
                                            }
                                            var_a0_8 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_8 >> 0xC);
                                            if (var_a0_8 < 0) {
                                                var_a0_8 += 0xFFF;
                                            }
                                            var_a1_9 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_8 >> 0xC);
                                            if (var_a1_9 < 0) {
                                                var_a1_9 += 0xFFF;
                                            }
                                            var_a0_9 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_9 >> 0xC);
                                            if (var_a0_9 < 0) {
                                                var_a0_9 += 0xFFF;
                                            }
                                            var_a1_10 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_9 >> 0xC);
                                            if (var_a1_10 < 0) {
                                                var_a1_10 += 0xFFF;
                                            }
                                            var_v1_8 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_10 >> 0xC);
                                            if (var_v1_8 < 0) {
                                                var_v1_8 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_8 >> 0xC);
                                        }
                                        loadRotMatrix(var_s0);
                                        var_a2_4 = *(s16 *)((u32)&D_8009BC38 + actorByteOffset);
                                        drawPart = var_s1;
                                        if (var_a2_4 == 0) {
                                            submitObjectPrimitives(var_s1, 2, 0, 0, 0);
                                            break;
                                        }
                                        var_a3 = *(s16 *)((u32)&D_8009BC3A + actorByteOffset);
                                        var_v0_14 = *(s16 *)((u32)&D_8009BC3C + actorByteOffset);
                                        var_a1_11 = 3;
                                        goto drawTinted;
                                    case 8:
                                        partCamera = gCamera;
                                        var_v0_15 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x24));
                                        if (var_v0_15 < 0) {
                                            var_v0_15 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_15 >> 0xC) + viewTranslation[0];
                                        var_v0_16 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2A));
                                        if (var_v0_16 < 0) {
                                            var_v0_16 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_16 >> 0xC) + viewTranslation[1];
                                        var_v1_9 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x30));
                                        if (var_v1_9 < 0) {
                                            var_v1_9 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_9 >> 0xC) + viewTranslation[2];
                                        setTransVector(var_s0, translation);
                                        loadTransVector(var_s0);
                                        rotMatrixFromAngles((s16 *) (var_s1 + 0x10), var_s0);
                                        multiplyMatrix3x3(gSpriteXform, var_s0, var_s0);
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            s32 scaledXX = M2C_FIELD(var_s0, s16 *, 0) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            s32 scaledYX;
                                            if (scaledXX < 0) {
                                                scaledXX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0) = (s16) (scaledXX >> 0xC);
                                            scaledYX = M2C_FIELD(var_s0, s16 *, 6) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (scaledYX < 0) {
                                                scaledYX += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 6) = (s16) (scaledYX >> 0xC);
                                            var_a0_11 = M2C_FIELD(var_s0, s16 *, 0xC) * M2C_FIELD(var_s0, s16 *, -0x1C);
                                            if (var_a0_11 < 0) {
                                                var_a0_11 += 0xFFF;
                                            }
                                            var_a1_13 = M2C_FIELD(var_s0, s16 *, 2) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 0xC) = (s16) (var_a0_11 >> 0xC);
                                            if (var_a1_13 < 0) {
                                                var_a1_13 += 0xFFF;
                                            }
                                            var_a0_12 = M2C_FIELD(var_s0, s16 *, 8) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 2) = (s16) (var_a1_13 >> 0xC);
                                            if (var_a0_12 < 0) {
                                                var_a0_12 += 0xFFF;
                                            }
                                            var_a1_14 = M2C_FIELD(var_s0, s16 *, 0xE) * M2C_FIELD(var_s0, s16 *, -0x1A);
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16) (var_a0_12 >> 0xC);
                                            if (var_a1_14 < 0) {
                                                var_a1_14 += 0xFFF;
                                            }
                                            var_a0_13 = M2C_FIELD(var_s0, s16 *, 4) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xE) = (s16) (var_a1_14 >> 0xC);
                                            if (var_a0_13 < 0) {
                                                var_a0_13 += 0xFFF;
                                            }
                                            var_a1_15 = M2C_FIELD(var_s0, s16 *, 0xA) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 4) = (s16) (var_a0_13 >> 0xC);
                                            if (var_a1_15 < 0) {
                                                var_a1_15 += 0xFFF;
                                            }
                                            var_v1_10 = M2C_FIELD(var_s0, s16 *, 0x10) * M2C_FIELD(var_s0, s16 *, -0x18);
                                            M2C_FIELD(var_s0, s16 *, 0xA) = (s16) (var_a1_15 >> 0xC);
                                            if (var_v1_10 < 0) {
                                                var_v1_10 += 0xFFF;
                                            }
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16) (var_v1_10 >> 0xC);
                                        }
                                        loadRotMatrix(var_s0);
                                        var_a2_4 = *(s16 *)((u32)&D_8009BC38 + actorByteOffset);
                                        if (var_a2_4 != 0) {
                                            goto tintMode1;
                                        }
unlitMode0:
                                        drawPart = var_s1;
                                        var_a1_6 = 0;
                                        submitObjectPrimitives(drawPart, var_a1_6, 0, 0, 0);
                                        break;
tintMode1:
                                        var_a3 = *(s16 *)((u32)&D_8009BC3A + actorByteOffset);
                                        var_v0_14 = *(s16 *)((u32)&D_8009BC3C + actorByteOffset);
                                        drawPart = var_s1;
                                        var_a1_11 = 1;
drawTinted:
                                        submitObjectPrimitives(drawPart, var_a1_11, var_a2_4, var_a3, var_v0_14);
                                        break;
                                    case 1: {
                                        temp_a1_5 = *(s16 *)((u32)&D_8009BC38 + actorByteOffset);
                                        if (temp_a1_5 == 0) {
                                            emitObjectQuads(var_s1);
                                        } else {
                                            s16 tintG = *(s16 *)((u32)&D_8009BC3A + actorByteOffset);
                                            s16 tintB = *(s16 *)((u32)&D_8009BC3C + actorByteOffset);

                                            transformObjectQuads(var_s1, temp_a1_5, tintG, tintB);
                                        }
                                        break;
                                    }
                                    case 2:
                                        partCamera = gCamera;
                                        var_v0_17 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x20) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x22) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x24));
                                        if (var_v0_17 < 0) {
                                            var_v0_17 += 0xFFF;
                                        }
                                        translation[0] = (var_v0_17 >> 0xC) + viewTranslation[0];
                                        var_v0_18 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x26) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x28) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2A));
                                        if (var_v0_18 < 0) {
                                            var_v0_18 += 0xFFF;
                                        }
                                        translation[1] = (var_v0_18 >> 0xC) + viewTranslation[1];
                                        var_v1_11 = (s32)((u32)*(s32 *)var_s1 * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2C) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x30) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x2E) +
                                                            (u32)M2C_FIELD(var_s0, s32 *, -0x2C) * (u32)(s32)M2C_FIELD(partCamera, s16 *, 0x30));
                                        if (var_v1_11 < 0) {
                                            var_v1_11 += 0xFFF;
                                        }
                                        translation[2] = (var_v1_11 >> 0xC) + viewTranslation[2];
                                        setTransVector(var_s0, translation);
                                        loadTransVector(var_s0);
                                        M2C_FIELD(var_s0, s16 *, 2) = 0;
                                        M2C_FIELD(var_s0, s16 *, 4) = 0;
                                        M2C_FIELD(var_s0, s16 *, 6) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xA) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xC) = 0;
                                        M2C_FIELD(var_s0, s16 *, 0xE) = 0;
                                        if (M2C_FIELD(var_s0, s16 *, -0x16) == 1) {
                                            u16 diagonalX = M2C_FIELD(var_s0, u16 *, -0x1C);
                                            u16 diagonalY = M2C_FIELD(var_s0, u16 *, -0x1A);
                                            u16 diagonalZ = M2C_FIELD(var_s0, u16 *, -0x18);

                                            M2C_FIELD(var_s0, s16 *, 0) = (s16)diagonalX;
                                            M2C_FIELD(var_s0, s16 *, 8) = (s16)diagonalY;
                                            M2C_FIELD(var_s0, s16 *, 0x10) = (s16)diagonalZ;
                                        } else {
                                            M2C_FIELD(var_s0, s16 *, 0) = 0x1000;
                                            M2C_FIELD(var_s0, s16 *, 8) = 0x1000;
                                            M2C_FIELD(var_s0, s16 *, 0x10) = 0x1000;
                                        }
                                        loadRotMatrix(var_s0);
                                        temp_a1_6 = *(s16 *)((u32)&D_8009BC38 + actorByteOffset);
                                        if (temp_a1_6 == 0) {
                                            submitObjectQuads(var_s1);
                                        } else {
                                            s16 tintG = *(s16 *)((u32)&D_8009BC3A + actorByteOffset);
                                            s16 tintB = *(s16 *)((u32)&D_8009BC3C + actorByteOffset);

                                            submitObjectQuadsTinted(var_s1, (s32)temp_a1_6, (s32)tintG, (s32)tintB);
                                        }
                                        break;
                                    }
                                    do {
                                        oldMatrix = var_s0;
                                    } while (0);
                                    latchDescriptor = *(s16 **)(descriptorBank + (u32)*(s16 *)((u32)animSlots + actorByteOffset) * 4U);
                                    var_s0 = (void *)((u32)oldMatrix + 0x54U);
                                    latchEndIndex = M2C_FIELD(latchDescriptor, s16 *, 6);
                                    var_s4 += 1;
                                    var_s1 = (char *)((u32)var_s1 + 0x54U);
                                } while (var_s4 < latchEndIndex);
                            }
                        }
                    }
                }
            }
        }
        var_s5 += 1;
        outerActorOffset += 0x30U;
    } while (var_s5 < 0x14);
}

