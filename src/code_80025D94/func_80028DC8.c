#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void runAnimPartFlagsSlot9();
s32 vecToAngle(s32, s32);
void setHudMode();
void updateObjectOriginFlags();
s32 func_8000058C_raw_slot_02();
s32 func_80000624();
s32 func_80000788_raw_slot_03();
s32 func_800008B0();
s32 playSoundEvent();
s32 spawnEffectRing();
s32 spawnHitSparks();
s32 burstObjectEffects();
s32 spawnEffect();
s32 updateDialogueActive();
typedef struct { s32 x, y, w, h; } R4;
typedef char TerrainInputO32Layout[
    (sizeof(R4) == 16 && __alignof__(R4) == 4 &&
     (u32)&((R4 *)0)->x == 0 && (u32)&((R4 *)0)->y == 4 &&
     (u32)&((R4 *)0)->w == 8 && (u32)&((R4 *)0)->h == 12) ? 1 : -1];
s32 findGroundHeightWithEffect(R4 *, s32);
extern u8 *D_80086F40[28];
extern char D_80086FAE[];
extern char sinTable[];
extern u8 D_801BE0CA;
extern u8 *effectRandPtr;
typedef struct {
    s16 count;
    s16 type;
} AnimChunk;
typedef char AnimChunkO32Layout[(sizeof(AnimChunk) == 4 && sizeof(AnimChunk *) == 4) ? 1 : -1];
extern AnimChunk *sceneChunkTable[64];
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;
extern u16 D_801E1A28;
extern u8 D_801E1A2E;
extern u8 hudMode;
extern s8 hudModeTimer;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 type;
    u8 script;
    u8 animationSlot[2];
    u8 detail10;
    u8 detail11;
    u16 flags;
    s16 xAmplitude;
    s16 zAmplitude;
    u8 scaleX;
    u8 scaleZ;
    u8 scaleStep;
    u8 scaleLimit;
} ActorDescriptor;
typedef char ActorDescriptorO32Layout[
    (sizeof(ActorDescriptor) == 0x1C && sizeof(ActorDescriptor *) == 4 &&
     __alignof__(ActorDescriptor) == 4 &&
     (u32)&((ActorDescriptor *)0)->x == 0x0 &&
     (u32)&((ActorDescriptor *)0)->y == 0x4 &&
     (u32)&((ActorDescriptor *)0)->z == 0x8 &&
     (u32)&((ActorDescriptor *)0)->type == 0xC &&
     (u32)&((ActorDescriptor *)0)->script == 0xD &&
     (u32)&((ActorDescriptor *)0)->animationSlot == 0xE &&
     (u32)&((ActorDescriptor *)0)->detail10 == 0x10 &&
     (u32)&((ActorDescriptor *)0)->detail11 == 0x11 &&
     (u32)&((ActorDescriptor *)0)->flags == 0x12 &&
     (u32)&((ActorDescriptor *)0)->xAmplitude == 0x14 &&
     (u32)&((ActorDescriptor *)0)->zAmplitude == 0x16 &&
     (u32)&((ActorDescriptor *)0)->scaleX == 0x18 &&
     (u32)&((ActorDescriptor *)0)->scaleZ == 0x19 &&
     (u32)&((ActorDescriptor *)0)->scaleStep == 0x1A &&
     (u32)&((ActorDescriptor *)0)->scaleLimit == 0x1B) ? 1 : -1];

typedef struct { s32 x, y, z; } AnimFrame;
typedef struct { s16 count; u16 type; AnimFrame frames[1]; } AnimFrames;
typedef struct { unsigned char pad[112]; u16 *value; } __repair_field_70;
typedef char ActorScriptO32Layout[(sizeof(u16) == 2 && sizeof(u16 *) == 4 &&
                                   sizeof(__repair_field_70) == 0x74) ? 1 : -1];
