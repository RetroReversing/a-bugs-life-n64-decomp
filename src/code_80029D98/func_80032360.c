#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w; } Vec32_2360;
typedef struct { s16 x, y, z, w; } Vec16_2360;
typedef struct { s16 nx, ny, nz; s16 px, py, pz; s16 e0, e1, e2, e3, e4, e5; } Face_2360;
typedef struct { s32 x, y, z; u8 pad[0x24]; } Obj_2360;
typedef struct { s32 index; Face_2360 *face; Vec16_2360 n; } Hit_2360;

void func_800306E0(void *, void *, void *);
void func_800307BC(void *, void *, void *);
void func_800308A8(void *, void *, void *);
void func_80030984(void *, void *, void *);
s32 func_80031C94(s32 *, s32 *, s32 *, Vec16_2360 *, Vec32_2360 *, Vec16_2360 *);
s32 func_80031FE8(s32, s32, s32, s32, s32, s32, s32, s32, s32, void *);
extern u8 D_80099610[];
extern s32 D_801BE0F4;
extern s16 D_801BE5F0[];
extern Face_2360 *D_801D1B18[];
extern Obj_2360 D_801E1F08[];

s32 func_80032360(Vec16_2360 *vel, Vec32_2360 *pos, Vec32_2360 *arg2, Hit_2360 *hit) {
    Vec32_2360 p;
    Vec32_2360 from;
    Vec32_2360 to;
    Vec32_2360 start;
    Vec16_2360 normal;
    Vec16_2360 v;
    s32 best;
    s32 d0;
    s32 d1;
    Face_2360 *face;
    Face_2360 *hitFace;
    s16 hitIdx;
    s16 prev;
    s16 count;
    s32 i;
    s16 idx;
    s32 a;
    s32 b;
    s32 den;

    count = 0;
    best = 0x7FFFFFFF;
    prev = -1;
    for (i = 0; i < D_801BE0F4; i++) {
        if (hit->face != D_801D1B18[i]) {
            face = D_801D1B18[i];
            idx = D_801BE5F0[i];
            if (idx != prev) {
                start = *pos;
                v = *vel;
                from.x = start.x - D_801E1F08[idx].x;
                from.y = start.y - D_801E1F08[idx].y;
                from.z = start.z - D_801E1F08[idx].z;
                to.x = start.x + v.x - D_801E1F08[idx].x;
                to.y = start.y + v.y - D_801E1F08[idx].y;
                to.z = start.z + v.z - D_801E1F08[idx].z;
                prev = idx;
            }
            b = (face->nx * (to.x - (face->px << 5)) + face->ny * (to.y - (face->py << 5)) + face->nz * (to.z - (face->pz << 5))) >> 14;
            if (b < 0) {
                a = (face->nx * (from.x - (face->px << 5)) + face->ny * (from.y - (face->py << 5)) + face->nz * (from.z - (face->pz << 5))) >> 14;
                if (a >= 0) {
                    den = a - b;
                    p.x = start.x - D_801E1F08[idx].x + v.x * a / den;
                    p.y = start.y - D_801E1F08[idx].y + v.y * a / den;
                    p.z = start.z - D_801E1F08[idx].z + v.z * a / den;
                    if ((s16)func_80031FE8((p.x >> 5) - face->px, (p.y >> 5) - face->py, (p.z >> 5) - face->pz,
                                           face->e0, face->e1, face->e2, face->e3, face->e4, face->e5, face)) {
                        s32 t = (a << 14) / den;
                        if (t < best) {
                            d0 = a;
                            d1 = b;
                            best = t;
                            normal = *(Vec16_2360 *)face;
                            count++;
                            hitFace = face;
                            hitIdx = idx;
                        }
                    }
                }
            }
        }
    }
    if (func_80031C94(&best, &d0, &d1, &normal, pos, vel) == 1) {
        count++;
    }
    if (count > 0) {
        d1 -= 0xC0;
        d0 >>= 3;
        d1 >>= 3;
        pos->x += vel->x * d0 / (d0 - d1);
        pos->y += vel->y * d0 / (d0 - d1);
        pos->z += vel->z * d0 / (d0 - d1);
        vel->x -= vel->x * d0 / (d0 - d1);
        vel->y -= vel->y * d0 / (d0 - d1);
        vel->z -= vel->z * d0 / (d0 - d1);
        if (normal.y >= -0x2000) {
            if (hit != (Hit_2360 *)D_80099610) {
                func_800307BC(&normal, vel, vel);
            } else {
                func_80030984(&normal, vel, vel);
            }
            hit->n = normal;
            hit->n.w = 1;
            if (hit != (Hit_2360 *)D_80099610) {
                func_800306E0(&normal, arg2, arg2);
            } else {
                func_800308A8(&normal, arg2, arg2);
            }
            vel->x += normal.x / 0x400;
            vel->y += normal.y / 0x400;
            vel->z += normal.z / 0x400;
            arg2->x += normal.x / 0x400;
            arg2->z += normal.z / 0x400;
        } else {
            func_80030984(&normal, vel, vel);
            func_800308A8(&normal, arg2, arg2);
        }
        if (normal.y < -0x2000) {
            hit->face = hitFace;
            hit->index = hitIdx;
            return 1;
        }
        return 2;
    }
    pos->x += vel->x;
    pos->y += vel->y;
    pos->z += vel->z;
    return 0;
}

