#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, pad; } Vec_69EE0;
typedef struct { s16 x, y, z, pad; } SVec_69EE0;
typedef struct {
    s16 count; s16 pad2;
    s16 timer; s16 pad6;
    s32 speed;
    s16 rx, ry, rz, pad12;
    s32 dx, dy, dz;
    s32 mode;
    s32 ox, oy, oz, pad30;
    s32 x, y, z;
    s32 radius;
    Vec_69EE0 pts[32];
    SVec_69EE0 seg[32];
} Obj_69EE0;
typedef struct {
    s32 x, y, z;
    u8 pad0C[0x14];
    s16 view[3][3];
    u8 pad32[0xE];
    s16 mat[3][3];
} Cam_69EE0;
typedef struct {
    s32 x, y, z;
    u8 padC[0x20];
    s32 rx, ry, rz;
    u8 pad38[0x54];
    s16 num;
} Player_69EE0;

void rotMatrixFromAngles(void *, void *);
void updateRopePhysics(s32, Vec_69EE0 *, Vec_69EE0 *, s32, s32);
extern s16 D_8009B800;
extern Cam_69EE0 *gCamera;
extern SVec_69EE0 D_801C53A8[];
extern Obj_69EE0 ropePool[];
extern s32 D_801DCFFC;
extern Player_69EE0 playerPosX;
extern s16 D_801EA2F0[];

int abs(int);

#define SQ(v) ((v) * (v))
#define IS_NEAR(o, rsq) \
    (SQ(((o).x - gCamera->x) / 512) \
     + SQ(((o).z - gCamera->z) / 512) \
     - SQ((o).radius / 16) < (rsq))
#define VIEW_RANGE (D_801DCFFC * 5 / 16)

/* Updates the eight path objects: those near the player follow the player's rotation, and those near the camera are swept along their path segments. */ void updatePathObjects(void) {
    Vec_69EE0 zero;
    Vec_69EE0 vec;
    s32 i;
    s32 rsq;

    rsq = SQ(VIEW_RANGE);
    for (i = 0; i < 8; i++) {
        if (playerPosX.num - 1 == i) {
            s32 rsq2;

            rsq2 = SQ(VIEW_RANGE);

            if (IS_NEAR(ropePool[i], rsq2)) {
                ropePool[i].rx = playerPosX.rx;
                ropePool[i].ry = playerPosX.ry;
                ropePool[i].rz = playerPosX.rz;
                ropePool[i].dx = playerPosX.x - ropePool[i].ox;
                ropePool[i].dy = playerPosX.y - ropePool[i].oy - 0x3A98;
                ropePool[i].dz = playerPosX.z - ropePool[i].oz;
                vec.x = ropePool[i].dx;
                vec.y = ropePool[i].dy;
                vec.z = ropePool[i].dz;
                zero.x = 0;
                zero.y = 0;
                zero.z = 0;
                updateRopePhysics(i, &zero, &vec, 0, ropePool[i].mode);
            }
        } else if (ropePool[i].count > 0) {
            if (ropePool[i].timer < 0) {
                ropePool[i].timer++;
            }
            if (IS_NEAR(ropePool[i], rsq)) {
                vec.x = ((ropePool[i].x - gCamera->x) * gCamera->view[0][0]
                    + (ropePool[i].y - gCamera->y) * gCamera->view[0][1]
                    + (ropePool[i].z - gCamera->z) * gCamera->view[0][2]) / 0x20000;
                vec.y = ((ropePool[i].x - gCamera->x) * gCamera->view[1][0]
                    + (ropePool[i].y - gCamera->y) * gCamera->view[1][1]
                    + (ropePool[i].z - gCamera->z) * gCamera->view[1][2]) / 0x20000;
                vec.z = ((ropePool[i].x - gCamera->x) * gCamera->view[2][0]
                    + (ropePool[i].y - gCamera->y) * gCamera->view[2][1]
                    + (ropePool[i].z - gCamera->z) * gCamera->view[2][2]) / 0x20000;
                if (-ropePool[i].radius < vec.z
                    && abs(vec.x) - ropePool[i].radius < vec.z
                    && vec.z * 120 / 160 > abs(vec.y) - ropePool[i].radius) {
                    s32 off = (i & 3) * 16;
                    s32 s;
                    s32 c;
                    s32 a;
                    Cam_69EE0 *cam;

                    rotMatrixFromAngles(&D_801C53A8[(D_8009B800 + off) & 0x3F], gCamera->mat);
                    {
                        s32 s0 = D_801EA2F0[(D_8009B800 + off) & 0x3F];
                        s32 c0 = D_801EA2F0[(D_8009B800 + off - 0x30) & 0x3F];
                        a = abs(s0);
                        c = c0 / 16 + 0xF80;
                        s = s0 / 16 + 0xF80;
                    }
                    cam = gCamera;
                    cam->mat[0][1] = c * (cam->mat[0][1] * a / 4096) / 4096;
                    {
                        s32 q = cam->mat[1][1] * a / 4096;
                        q += 0x1000;
                        cam->mat[1][1] = q - a;
                    }
                    cam->mat[2][1] = s * (cam->mat[2][1] * a / 4096) / 4096;
                    vec.x = ropePool[i].speed * cam->mat[0][1] / 4096;
                    vec.y = ropePool[i].speed * cam->mat[1][1] / 4096;
                    vec.z = ropePool[i].speed * cam->mat[2][1] / 4096;
                    ropePool[i].seg[ropePool[i].count - 1].x += vec.x >> 6;
                    ropePool[i].seg[ropePool[i].count - 1].y += 0x10 + ((vec.y - ropePool[i].pts[ropePool[i].count - 1].y) >> 5);
                    ropePool[i].seg[ropePool[i].count - 1].z += vec.z >> 6;
                    zero.x = 0;
                    zero.y = 0;
                    zero.z = 0;
                    updateRopePhysics(i, &zero, &vec, 0, -1);
                }
            }
        }
    }
}

