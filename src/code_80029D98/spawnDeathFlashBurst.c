#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 type;
    s32 x, y, z;
} ObjPos;

extern void *spawnEffect(s32 posX, s32 posY, s32 posZ, s32 templateId, s32 paramsId);
extern void setLightSource(s32 x, s32 y, s32 z, s32 color, s32 radius);
extern void playSoundEvent(s32 soundId, void *pos);

/* Spawns 16 alternating effects around obj, lights it, and plays sound 0xD at its position. */
void spawnDeathFlashBurst(ObjPos *obj)
{
    s32 i;

    i = 0;
    do {
        spawnEffect(obj->x, obj->y, obj->z, (i & 1) | 0xC, 5);
        i += 1;
    } while (i < 0x10);
    setLightSource(obj->x, obj->y, obj->z, 0x80C0, 0x1E);
    playSoundEvent(0xD, &obj->x);
}