/* Steps one object's animation script: runs opcodes until a wait, then moves the object along its animation frames and raises hud and sound events. */ void func_80028DC8(void *arg0) {
    void *__repair_hdr_arg0 = arg0;
    void *sp1C;
    int sp22 ;
    u32 sp2C;
    u32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp48;
    u16 *scriptSnapshot;
    s32 anchorX;
    s32 frameIndexOrAnchorZ;
    u32 distanceSquared;
    u16 motionFlags;
    s32 modeAllowsMotion;
    s32 motionEligible;
    int temp_a0 ;
    s32 var_idx;
    int temp_a0_4 ;
    int temp_v0_12 ;
    int temp_v0_2 ;
    int temp_v0_3 ;
    int temp_v0_5 ;
    int temp_v0_9 ;
    int temp_v1_4 ;
    s32 frameCount;
    int temp_v1_7 ;
    int temp_v1_8 ;
    s32 temp_a1;
    s32 temp_a1_4;
    s32 temp_a2_2;
    s32 temp_a2_3;

    union {
        u8 *cursor;
        s32 angle;
    } steeringPhase;
    typedef char SteeringPhaseO32Layout[
        (sizeof(steeringPhase) == 4 && __alignof__(steeringPhase) == 4) ? 1 : -1];
    s32 temp_s4;
    s32 temp_t0;
    s32 temp_v0_10;
    s32 temp_v0_13;
    s32 temp_v0_14;
    
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s8 temp_v1_12;
    union {
        u16 *script;
        u32 yaw;
        char *sineBase;
        s32 terrainY;
    } scriptOrYaw;
    typedef char ScriptOrYawO32Layout[(sizeof(scriptOrYaw) == 4 &&
                                        __alignof__(scriptOrYaw) == 4) ? 1 : -1];
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_11;
    u16 temp_v0_6;
    u16 temp_v0_8;
    u16 temp_v1_13;
    u16 temp_v1_5;
    u8 *temp_a2_6;
    u8 *temp_v0_7;
    u8 *temp_v1_3;
    u8 *temp_v1_6;
    void *temp_a0_3;
    void *animationData;
    ActorDescriptor *temp_s6;

    scriptOrYaw.script = ((__repair_field_70 *)__repair_hdr_arg0)->value;
    temp_s6 = M2C_FIELD(__repair_hdr_arg0, ActorDescriptor **, 0x80);
    sp48 = 0;
    sp44 = -1;
    var_s5 = 0;
    sp2C = (u8) temp_s6->scaleX >> 2;
    sp34 = (u8) temp_s6->scaleZ >> 2;
    temp_s4 = temp_s6->xAmplitude * 0x10;
    sp3C = temp_s6->zAmplitude * 0x10;
    if (M2C_FIELD(__repair_hdr_arg0, s16 *, 0x6C) > 0) {
        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x6C)--;
        sp2C = 4;
        sp34 = 4;
    }
    if (--M2C_FIELD(__repair_hdr_arg0, s16 *, 0x60) < 0) {
        var_s3 = 0;
script_loop:
        {
            scriptSnapshot = scriptOrYaw.script;
            {
                switch (M2C_FIELD(scriptOrYaw.script, s16 *, 0)) {                /* switch 1 */
                case 1:                             /* switch 1 */
                    M2C_FIELD(__repair_hdr_arg0, s16 *, 0x60) = M2C_FIELD(scriptOrYaw.script, s16 *, 2) * 2;
                    scriptOrYaw.script += 2;
                    break;
                case 2:                             /* switch 1 */
                {
                    u16 r = *effectRandPtr++ & M2C_FIELD(scriptOrYaw.script, u16 *, 2);

                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = r;
                    M2C_FIELD(__repair_hdr_arg0, s16 *, 0x60) = (s16)(r + M2C_FIELD(scriptOrYaw.script, u16 *, 4)) * 2;
                    scriptOrYaw.script += 3;
                    break;
                }
                case 3:                             /* switch 1 */
                {
                    temp_a1 = *effectRandPtr++;
                    temp_a1 = ((temp_a1 << 8) + *effectRandPtr++) & 0xFFF;
                }
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34) = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x28) + ((((s16 *)sinTable)[(temp_a1 + 0x800) & 0xFFF] * temp_s4) >> 9);
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38) = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x2C);
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C) = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x30) + ((((s16 *)sinTable)[(temp_a1 + 0xC00) & 0xFFF] * temp_s4) >> 9);
                    scriptOrYaw.script += 1;
                    break;
                case 4:                             /* switch 1 */
                    var_idx = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 8;
                    var_idx = var_idx != 0;
                    var_idx = (s32)temp_s6->animationSlot[var_idx];
                    var_idx *= 4;
                    animationData = *(AnimChunk **)((u32)sceneChunkTable + (u32)var_idx);
                    frameIndexOrAnchorZ = M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E);
                    frameCount = M2C_FIELD(animationData, u16 *, 0);
                    M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)++;
                    var_s3 = -(M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E) == (frameCount - 1));
                    if (M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E) >= frameCount) {
                        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E) = 0;
                        var_s3 = 1;
                    }
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x28) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34);
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x30) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C);
                    if ((u16) M2C_FIELD(animationData, u16 *, 2) > 0x8000U) {
                        temp_a0_3 = animationData + (frameIndexOrAnchorZ * 6);
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34) += ((u32)M2C_FIELD(temp_a0_3, s16 *, 0x10) << 5);
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38) += ((u32)M2C_FIELD(temp_a0_3, s16 *, 0x12) << 5);
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C) += ((u32)M2C_FIELD(temp_a0_3, s16 *, 0x14) << 5);
                    } else {
                        void *frameAddress;

                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34) = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].x << 5;
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38) = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].y << 5;
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C) = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].z << 5;
                    }
                    scriptOrYaw.script += 1;
                    break;
                case 8:                             /* switch 1 */
                    if (var_s3 <= 0) {
                        goto block_46;
                    }
                    goto block_45;
                case 10:                            /* switch 1 */
                    if (M2C_FIELD(scriptOrYaw.script, s16 *, 2) != 0) {
                        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E) = (s16) M2C_FIELD(__repair_hdr_arg0, ActorDescriptor **, 0x80)->animationSlot[1];
                    } else {
                        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E) = 0;
                    }
                    var_idx = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 8;
                    var_idx = var_idx != 0;
                    animationData = *(AnimChunk **)((u32)sceneChunkTable +
                        4u * (u32)temp_s6->animationSlot[var_idx]);
                    if ((u16) M2C_FIELD(animationData, u16 *, 2) > 0x8000U) {
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34) =
                            (s32)((u32)temp_s6->x << 5);
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38) =
                            (s32)((u32)temp_s6->y << 5);
                        var_v0 = (s32)((u32)temp_s6->z << 5);
                    } else {
                        void *frameAddress;

                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34) = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].x << 5;
                        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38) = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].y << 5;
                        var_v0 = ((AnimFrames *)animationData)->frames[M2C_FIELD(__repair_hdr_arg0, s16 *, 0x5E)].z << 5;
                    }
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C) = var_v0;
                    scriptOrYaw.script += 2;
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 4) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34);
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38);
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C);
                    break;
                case 11:                            /* switch 1 */
                    switch (M2C_FIELD(scriptOrYaw.script, s16 *, 2)) {            /* switch 2 */
default: goto switch_2_default;
switch_1_26:
                    case 1:                         /* switch 2 */
                        spawnHitSparks(__repair_hdr_arg0);
                        goto block_46;
switch_1_27:
                    case 2:                         /* switch 2 */
                        spawnEffectRing(__repair_hdr_arg0);
                        goto block_46;
switch_1_28:
                    case 3:                         /* switch 2 */
                        func_80000788_raw_slot_03(__repair_hdr_arg0);
                        goto block_46;
switch_1_29:
                    case 4:                         /* switch 2 */
                        func_8000058C_raw_slot_02(__repair_hdr_arg0);
                        goto block_46;
switch_1_30:
                    case 5:                         /* switch 2 */
                        var_s3 = func_80000624(__repair_hdr_arg0);
                        goto block_46;
switch_1_31:
                    case 6:                         /* switch 2 */
                        runAnimPartFlagsSlot9(__repair_hdr_arg0);
                        goto block_46;
switch_1_32:
                    case 7:                         /* switch 2 */
                        updateObjectOriginFlags(__repair_hdr_arg0);
                        goto block_46;
switch_1_33:
                    case 8:                         /* switch 2 */
                        burstObjectEffects(__repair_hdr_arg0);
                        goto block_46;
switch_1_34:
                    case 9:                         /* switch 2 */
                        scriptOrYaw.script += 2;
                        func_800008B0();
                        break;
                    }
                    break;
                case 12:                            /* switch 1 */
                    temp_v0_6 = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & (u16) M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) = temp_v0_6;
                    temp_v1_5 = M2C_FIELD(scriptOrYaw.script, u16 *, 4);
                    scriptOrYaw.script += 3;
                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) = (u16) (temp_v0_6 | temp_v1_5);
                    break;
                case 13:                            /* switch 1 */
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x44) = (s32) M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    temp_v0_7 = ((u8 **)D_80086F40)[M2C_FIELD(scriptOrYaw.script, s16 *, 4) - 1];
                    M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C) = temp_v0_7;
                    scriptOrYaw.script += 3;
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x40) = (s32) (*temp_v0_7 << 0x10);
                    break;
                case 14:                            /* switch 1 */
                {
                    s32 randomBits;

                    temp_v1_6 = effectRandPtr;
                    effectRandPtr = temp_v1_6 + 1;
                    randomBits = M2C_FIELD(temp_v1_6, u8 *, 0);
                    temp_v1_7 = M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    scriptOrYaw.script += 2;
                    randomBits &= temp_v1_7;
                    var_s3 = (randomBits == 0);
                    break;
                }
                case 15:                            /* switch 1 */
                    temp_v0_8 = (u16) M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    scriptOrYaw.script += 2;
                    temp_s6->scaleLimit = (u8) (temp_v0_8 >> 4);
                    break;
                case 16:                            /* switch 1 */
                {
                    s32 actorCoordinate;
                    s32 playerCoordinate;

                    actorCoordinate = M2C_FIELD(__repair_hdr_arg0, s32 *, 4);
                    playerCoordinate = playerPosX;
                    var_a3 = (s32)((u32)actorCoordinate - (u32)playerCoordinate) >> 5;
                    distanceSquared = (u32)var_a3 * (u32)var_a3;
                    actorCoordinate = M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC);
                    playerCoordinate = playerPosZ;
                    var_a2 = (s32)((u32)actorCoordinate - (u32)playerCoordinate) >> 5;
                    distanceSquared += (u32)var_a2 * (u32)var_a2;
                    temp_v0_9 = M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    temp_v0_10 = temp_v0_9 * temp_v0_9;
                    scriptOrYaw.script += 2;
                    var_s3 = (s32)distanceSquared < temp_v0_10;
                    break;
                }
                case 19:                            /* switch 1 */
                    if (var_s3 >= 0) {
                        goto block_46;
                    }
