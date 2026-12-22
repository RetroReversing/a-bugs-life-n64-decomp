#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 spawnEffect(s32, s32, s32, s32, s32);
s32 queueSpriteQuadWhite(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 sinTable[];
extern s32 animFrameStep;
extern u8 D_801BE0CE;
extern u8 *effectRandPtr;
extern s32 playerPos;
extern s32 D_801D8B6C;
extern s32 D_801D8B70;
extern s32 D_801DCFD8;
extern s16 gGroundShadowCount;
typedef struct { s32 x, y, z, w; } Ent_A170;
extern Ent_A170 gGroundShadows[];
typedef struct { s32 x, y, z, w, angle; } Obj_A170;

/* Updates a rising smoke/effect object: while the playerPosX is within range it spawns sparks and drifts upward, otherwise it deactivates the object by setting x to 0x80000000. */ void updateRisingEffect(Obj_A170 *obj, s32 spriteType, s32 fadeAmount) {
    s32 dx, dy, dz;
    s32 b0, b1, b2;
    s16 riseStep;
    s32 listIdx;

    dx = (playerPos - obj->x) >> 8;
    dy = (D_801D8B6C - obj->y) >> 8;
    dz = (D_801D8B70 - obj->z) >> 8;
    if (dx * dx + dy * dy + dz * dz < 0x4C900) {
        if (fadeAmount != 0) {
            fadeAmount = 0x60;
        }
        if (D_801DCFD8 == animFrameStep - 1) {
            queueSpriteQuadWhite(obj->x, obj->y - 0x1A00, obj->z, 0xC0, 0xC0, spriteType, 0x60 - fadeAmount, 0);
            if (gGroundShadowCount < 0x2F) {
                listIdx = gGroundShadowCount;
                gGroundShadows[listIdx].x = obj->x;
                gGroundShadows[listIdx].y = obj->w;
                gGroundShadows[listIdx].z = obj->z;
                gGroundShadows[listIdx].w = 0xBD;
                gGroundShadowCount++;
            }
        }
        if (D_801BE0CE == 0) {
            b0 = obj->x + ((*effectRandPtr++ - 0x80) << 5);
            b1 = obj->y + ((*effectRandPtr++ - 0x80) << 5) - 0x1A00;
            b2 = obj->z + ((*effectRandPtr++ - 0x80) << 5);
            spawnEffect(b0, b1, b2, 0x37, 0xE);
        }
        if ((u32) (obj->angle - 0x800) > 0x800) {
            riseStep = sinTable[obj->angle & 0xFFF] >> 3;
            obj->y -= riseStep / 2;
        } else {
            riseStep = sinTable[obj->angle & 0xFFF] >> 5;
            obj->y -= riseStep / 2;
        }
        if (obj->angle < 0x1400) {
            obj->angle += 0x20;
        }
    } else {
        obj->x = 0x80000000;
    }
}
