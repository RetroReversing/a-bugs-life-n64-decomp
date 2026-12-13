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

s32 vecToAngle(s32, s32); /* matched callee */
s32 playSoundEvent(s32, void *);             /* extern */
s32 spawnEffect(s32, s32, s32, s32, s32);     /* extern */
extern s32 runMenuSequence;
extern s32 playerPosX;
extern s32 playerPosZ;

/* Turns an object to face the player and, the first time it triggers, spawns a burst of 8 effects and plays a sound. */ void func_80000788_raw_slot_05(void *obj) {
    s16 *flagPtr;
    s32 temp_s0;
    s32 effectIdx;
    s32 effectCount;

    effectIdx = 0;
    (*(s32 *)((s8 *)obj + 0x14)) = (s32) (vecToAngle((playerPosX - (*(s32 *)((s8 *)obj + 0x28))) >> 5, (playerPosZ - (*(s32 *)((s8 *)obj + 0x30))) >> 5) & 0xFFF);
    (*(s32 *)((s8 *)obj + 0x50)) = (s32) ((*(s32 *)((s8 *)obj + 8)) | 1);
    flagPtr = (void *)(((*(u8 *)((s8 *)(*(s32 **)((s8 *)obj + 0x80)) + 0xF)) * 2)); flagPtr = (void *)((char *)flagPtr + (s32)((&runMenuSequence + 0xe3)));
    if (*flagPtr == 0) {
        *flagPtr = 1;
        effectCount = 0;
        (*(u16 *)((s8 *)obj + 0x6A)) = (u16) ((*(u16 *)((s8 *)obj + 0x6A)) + 0x960);
        do {
            spawnEffect((*(s32 *)((s8 *)obj + 4)), (*(s32 *)((s8 *)obj + 8)), (*(s32 *)((s8 *)obj + 0xC)), effectIdx + 0x15, 0xC);
            effectIdx += 1;
            effectIdx &= -(effectIdx < 3);
            effectCount += 1;
        } while (effectCount < 8);
        (*(s32 *)((s8 *)obj + 0x20)) = -0x400;
        playSoundEvent(0x66, obj + 4);
    }
}

