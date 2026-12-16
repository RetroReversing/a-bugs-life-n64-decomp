#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 vecToAngle(s32, s32);
M2C_UNK playSoundEvent(M2C_UNK, void *);
M2C_UNK spawnEffect(s32, s32, s32, s32, s32);
extern s32 playerPosX;
extern s32 playerPosZ;

void burstObjectEffects(ActiveObject *obj) {
    s32 effectIndex;
    s32 i;
    s32 facing;

    effectIndex = 0;
    i = 0;
    do {
        spawnEffect(obj->posX, obj->posY, obj->posZ, effectIndex + 0x15, 6);
        effectIndex = effectIndex + 1;
        effectIndex &= -(effectIndex < 3);
        i += 1;
    } while (i < 8);
    playSoundEvent(0x18, &obj->posX);
    if (obj->kind == 0x28) {
        facing = (vecToAngle((s32) (obj->posX - playerPosX) >> 5, (s32) (obj->posZ - playerPosZ) >> 5) + 0x800) & 0xFFF;
    } else {
        facing = obj->spawn->flagsF * 0x10;
    }
    obj->unk10[1] = facing;
}
