#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Pos34978;

typedef struct {
    /* 0x00 */ s32 x, y, z;
    /* 0x0C */ union {
        Pos34978 position;
        struct {
            s32 x, y, z;
            s16 rotX, rotY;
        } components;
    } target;
    /* 0x1C */ s16 rotZ;
    /* 0x1E */ s16 dist;
    /* 0x20 */ s16 angle;
    /* 0x22 */ u16 flags;
    /* 0x24 */ s16 lead;
    /* 0x26 */ s16 pad26[2];
    /* 0x2A */ s16 pitch;
    /* 0x2C */ s16 shake;
    /* 0x2E */ s16 height;
} Cam213AC;
typedef struct { s32 dist, altDist, range, lift; } CamMode213AC;
typedef struct { s32 x, y, z, pad; } Vec213AC;
typedef struct { s32 x, y, z; } Vec3_C;
typedef struct { u8 hit, ground; } Flags_C;
typedef struct { s32 a, b, c; s16 x, y, z, w; } Ang213AC;
extern CamMode213AC D_80085CC0[];
extern s16 sinTable[];
extern s32 D_80091F24;
extern s32 D_800990C4;
extern s32 D_80099330;
extern u8 *effectRandPtr;
extern s32 D_801BE0E0;
extern Flags_C D_801C5748;
extern s32 D_801D1A90;
extern s32 D_801D3E78;
extern s32 D_801DDE88;
extern s16 D_801E0630;
extern s32 playerPosX;
extern s32 playerPosY[];
extern s32 playerPosZ;
extern s32 D_801E19B8;
extern s32 D_801E19D0;
typedef struct { s16 value; } __repair_global_s16;
extern __repair_global_s16 D_801E1A1C;
extern s16 D_801E1A20;
extern s16 currentRowIndex;
extern u16 padButtons;
extern s16 D_801EA250;
extern s32 gameState;
s32 vecToAngle(s32, s32);
void clampTurnRate(s16 *);
void moveObjectWithCollision(Pos34978 *, Vec3_C *, Flags_C *, s32);
s32 findGroundHeight(Pos34978 *);
int abs(int);

