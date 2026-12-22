#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 vecToAngle();

typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    Vec3 pos;
    Vec3 eye;
    Vec3 goal;
    s16 pitch;
    s16 yaw;
} Camera;

/* Eases the camera position toward its goal (1/8 step per frame), then turns yaw and pitch toward the eye-to-goal direction (1/4 step per frame). */
void updateCameraFollow(Camera *cam) {
    s32 dirX, dirY, dirZ;
    s32 delta;
    s32 targetPitch;

    cam->pos.x += (cam->goal.x - cam->pos.x) >> 3;
    cam->pos.y += (cam->goal.y - cam->pos.y) >> 3;
    cam->pos.z += (cam->goal.z - cam->pos.z) >> 3;
    dirX = (cam->eye.x - cam->goal.x) >> 5;
    dirY = (cam->eye.y - cam->goal.y) >> 5;
    dirZ = (cam->eye.z - cam->goal.z) >> 5;
    delta = (vecToAngle(dirX, dirZ) - cam->yaw) & 0xFFF;
    if (delta >= 0x800) {
        delta -= 0x1000;
    }
    cam->yaw = (cam->yaw + (delta >> 2)) & 0xFFF;
    if (dirY < 0) {
        targetPitch = -vecToAngle(dirY * dirY, dirZ * dirZ + dirX * dirX);
    } else {
        targetPitch = -vecToAngle(-dirY * dirY, dirZ * dirZ + dirX * dirX);
    }
    delta = (targetPitch - cam->pitch) & 0xFFF;
    if (delta >= 0x800) {
        delta -= 0x1000;
    }
    cam->pitch = (cam->pitch + (delta >> 2)) & 0xFFF;
}