block_45:
                    {
                        s32 relativeBytes = M2C_FIELD(scriptOrYaw.script, s16 *, 2);

                        relativeBytes *= 2;
                        relativeBytes -= 2;
                        scriptOrYaw.script = (u16 *)((u32)scriptOrYaw.script + (u32)relativeBytes);
                    }
switch_2_default:
block_46:
                    scriptOrYaw.script += 2;
                    break;
                case 21:                            /* switch 1 */
                    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x50) = 0x80000000;
                    scriptOrYaw.script += 1;
                    break;
                case 22:                            /* switch 1 */
                    M2C_FIELD(__repair_hdr_arg0, u8 *, 0x48) = (u8) (u16) M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    temp_v0_11 = M2C_FIELD(scriptOrYaw.script, u16 *, 4);
                    scriptOrYaw.script += 3;
                    M2C_FIELD(__repair_hdr_arg0, u8 *, 0x49) = (u8) temp_v0_11;
                    break;
                case 23:                            /* switch 1 */
                    temp_a0_4 = M2C_FIELD(scriptOrYaw.script, s16 *, 2);
                    playSoundEvent(temp_a0_4, (u8 *)__repair_hdr_arg0 + 4);
                    scriptOrYaw.script += 2;
                    break;
                case 24:                            /* switch 1 */
                    var_s3 = 1;
                    if (D_801E1A2E == 0) {
                        if (!(D_801E1A28 & 0x80)) {
                            var_s3 = 0;
                            scriptOrYaw.script += 1;
                            break;
                        }
                        scriptOrYaw.script += 1;
                    } else {
                        scriptOrYaw.script += 1;
                        break;
                    }
                    break;
                case -1:                             /* switch 1 */
                    scriptOrYaw.script = (u16 *)((u32)scriptOrYaw.script -
                        (u32)M2C_FIELD(scriptOrYaw.script, s16 *, 2) * 2u);
                    break;
                }
            }
        }
        if (scriptOrYaw.script != scriptSnapshot) goto script_loop;
        if (scriptOrYaw.script == ((__repair_field_70 *)__repair_hdr_arg0)->value) {
            scriptOrYaw.script += 1;
        }
    }
    ((__repair_field_70 *)__repair_hdr_arg0)->value = scriptOrYaw.script;
    switch (*(s16 *)scriptOrYaw.script) {                           /* switch 3 */
    case 6:                                         /* switch 3 */
        var_s5 = 4;
        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0x14U;
        break;
    case 7:                                         /* switch 3 */
        var_s5 = 0;
        break;
    case 5:
        var_s5 = 1;
        break;
    case 17:
        var_s5 = 1;
        break;
    case 9:
        var_s5 = 2;
        break;
    case 18:
        var_s5 = 2;
        break;
    case 20:                                        /* switch 3 */
        var_s5 = 3;
        M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0x14U;
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x50) = 0x80000000;
        break;
    }
    if (var_s5 == 2) {
        s32 position = M2C_FIELD(__repair_hdr_arg0, s32 *, 4);
        s32 anchor = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34);

        var_a3 = (s32)((u32)position - (u32)anchor) >> 5;
        distanceSquared = (u32)var_a3 * (u32)var_a3;
        position = M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC);
        anchor = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C);
        var_a2 = (s32)((u32)position - (u32)anchor) >> 5;
        distanceSquared += (u32)var_a2 * (u32)var_a2;
        var_s5 = 1;
        distanceSquared = (s32)distanceSquared < (s32)((u32)temp_s4 * (u32)temp_s4);
        if (distanceSquared != 0) {
            M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0U;
            ((__repair_field_70 *)__repair_hdr_arg0)->value = ((__repair_field_70 *)__repair_hdr_arg0)->value + 1;
        } else {
            M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0x14U;
        }
    }
    anchorX = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x34);
    motionFlags = M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C);
    var_fp = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38);
    frameIndexOrAnchorZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x3C);
    modeAllowsMotion = var_s5 < 3;
    motionEligible = (motionFlags >> 1) & 1;
    motionEligible &= modeAllowsMotion;
    if (motionEligible != 0) {
        s32 originX = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x28);
        s32 playerX = playerPosX;
        s32 playerZ;
        s32 originZ;

        var_a3 = (s32)((u32)originX - (u32)playerX) >> 5;
        playerZ = playerPosZ;
        originZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x30);
        var_a2 = (s32)((u32)originZ - (u32)playerZ) >> 5;
        if ((s32)((u32)var_a3 * (u32)var_a3 + (u32)var_a2 * (u32)var_a2) <
            (s32)((u32)sp3C * (u32)sp3C)) {
            u16 opcode = *(u16 *)scriptOrYaw.script;

            anchorX = playerX;
            frameIndexOrAnchorZ = playerZ;
            if ((u32)(opcode - 0x11) < 2U) {
                var_a3 = (s32)((u32)M2C_FIELD(__repair_hdr_arg0, s32 *, 4) -
                               (u32)anchorX) >> 5;
                var_a2 = (s32)((u32)M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC) -
                               (u32)frameIndexOrAnchorZ) >> 5;
                if ((s32)((u32)var_a3 * (u32)var_a3 +
                          (u32)var_a2 * (u32)var_a2) <= 0x9C3F) {
                    M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0U;
                    ((__repair_field_70 *)__repair_hdr_arg0)->value = ((__repair_field_70 *)__repair_hdr_arg0)->value + 3;
                }
            } else {
                s32 playerY;

                var_v1 = M2C_FIELD(__repair_hdr_arg0, s32 *, 8);
                playerY = playerPosY;
                var_v1 = (s32)((u32)var_v1 - (u32)playerY);
                if ((var_v1 < 0 ? -var_v1 : var_v1) > 0xFFFF) {
                    var_fp = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x2C);
                } else {
                    var_fp = (s32)((u32)playerY - 0x800u);
                }
                M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) += 1;
            }
            var_s5 = 1;
            if (updateDialogueActive(&playerPosX) == 0) {
                if (hudMode != 7) {
                    setHudMode(7, 0x1E);
                } else {
                    hudModeTimer = 0x1E;
                }
            }
        }
    }
    scriptOrYaw.yaw = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14);
    temp_t0 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x1C);
    temp_a2_3 = (s16)((u16 *)sinTable)[(0x1400 - scriptOrYaw.yaw) & 0xFFF] >> 2;
    var_a3 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x24);
    temp_a1_4 = ((s16)((u16 *)sinTable)[(0x1000 - scriptOrYaw.yaw) & 0xFFF] >> 2) + (((u16 *)sinTable)[0] & 0x10000);
    var_a0 = (s32)((u32)temp_t0 * (u32)temp_a2_3 + (u32)var_a3 * (u32)temp_a1_4);
    if (var_a0 < 0) {
        var_a0 += 0xFFF;
    }
    {
        u32 inverseXSin = (u32)temp_t0 * (u32)temp_a1_4;

        var_v0_2 = (s32)((u32)var_a3 * (u32)temp_a2_3 - inverseXSin);
    }
    var_s4 = var_a0 >> 0xC;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFFF;
    }
    var_s3_2 = var_v0_2 >> 0xC;
    if (var_s4 < 0) {
        var_s4 += (s32)sp2C;
        if (var_s4 > 0) {
            var_s4 = 0;
        }
    } else if (var_s4 > 0) {
        var_s4 -= (s32)sp2C;
        if (var_s4 < 0) {
            var_s4 = 0;
        }
    }
    if (var_s3_2 < 0) {
        var_s3_2 += (s32)sp34;
        if (var_s3_2 > 0) {
            var_s3_2 = 0;
        }
    } else if (var_s3_2 > 0) {
        var_s3_2 -= (s32)sp34;
        if (var_s3_2 < 0) {
            var_s3_2 = 0;
        }
    }
    if (var_s5 == 1) {
        if (!(M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 0x400)) {
            s32 actorX = M2C_FIELD(__repair_hdr_arg0, s32 *, 4);
            s32 actorZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC);
            s32 steeringYaw;
            u16 randomBias;

            temp_v0_13 = vecToAngle((s32)((u32)actorX - (u32)anchorX),
                                       (s32)((u32)actorZ - (u32)frameIndexOrAnchorZ));
            steeringPhase.cursor = effectRandPtr;
            steeringYaw = *(volatile s32 *)((u8 *)__repair_hdr_arg0 + 0x14);
            effectRandPtr = steeringPhase.cursor + 1;
            {
                s32 bias = M2C_FIELD(steeringPhase.cursor, u8 *, 0) + 0x800;
                temp_v0_13 = (s32)((u32)temp_v0_13 - (u32)steeringYaw);
                temp_v0_13 += bias;
            }
            temp_v0_13 = (s32)((u32)temp_v0_13 - 0x80u);
            steeringPhase.angle = (s32)((u32)temp_v0_13 & 0xFFFu);
            if (steeringPhase.angle >= 0x800) {
                steeringPhase.angle -= 0x1000;
            }
            if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 0x100) {
                M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14) += (steeringPhase.angle >> 4) / 2;
            } else {
                M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14) += (steeringPhase.angle >> 3) / 2;
            }
        }
        if (var_s3_2 < (((u8) temp_s6->scaleLimit >> 1) * 0x10)) {
            var_s3_2 += ((u8) temp_s6->scaleStep >> 2) + sp34;
        }
        sp48 = 1;
    }
    if (M2C_FIELD(__repair_hdr_arg0, s16 *, 0x4A) > 0) {
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14) += M2C_FIELD(__repair_hdr_arg0, s16 *, 0x4A) * 8;
    }
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x14) &= 0xFFF;
    var_a2 = (s16)((u16 *)sinTable)[(scriptOrYaw.yaw + 0x400) & 0xFFF] >> 2;
    steeringPhase.angle = (s16)((u16 *)sinTable)[scriptOrYaw.yaw] >> 2;
    var_v0_6 = (s32)((u32)var_s4 * (u32)var_a2 +
                      (u32)var_s3_2 * (u32)steeringPhase.angle);
    if (var_v0_6 < 0) {
        var_v0_6 += 0xFFF;
    }
    var_a0_2 = (s32)((u32)var_s4 * (u32)steeringPhase.angle);
    var_a0_2 = (s32)((u32)var_s3_2 * (u32)var_a2 - (u32)var_a0_2);
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x1C) = (s32) (var_v0_6 >> 0xC);
    if (var_a0_2 < 0) {
        var_a0_2 += 0xFFF;
    }
    {
        s32 positionX = M2C_FIELD(__repair_hdr_arg0, s32 *, 4);
        s32 projectedX = *(volatile s32 *)((u8 *)__repair_hdr_arg0 + 0x1C);

        M2C_FIELD(__repair_hdr_arg0, s32 *, 4) =
            (s32)((u32)positionX + (u32)projectedX);
    }
    {
        s32 movedX = *(volatile s32 *)((u8 *)__repair_hdr_arg0 + 4);
        s32 anchorX = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x28);

        var_a3 = (s32)((u32)movedX - (u32)anchorX) >> 5;
    }
    {
        s32 positionZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC);
        s32 projectedZ;
        s32 anchorZ;

        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x24) = var_a0_2 >> 12;
        projectedZ = *(volatile s32 *)((u8 *)__repair_hdr_arg0 + 0x24);
        anchorZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x30);
        temp_v1_9 = (s32)((u32)positionZ + (u32)projectedZ);
        var_a2 = (s32)((u32)temp_v1_9 - (u32)anchorZ) >> 5;
    }
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC) = temp_v1_9;
    if (sp3C * sp3C < var_a3 * var_a3 + var_a2 * var_a2) {
        steeringPhase.angle = vecToAngle(var_a3, var_a2);
        M2C_FIELD(__repair_hdr_arg0, s32 *, 4) = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x28) + ((((s16 *)sinTable)[steeringPhase.angle & 0xFFF] * sp3C) >> 9);
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC) = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x30) + ((((s16 *)sinTable)[(steeringPhase.angle + 0x400) & 0xFFF] * sp3C) >> 9);
    }
    scriptOrYaw.terrainY = M2C_FIELD(__repair_hdr_arg0, s32 *, 8);
    if (M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 4) {
        s32 currentTerrainY = *(volatile s32 *)((u8 *)__repair_hdr_arg0 + 8);
        s32 directionMatches;

        M2C_FIELD(__repair_hdr_arg0, s32 *, 8) =
            (s32)((u32)currentTerrainY - 0x1900u);
        scriptOrYaw.terrainY += (var_fp - scriptOrYaw.terrainY) >> 5;
        temp_v0_14 = findGroundHeightWithEffect((R4 *)((u8 *)__repair_hdr_arg0 + 4), ((s16 *)D_80086FAE)[M2C_FIELD(__repair_hdr_arg0, s32 *, 0)]);
        M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = temp_v0_14;
        if (temp_v0_14 == 0x80000000) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = scriptOrYaw.terrainY;
            var_a3 = 1;
        } else {
            var_a3 = 0;
        }
        temp_v1_10 = M2C_FIELD(__repair_hdr_arg0, s32 *, 8);
        if (scriptOrYaw.terrainY < temp_v1_10) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = scriptOrYaw.terrainY;
            goto block_154;
        }
        var_a2 = (s32)((u32)temp_v1_10 - (u32)scriptOrYaw.terrainY) >> 2;
        if (var_a2 < -0x800) {
            var_a2 = -0x800;
        }
        M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = (s32) (scriptOrYaw.terrainY + var_a2);
        if ((var_s3_2 < __builtin_abs(var_s4) || var_s3_2 < 0) && var_a3 == 0 &&
            M2C_FIELD(__repair_hdr_arg0, ActorDescriptor **, 0x80)->scaleLimit != 0 && D_801BE0CA == 0) {
            spawnEffect(M2C_FIELD(__repair_hdr_arg0, s32 *, 4), M2C_FIELD(__repair_hdr_arg0, s32 *, 8), M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC), 1, 1);
        }
        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x7A) = 0;
    } else {
        s32 velocity;

        temp_v0_16 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) + 0x40;
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) = temp_v0_16;
        if (temp_v0_16 >= 0x801) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) = 0x800;
        }
        M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = scriptOrYaw.terrainY + M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20);
        frameIndexOrAnchorZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 8);
        if (!(M2C_FIELD(__repair_hdr_arg0, u16 *, 0x5C) & 0x2000)) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = (s32) (frameIndexOrAnchorZ - 0x1900);
            temp_v0_17 = findGroundHeightWithEffect((R4 *)((u8 *)__repair_hdr_arg0 + 4), ((s16 *)D_80086FAE)[M2C_FIELD(__repair_hdr_arg0, s32 *, 0)]);
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = temp_v0_17;
            if (temp_v0_17 == 0x80000000) {
                M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = scriptOrYaw.terrainY;
                frameIndexOrAnchorZ = scriptOrYaw.terrainY;
            }
        } else {
            findGroundHeightWithEffect((R4 *)((u8 *)__repair_hdr_arg0 + 4), ((s16 *)D_80086FAE)[M2C_FIELD(__repair_hdr_arg0, s32 *, 0)]);
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = (s32) M2C_FIELD(__repair_hdr_arg0, s32 *, 0x38);
        }
        {
            s32 laterSpawnDirection;
            s32 laterNegativeZ;

            temp_v1_11 = M2C_FIELD(__repair_hdr_arg0, s32 *, 8);
            if ((s32)((u32)temp_v1_11 - 0x200u) >= frameIndexOrAnchorZ) {
                goto block_153;
            }
            if (var_s5 == 3 && M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) < 0) {
                goto terrain_record_failure;
            }
            var_v0_8 = (s32)((u32)temp_v1_11 - (u32)frameIndexOrAnchorZ);
            var_a2 = var_v0_8 >> 2;
            if (var_a2 < -0x800) {
                var_a2 = -0x800;
            }
            M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = (s32) (frameIndexOrAnchorZ + var_a2);
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x20) = 0;
            if (var_s5 >= 3) {
                M2C_FIELD(__repair_hdr_arg0, u16 *, 0x60) = 0U;
                ((__repair_field_70 *)__repair_hdr_arg0)->value = ((__repair_field_70 *)__repair_hdr_arg0)->value + 1;
            }
            if ((var_s3_2 < __builtin_abs(var_s4) || var_s3_2 < 0) && M2C_FIELD(__repair_hdr_arg0, ActorDescriptor **, 0x80)->scaleLimit != 0 && D_801BE0CA == 0) {
                spawnEffect(M2C_FIELD(__repair_hdr_arg0, s32 *, 4), M2C_FIELD(__repair_hdr_arg0, s32 *, 8), M2C_FIELD(__repair_hdr_arg0, s32 *, 0xC), 1, 1);
            }
            sp48 += 2;
            goto block_154;
        }
