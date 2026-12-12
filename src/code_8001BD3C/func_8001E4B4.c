#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8001902C(s32, s32);
void func_8001E154(s32, s32, s32, s32, void *, s32);
void func_8002D2F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_800881A0[];
extern s32 D_80092358;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 padC[0x14];
    s32 angle;
    u8 pad24[0x72];
    u8 count;
    u8 type;
} R;

void func_8001E4B4(R *obj) {
    struct {
        s32 yaw;
        s16 b;
        s16 pitch;
    } sp;
    s32 x;
    s32 y;
    s32 z;
    s32 yaw;
    s32 kind;
    s16 pitch;

    D_80092358 = 0;
    x = obj->x + (D_800881A0[(obj->angle + 0x400) & 0xFFF] >> 2);
    y = obj->y - 0x3200;
    z = obj->z + (D_800881A0[(obj->angle + 0x800) & 0xFFF] >> 2);
    if (obj->type != 2 && obj->type != 4) {
        func_8001E154(x, y, z, obj->angle, &sp, 0x280);
        yaw = sp.yaw;
        pitch = sp.pitch;
    }
    switch (obj->type) {
    case 0:
        kind = 2;
        obj->count++;
        break;
    case 1:
        kind = 5;
        obj->count++;
        break;
    case 2:
        kind = 8;
        yaw = obj->angle;
        pitch = -0x800;
        obj->count++;
        break;
    case 3:
        kind = 0xB;
        obj->count++;
        break;
    case 4:
        kind = 0x2D;
        yaw = obj->angle;
        pitch = -0x800;
        obj->count++;
        break;
    }
    func_8002D2F0(x, y, z, (D_800881A0[yaw] >> 4) * 3, pitch, (D_800881A0[(yaw + 0x400) & 0xFFF] >> 4) * 3, 0x80, kind);
    func_8001902C(2, 0);
}

