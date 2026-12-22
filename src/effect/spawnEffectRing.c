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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEvent();
s32 spawnEffectSlot();
extern u16 sinTable;

/* Spawns eight effect slots in a ring around obj using sinTable for the offsets, then sets obj's field at 0x20 and plays a sound at its position. */ void spawnEffectRing(void *obj) {
    u16 *tablePtr;
    s32 angle;
    char *sinPtr;
    u16 sinVal;
    s32 cosIndex;
    s32 const_a;
    s32 const_b;

    angle = 0;
    const_a = -0x10;
    const_b = 0x1E;
    tablePtr = &sinTable;
    { u16 *__fence___base_D_800881A0; __fence___base_D_800881A0 = tablePtr; sinPtr = __fence___base_D_800881A0; } do { } while (0);
    do {
        cosIndex = angle + 0x400;
        sinVal = *(u16 *)sinPtr;
        sinPtr += 0x400;
        angle += 0x200;
        spawnEffectSlot(M2C_FIELD(obj, s32 *, 4), M2C_FIELD(obj, s32 *, 8), M2C_FIELD(obj, s32 *, 0xC), (s32) (sinVal << 0x10) >> 0x15, 0, (s32) (((tablePtr)[cosIndex & 0xFFF]) << 0x10) >> 0x15, const_a, const_b);
    } while (angle < 0x1000);
    M2C_FIELD(obj, s32 *, 0x20) = -0x600;
    do { playSoundEvent(0x14, obj + 4); } while (0);
}

