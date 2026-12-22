#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 spawnEffectSlot();
extern void playSoundEvent(s32, void *);
extern void *spawnEffect(s32, s32, s32, s32, s32);
extern u16 sinTable[];
extern u8 *effectRandPtr;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    char padC[0x10];
    s32 m1C;
    char pad20[0x8];
    s16 m28;
    s16 m2A;
} Obj_8002B4F4;

#define RAND_BYTE() (*effectRandPtr++)

/* Spawns three sparks spreading out from obj at random speeds, then a burst effect at obj that keeps obj's m28/m2A values, and plays sound 0x69. */ void spawnObjectBurst(Obj_8002B4F4 *obj) {
    s32 angle;
    s32 a, b;
    Obj_8002B4F4 *o;

    for (angle = 0; angle < 0x1000; angle += 0x2AA) {
        spawnEffectSlot(obj->x + ((s16)sinTable[angle] >> 2), obj->y,
                      obj->z + ((s16)sinTable[(angle + 0x400) & 0xFFF] >> 2),
                      (s16)sinTable[angle] >> 5,
                      RAND_BYTE() - 0x400,
                      (s16)sinTable[(angle + 0x400) & 0xFFF] >> 5,
                      (RAND_BYTE() & 0x1F) + 0x80, 0x41);
    }
    a = obj->m28;
    b = obj->m2A;
    o = spawnEffect(obj->x, obj->m1C - 0x400, obj->z, 0x40, 3);
    o->m28 = a;
    o->m2A = b;
    playSoundEvent(0x69, obj);
}

