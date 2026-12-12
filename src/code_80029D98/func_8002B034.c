#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 func_80019BFC();
extern s32 func_8002D2F0();
extern u16 D_800881A0[];
extern u8 D_801BE0D4;
typedef struct { u8 r; u8 g; u8 b; } Color;
extern Color D_80085AE4[];
typedef struct { char pad[0xE]; u8 type; } Info;
typedef struct { s32 pad0; s32 x; s32 y; s32 z; char pad10[0x70]; Info *info; } Obj_8002B034;

static inline u32 PackRGB(s32 r, s32 g, s32 b) { return ((b << 16) + (g << 8)) | r; }
#define RGB(c) PackRGB((c).r, (c).g, (c).b)

void func_8002B034(Obj_8002B034 *obj) {
    s32 pad[4];
    s32 i;

    for (i = D_801BE0D4 * 8; i < 0x1000; i += 0x200) {
        func_8002D2F0(obj->x + ((s16)D_800881A0[i] >> 2), obj->y,
                      obj->z + ((s16)D_800881A0[(i + 0x400) & 0xFFF] >> 2),
                      (s16)D_800881A0[i] >> 5,
                      0,
                      (s16)D_800881A0[(i + 0x400) & 0xFFF] >> 5,
                      0, obj->info->type + 0x7C);
    }
    func_80019BFC(obj->x, obj->y, obj->z, RGB(D_80085AE4[obj->info->type]), 0x14);
}

