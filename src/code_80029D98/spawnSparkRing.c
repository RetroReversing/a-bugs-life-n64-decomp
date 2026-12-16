#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 setLightSource();
extern s32 spawnEffectSlot();
extern u16 sinTable[];
extern u8 gEffectPhase;
typedef struct { u8 r; u8 g; u8 b; } Color;
extern Color effectColors[];
typedef struct { char pad[0xE]; u8 type; } Info;
typedef struct { s32 pad0; s32 x; s32 y; s32 z; char pad10[0x70]; Info *info; } Obj_8002B034;

static inline u32 PackRGB(s32 r, s32 g, s32 b) { return ((b << 16) + (g << 8)) | r; }
#define RGB(c) PackRGB((c).r, (c).g, (c).b)

/* Spawns a ring of effect slots around obj, placed on a circle of radius sinTable/4 that starts at gEffectPhase, then sets a light source at obj with the effect colour for its type. */ void spawnSparkRing(Obj_8002B034 *obj) {
    s32 pad[4];
    s32 angle;

    for (angle = gEffectPhase * 8; angle < 0x1000; angle += 0x200) {
        spawnEffectSlot(obj->x + ((s16)sinTable[angle] >> 2), obj->y,
                      obj->z + ((s16)sinTable[(angle + 0x400) & 0xFFF] >> 2),
                      (s16)sinTable[angle] >> 5,
                      0,
                      (s16)sinTable[(angle + 0x400) & 0xFFF] >> 5,
                      0, obj->info->type + 0x7C);
    }
    setLightSource(obj->x, obj->y, obj->z, RGB(effectColors[obj->info->type]), 0x14);
}

