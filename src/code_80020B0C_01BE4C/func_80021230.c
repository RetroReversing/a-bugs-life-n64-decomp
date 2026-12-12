#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8000C2A4();

typedef struct { s32 x, y, z; } Vec_80021230;
typedef struct {
    Vec_80021230 pos;
    Vec_80021230 eye;
    Vec_80021230 goal;
    s16 pitch;
    s16 yaw;
} Cam_80021230;

void func_80021230(Cam_80021230 *obj) {
    s32 dx, dy, dz;
    s32 a;
    s32 r;

    obj->pos.x += (obj->goal.x - obj->pos.x) >> 3;
    obj->pos.y += (obj->goal.y - obj->pos.y) >> 3;
    obj->pos.z += (obj->goal.z - obj->pos.z) >> 3;
    dx = (obj->eye.x - obj->goal.x) >> 5;
    dy = (obj->eye.y - obj->goal.y) >> 5;
    dz = (obj->eye.z - obj->goal.z) >> 5;
    a = (func_8000C2A4(dx, dz) - obj->yaw) & 0xFFF;
    if (a >= 0x800) {
        a -= 0x1000;
    }
    obj->yaw = (obj->yaw + (a >> 2)) & 0xFFF;
    if (dy < 0) {
        r = -func_8000C2A4(dy * dy, dz * dz + dx * dx);
    } else {
        r = -func_8000C2A4(-dy * dy, dz * dz + dx * dx);
    }
    a = (r - obj->pitch) & 0xFFF;
    if (a >= 0x800) {
        a -= 0x1000;
    }
    obj->pitch = (obj->pitch + (a >> 2)) & 0xFFF;
}

