#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s32 vecToAngle(s32, s32);
void triggerObjectDialogue();
void triggerVoiceEvent();
void setObjectAnim();
s32 updateDialogueActive(void *);
s32 playSoundEvent();
extern s32 D_80086C10;
extern s32 playerPosX;
extern s32 playerPosZ;
extern char D_801BE0E8[];
extern u16 D_801E1A28;
extern s32 func_800010B0_raw_slot_19;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned char pad_8[4]; int field_C; unsigned char pad_10[4]; int field_14; unsigned char pad_18[4]; int field_1C; int field_20; int field_24; int field_28; unsigned char pad_2C[4]; int field_30; unsigned char pad_34[20]; unsigned char field_48; unsigned char pad_49[19]; unsigned short field_5C; unsigned char pad_5E[2]; short field_60; unsigned char pad_62[14]; int field_70; } __repair_record_arg0;
/* Per-frame update for a follower actor: when its trigger flag is set it starts the follow animation and sound, otherwise it turns the actor toward the playerPosX and restores its saved x/z position. */ /* Per-frame update for an actor that follows the playerPosX: on a trigger flag it starts the follow animation and sound, otherwise it turns the actor toward the playerPosX and moves its position to the stored follow point. */ void func_80000570_raw_slot_05(void *actor, s32 animIndex, s32 cameraSlot, s32 tableIndex, s32 flagIndex) {
    s32 oldAngle;

    s32 angleDelta;

    if (((((__repair_record_arg0*)actor)->field_5C) & 0x1000) && (D_801E1A28 & 8)) {
        if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)actor + 0x80)) + 0x1B)) != 0) {
            s8 *temp;
            (((__repair_record_arg0*)actor)->field_70) = (s32) D_80086C10;
            (*(u8 *)((s8 *)(*(s32 **)((s8 *)actor + 0x80)) + 0x1B)) = 0U;
            setObjectAnim(actor, animIndex, 2);
            (((__repair_record_arg0*)actor)->field_60) = 0;
            (((__repair_record_arg0*)actor)->field_28) = (s32) (((__repair_record_arg0*)actor)->field_4);
            (((__repair_record_arg0*)actor)->field_30) = (s32) (((__repair_record_arg0*)actor)->field_C);
            if (animIndex != 0) {
                (((__repair_record_arg0*)actor)->field_48) = 0xE0;
            }
            temp = (s8 *)&func_800010B0_raw_slot_19;
            (*(s32 *)(temp + 0x138)) += 1;
            *(D_801BE0E8 + flagIndex) = 1;
            playSoundEvent(-0xD, actor + 4);
            (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x130)) = 1;
            (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x148)) = 0x190;
            (*(s32 **)((s8 *)&func_800010B0_raw_slot_19 + 0x140)) = actor;
            if ((*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x138)) != 4) {
                s32 idx0 = tableIndex * 4;
                (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x144)) = (s32) *(s32 *)((u8 *)&func_800010B0_raw_slot_19 + 0x100 + idx0);
            } else {
                s32 idx1 = tableIndex * 4;
                (*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x144)) = (s32) *(s32 *)((u8 *)&func_800010B0_raw_slot_19 + 0x104 + idx1);
            }
        } else if (((*(s32 *)((s8 *)&func_800010B0_raw_slot_19 + 0x148)) == 0) && (updateDialogueActive((void *)((s8 *)actor + 4)) == 0)) {
            triggerObjectDialogue(cameraSlot, actor);
            triggerVoiceEvent((s32) actor);
        }
        (((__repair_record_arg0*)actor)->field_5C) &= 0xEFFF;
    }
    if ((*(u8 *)((s8 *)(*(s32 **)((s8 *)actor + 0x80)) + 0x1B)) == 0) {
        angleDelta = ((vecToAngle((((__repair_record_arg0*)actor)->field_4 - playerPosX), (((__repair_record_arg0*)actor)->field_C - playerPosZ)) - (oldAngle = (((__repair_record_arg0*)actor)->field_14))) + 0x800) & 0xFFF;
        if (angleDelta >= 0x800) {
            angleDelta -= 0x1000;
        }
        (((__repair_record_arg0*)actor)->field_14) = (s32) ((oldAngle + ((s32) ((angleDelta >> 4) + ((u32) angleDelta >> 0x1F)) >> 1)) & 0xFFF);
        (((__repair_record_arg0*)actor)->field_1C) = 0;
        (((__repair_record_arg0*)actor)->field_20) = 0;
        (((__repair_record_arg0*)actor)->field_24) = 0;
        (((__repair_record_arg0*)actor)->field_4) = (s32) (((__repair_record_arg0*)actor)->field_28);
        (((__repair_record_arg0*)actor)->field_C) = (s32) (((__repair_record_arg0*)actor)->field_30);
    }
}

