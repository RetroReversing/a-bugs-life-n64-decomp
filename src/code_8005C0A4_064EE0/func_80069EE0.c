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

void func_8001554C(void *, void *);
void func_8006865C(s32, Vec_69EE0 *, Vec_69EE0 *, s32, s32);
extern s16 D_8009B800;
extern Cam_69EE0 *D_8009B808;
extern SVec_69EE0 D_801C53A8[];
extern Obj_69EE0 D_801D2370[];
extern s32 D_801DCFFC;
extern Player_69EE0 D_801E1998;
extern s16 D_801EA2F0[];

int abs(int);

#define SQ(v) ((v) * (v))
#define IS_NEAR(o, rsq) \
    (SQ(((o).x - D_8009B808->x) / 512) \
     + SQ(((o).z - D_8009B808->z) / 512) \
     - SQ((o).radius / 16) < (rsq))
#define VIEW_RANGE (D_801DCFFC * 5 / 16)

void func_80069EE0(void) {
    Vec_69EE0 zero;
    Vec_69EE0 vec;
    s32 i;
    s32 rsq;

    rsq = SQ(VIEW_RANGE);
    for (i = 0; i < 8; i++) {
        if (D_801E1998.num - 1 == i) {
            s32 rsq2;

            rsq2 = SQ(VIEW_RANGE);

            if (IS_NEAR(D_801D2370[i], rsq2)) {
                D_801D2370[i].rx = D_801E1998.rx;
                D_801D2370[i].ry = D_801E1998.ry;
                D_801D2370[i].rz = D_801E1998.rz;
                D_801D2370[i].dx = D_801E1998.x - D_801D2370[i].ox;
                D_801D2370[i].dy = D_801E1998.y - D_801D2370[i].oy - 0x3A98;
                D_801D2370[i].dz = D_801E1998.z - D_801D2370[i].oz;
                vec.x = D_801D2370[i].dx;
                vec.y = D_801D2370[i].dy;
                vec.z = D_801D2370[i].dz;
                zero.x = 0;
                zero.y = 0;
                zero.z = 0;
                func_8006865C(i, &zero, &vec, 0, D_801D2370[i].mode);
            }
        } else if (D_801D2370[i].count > 0) {
            if (D_801D2370[i].timer < 0) {
                D_801D2370[i].timer++;
            }
            if (IS_NEAR(D_801D2370[i], rsq)) {
                vec.x = ((D_801D2370[i].x - D_8009B808->x) * D_8009B808->view[0][0]
                    + (D_801D2370[i].y - D_8009B808->y) * D_8009B808->view[0][1]
                    + (D_801D2370[i].z - D_8009B808->z) * D_8009B808->view[0][2]) / 0x20000;
                vec.y = ((D_801D2370[i].x - D_8009B808->x) * D_8009B808->view[1][0]
                    + (D_801D2370[i].y - D_8009B808->y) * D_8009B808->view[1][1]
                    + (D_801D2370[i].z - D_8009B808->z) * D_8009B808->view[1][2]) / 0x20000;
                vec.z = ((D_801D2370[i].x - D_8009B808->x) * D_8009B808->view[2][0]
                    + (D_801D2370[i].y - D_8009B808->y) * D_8009B808->view[2][1]
                    + (D_801D2370[i].z - D_8009B808->z) * D_8009B808->view[2][2]) / 0x20000;
                if (-D_801D2370[i].radius < vec.z
                    && abs(vec.x) - D_801D2370[i].radius < vec.z
                    && vec.z * 120 / 160 > abs(vec.y) - D_801D2370[i].radius) {
                    s32 off = (i & 3) * 16;
                    s32 s;
                    s32 c;
                    s32 a;
                    Cam_69EE0 *cam;

                    func_8001554C(&D_801C53A8[(D_8009B800 + off) & 0x3F], D_8009B808->mat);
                    {
                        s32 s0 = D_801EA2F0[(D_8009B800 + off) & 0x3F];
                        s32 c0 = D_801EA2F0[(D_8009B800 + off - 0x30) & 0x3F];
                        a = abs(s0);
                        c = c0 / 16 + 0xF80;
                        s = s0 / 16 + 0xF80;
                    }
                    cam = D_8009B808;
                    cam->mat[0][1] = c * (cam->mat[0][1] * a / 4096) / 4096;
                    {
                        s32 q = cam->mat[1][1] * a / 4096;
                        q += 0x1000;
                        cam->mat[1][1] = q - a;
                    }
                    cam->mat[2][1] = s * (cam->mat[2][1] * a / 4096) / 4096;
                    vec.x = D_801D2370[i].speed * cam->mat[0][1] / 4096;
                    vec.y = D_801D2370[i].speed * cam->mat[1][1] / 4096;
                    vec.z = D_801D2370[i].speed * cam->mat[2][1] / 4096;
                    D_801D2370[i].seg[D_801D2370[i].count - 1].x += vec.x >> 6;
                    D_801D2370[i].seg[D_801D2370[i].count - 1].y += 0x10 + ((vec.y - D_801D2370[i].pts[D_801D2370[i].count - 1].y) >> 5);
                    D_801D2370[i].seg[D_801D2370[i].count - 1].z += vec.z >> 6;
                    zero.x = 0;
                    zero.y = 0;
                    zero.z = 0;
                    func_8006865C(i, &zero, &vec, 0, -1);
                }
            }
        }
    }
}

