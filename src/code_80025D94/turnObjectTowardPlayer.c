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

s32 vecToAngle(s32, s32);                        /* extern */
extern s32 playerPosX;
extern s32 playerPosZ;

/* Turns the object's heading (offset 0x14) a step toward the player's position, wrapping the difference to +/-half a turn. */ void turnObjectTowardPlayer(const void *owner) {
    s32 angleDelta;
    void *obj;

    obj = M2C_FIELD(owner, void **, 4);
    angleDelta = ((vecToAngle(M2C_FIELD(obj, const s32 *, 4) - playerPosX, M2C_FIELD(obj, const s32 *, 0xC) - playerPosZ) - (M2C_FIELD(obj, const s32 *, 0x14))) + 0x800) & 0xFFF;
    if (angleDelta >= 0x800) {
        angleDelta -= 0x1000;
    }
    M2C_FIELD(obj, s32 *, 0x14) = (s32) (((M2C_FIELD(obj, const s32 *, 0x14)) + ((s32) ((angleDelta >> 4) + ((u32) angleDelta >> 0x1F)) >> 1)) & 0xFFF);
}