terrain_record_failure:
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x50) = temp_v1_11 & ~1;
block_153:
        M2C_FIELD(__repair_hdr_arg0, s32 *, 8) = frameIndexOrAnchorZ;
block_154:
        M2C_FIELD(__repair_hdr_arg0, s16 *, 0x7A) = 0;
    }
terrain_finished:
    if (sp48 & 2) {
        var_a3 = M2C_FIELD(__repair_hdr_arg0, u8 *, 0x48);
    } else {
        var_a3 = M2C_FIELD(__repair_hdr_arg0, u8 *, 0x49);
    }
    if ((s8)var_a3 >= 0) {
        var_a3 = var_s3_2 * var_a3 * 4;
        if (var_a3 > 0x10000) {
            var_a3 = 0x10000;
        }
    } else {
        var_a3 = (s8)-var_a3 << 10;
    }
    if (var_a3 > 0) {
        frameIndexOrAnchorZ = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x40);
        temp_v0_18 = frameIndexOrAnchorZ + var_a3 / 2;
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x40) = temp_v0_18;
        if ((frameIndexOrAnchorZ >> 16) != (temp_v0_18 >> 16)) {
loop_166:
            animationData = M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C);
            var_a2 = (s32)((u8 *)animationData + 1);
            M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C) = (u8 *)var_a2;
            temp_v1_12 = M2C_FIELD(animationData, s8 *, 1);
            if (temp_v1_12 != -1) {
                var_a0 = temp_v1_12;
                if ((s32)var_a0 < 0) {
                    M2C_FIELD(__repair_hdr_arg0, s16 *, 0x7A) = (s16) (0x100 - ((u8)var_a0));
                    goto loop_166;
                }
            } else {
                M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C) = (u8 *) ((u8 *)var_a2 - M2C_FIELD(animationData, u8 *, 2));
            }
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x40) &= 0xFFFF;
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x40) += M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C)[0] << 16;
            sp44 = (s32) M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, u8 **, 0x4C), u8 *, 0);
        }
    }
    if (M2C_FIELD(__repair_hdr_arg0, s32 (**)(u16 *), 0x7C) != NULL) {
        struct { u16 a; u16 b; void *p; s16 c; s16 d; } msg;
        msg.p = __repair_hdr_arg0;
        msg.c = var_s4;
        msg.d = var_s3_2;
        msg.a = sp44;
        msg.b = sp48;
        M2C_FIELD(__repair_hdr_arg0, s32 (**)(u16 *), 0x7C)((u16 *) &msg);
    }
}