/* Per-frame camera update: swings the camera behind the player's heading, keeps it at a set distance and height above the ground, and eases its position and look angles toward the player. */ void updateOrbitCamera(Cam213AC *cam) {
    Vec213AC unused;
    Pos34978 old;
    Vec3_C vel;
    Vec213AC saved;
    Ang213AC ang;
    s8 pad[8];
    s32 mode;
    s32 timer;
    s32 curDist;
    s32 desiredDistance;
    s32 range;
    s32 s0;
    s32 s1;
    s32 s3;
    s32 diff;
    s32 step;
    s32 v;
    s32 len;
    s32 v2;
    s32 dx, dy, dz;

    s3 = 0;
    timer = (s16)cam->flags >> 8;
    mode = cam->flags & 0xFF;
    if (timer != 0) {
        cam->flags -= 0x100;
    }
    if (padButtons & 0x40) {
        desiredDistance = D_80085CC0[mode].altDist;
    } else {
        desiredDistance = D_80085CC0[mode].dist;
    }
    range = D_80085CC0[mode].range;
    s0 = D_80085CC0[mode].lift;
    if (D_801E1A20 == 0x13) {
        desiredDistance = 0xBB8;
        s0 = 0x6000;
    }
    curDist = cam->dist;
    if (padButtons & 0x400) {
        u16 f;
        D_80091F24 = 2;
        timer = 0x10;
        clampTurnRate(&D_801EA250);
        desiredDistance = 0x258;
        range = 0x27100;
f = cam->flags;
s3 = 0;
s0 = 0x3000;
f |= 0x1000;
*(u16 *)((u8 *)cam + 0x22) = f;
diff = (D_801E19B8 - cam->angle) & 0xFFF;
        step = 0x50;
        if (padButtons & 0x40) {
            s3 = 0x3000;
            s0 = 0x1000;
        }
        if (padButtons & 0x10) {
            s0 = 0x8000;
        }
    } else {
        diff = D_801D1A90;
        if (D_801BE0E0 != 0) {
            diff = 0;
        }
        if (diff != 0) {
            v2 = D_801E19D0;
        } else {
            v2 = padButtons & 0xF0;
        }
        if (v2 == 0 || currentRowIndex != 0) {
            diff = (D_801E19B8 - cam->angle) & 0xFFF;
            if (abs(D_801E19B8 - cam->angle) >= 0x181) {
                if (D_80099330 < 0x50) {
                    D_80099330 = D_80099330 + 1;
                } else if (D_80099330 < 0xC8) {
                    D_80099330 = D_80099330 + 2;
                }
            } else if (D_80099330 >= 0x29) {
                D_80099330 = D_80099330 - 4;
            }
            if (D_801D1A90 == 0 || (step = 0, D_801BE0E0 != 0)) {
                D_801D3E78++;
                step = 0;
                if (D_801D3E78 >= 0x1F) {
                    D_801D3E78 = 0x1E;
                    step = 0x1E;
                }
            }
        } else {
            D_801D3E78 = 0;
            diff = (vecToAngle(playerPosX - cam->x, playerPosZ - cam->z) - cam->angle) & 0xFFF;
            D_80099330 = 0x28;
            if (gameState == 8) {
                step = 0x64;
            } else {
                step = 0x28;
                if (D_801D1A90 != 0 && D_801BE0E0 == 0) {
                    step = 0x14;
                }
            }
        }
    }
    if (D_800990C4 < s3) {
        D_800990C4 += 0x480;
    }
    if (s3 < D_800990C4) {
        D_800990C4 -= 0x480;
    }
    if (D_801DDE88 < s0) {
        D_801DDE88 += 0x200;
    }
    if (s0 < D_801DDE88) {
        D_801DDE88 -= 0x200;
    }
    s3 = D_800990C4;
    s0 = D_801DDE88;
    if (diff >= 0x801) {
        diff = 0x1000 - diff;
        if (step < diff) {
            diff = step;
        }
        cam->angle -= diff / 2;
    } else if (step < diff) {
        cam->angle += (u32)step >> 1;
    } else {
        cam->angle += diff / 2;
    }
    if (!(padButtons & 0x400) && D_801D1A90 != 0 && D_801BE0E0 == 0) {
        if (padButtons & 2) {
            cam->angle -= 0x18;
        }
        if (padButtons & 4) {
            cam->angle += 0x18;
        }
        cam->angle &= 0xFFF;
    }
    diff = vecToAngle(playerPosX - cam->target.components.x, playerPosZ - cam->target.components.z) & 0xFFF;
    v = diff - cam->angle;
    if (((v + 0x100) & 0xFFF) >= 0x201) {
        if ((v & 0xFFF) >= 0x801) {
            cam->angle = (diff + 0xFF) & 0xFFF;
        } else {
            cam->angle = (diff - 0xFF) & 0xFFF;
        }
    }
    cam->angle &= 0xFFF;
    old.x = cam->target.components.x;
    old.y = cam->target.components.y;
    old.z = cam->target.components.z;
    {
        s32 rise = (sinTable[(cam->pitch + 0x800) & 0xFFF] * curDist) >> 9;
        rise -= 0x200;
        cam->target.components.y = playerPosY[0] + rise;
    }
    len = (sinTable[(cam->pitch + 0x400) & 0xFFF]);
    len *= curDist;
    len >>= 14;
    cam->target.components.x = playerPosX - ((sinTable[cam->angle & 0xFFF] * len) >> 9);
    cam->target.components.z = playerPosZ - ((sinTable[(cam->angle + 0x400) & 0xFFF] * len) >> 9);
    diff = findGroundHeight(&cam->target.position);
    if (diff == 0x80000000) {
        diff = cam->target.components.y - 1;
    }
    if (diff < cam->target.components.y) {
        if (cam->pitch < 0x400) {
            cam->pitch += 0x10;
        }
    }
    if (cam->target.components.y + 0x1000 < diff) {
        if (cam->pitch > 0) {
            cam->pitch -= 0x10;
        }
    }
    if (cam->pitch >= 0x1F5) {
        if (cam->dist >= 0x15F) {
            cam->dist -= 0x10;
        }
    }
    if (cam->pitch < 0x180) {
        if (cam->dist < desiredDistance) {
            cam->dist += 0x10;
        }
        if (cam->pitch < 0x180) {
            if (desiredDistance < cam->dist) {
                cam->dist -= 0x10;
            }
        }
    }
    if (playerPosY[0] - 0x200 < cam->target.components.y) {
        cam->target.components.y = playerPosY[0] - 0x200;
    }
    cam->target.components.y -= s0;
    vel.x = (cam->target.components.x - old.x) / 2;
    vel.y = (cam->target.components.y - old.y) / 2;
    vel.z = (cam->target.components.z - old.z) / 2;
    if (vel.x > 0x1000) {
        vel.x = 0x1000;
    }
    if (vel.x < -0x1000) {
        vel.x = -0x1000;
    }
    if (vel.y > 0x1000) {
        vel.y = 0x1000;
    }
    if (vel.y < -0x1000) {
        vel.y = -0x1000;
    }
    if (vel.z > 0x1000) {
        vel.z = 0x1000;
    }
    if (vel.z < -0x1000) {
        vel.z = -0x1000;
    }
    dx = (playerPosX - cam->x) >> 5;
    dy = (playerPosY[0] - cam->y) >> 5;
    dz = (playerPosZ - cam->z) >> 5;
    if ((dx * dx + dy * dy + dz * dz < range) & (timer == 0)) {
        saved.x = old.x;
        saved.y = old.y;
        saved.z = old.z;
        moveObjectWithCollision(&old, &vel, &D_801C5748, 0x10);
        if (abs(vel.x) < 0x200 && vel.y < 0x200 && ((abs(vel.z) < 0x200) & (timer == 0))) {
            cam->target.components.x = saved.x;
            cam->target.components.y = saved.y;
            cam->target.components.z = saved.z;
        } else {
            cam->target.components.x = old.x;
            cam->target.components.y = old.y;
            cam->target.components.z = old.z;
        }
    }
    if (playerPosY[0] - 0x200 < cam->target.components.y) {
        cam->target.components.y = playerPosY[0] - 0x200;
    }
    if (D_801E19D0 == 0) {
        if (cam->lead < 0x20) {
            cam->lead++;
        }
    } else {
        if (cam->lead > 0) {
            cam->lead--;
        }
    }
    {
        s32 lookX;
        s32 h;
h = cam->dist * 4 - 0x3E10;
s3 = playerPosY[0] + h - cam->height - s3;
lookX = playerPosX + ((sinTable[cam->target.components.rotY & 0xFFF] * cam->lead) >> 6);
s3 = (s3 - cam->y) >> 5;
s1 = playerPosZ + ((sinTable[(cam->target.components.rotY + 0x400) & 0xFFF] * cam->lead) >> 6);
        lookX = (lookX - cam->x) >> 5;
        s1 = (s1 - cam->z) >> 5;
        ang.y = vecToAngle(lookX, s1);
        if (s3 < 0) {
            ang.x = -vecToAngle(s3 * s3, s1 * s1 + lookX * lookX);
        } else {
            ang.x = -vecToAngle(-s3 * s3, s1 * s1 + lookX * lookX);
        }
    }
    {
    s32 px;
    s32 tx;
    if (padButtons & 0x100) {
        if (padButtons & 0x200) {
        tx = cam->target.components.x;
        px = cam->x;
        s0 = tx - px;
        s1 = cam->target.components.z - cam->z;
        } else {
        tx = cam->target.components.x;
        px = cam->x;
        s0 = tx - px;
        s1 = cam->target.components.z - cam->z;
        }
    } else {
    tx = cam->target.components.x;
    px = cam->x;
    s0 = tx - px;
    s1 = cam->target.components.z - cam->z;
    }
    px += (s0 >> 2) / 2;
    cam->x = px;
    cam->y += ((cam->target.components.y - cam->y) >> 2) / 2;
    cam->z += (s1 >> 2) / 2;
    }
    if (cam->shake == 1) {
        ang.x += (*effectRandPtr++ - 0x80) >> 2;
    }
    diff = (ang.x - cam->target.components.rotX) & 0xFFF;
    if (diff >= 0x800) {
        diff -= 0x1000;
    }
    cam->target.components.rotX = (cam->target.components.rotX + (diff >> 2) / 2) & 0xFFF;
    diff = (ang.y - cam->target.components.rotY) & 0xFFF;
    if (diff >= 0x800) {
        diff -= 0x1000;
    }
    if (abs(diff) < 8) {
        D_801E0630 = 0;
    } else {
        if (diff < 0) {
            if (D_801E0630 < 0) {
                D_801E0630 = 0;
            }
            if (D_801E0630 < 0x20) {
                D_801E0630++;
            }
        }
        if (diff > 0) {
            if (D_801E0630 > 0) {
                D_801E0630 = 0;
            }
            if (D_801E0630 >= -0x1F) {
                D_801E0630--;
            }
        }
    }
    cam->target.components.rotY = (cam->target.components.rotY + diff / 8) & 0xFFF;
    if (D_801E1A1C.value < -0x1000) {
        cam->target.components.rotX += sinTable[((D_801E1A1C.value + 0x1800) * 2) & 0xFFE] >> 10;
    }
}

