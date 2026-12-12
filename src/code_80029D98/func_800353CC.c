#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { Vec3s n, p, e1, e2; } Tri;
typedef struct { s32 x, y, z; char pad[0x24]; } Row;
extern Vec3s D_801D8788;
extern s32 D_801BE0F4;
extern s16 D_801BE5F0[];
extern s16 D_801D1A8C;
extern Tri *D_801D1B18[];
extern s16 D_801D87C8;
extern Row D_801E1F08[];
void *func_8000C570();
s16 func_80031AC0();

s32 func_800353CC(s32 *pos) {
    s32 best;
    Vec3s *out;
    s32 prev;
    Vec3s *out2;
    s32 best2;
    s32 i;
    s32 x, z, hit, d;
    s32 idx;
    Tri *t;

    best = 0x7FFFFFFF;
    prev = -1;
    out = func_8000C570(0);
    out2 = out + 2;
    best2 = 0x80000000;
    for (i = 0; i < D_801BE0F4; i++) {
        idx = D_801BE5F0[i];
        t = D_801D1B18[i];
        if (idx != prev) {
            prev = idx;
            x = (pos[0] - D_801E1F08[idx].x) >> 5;
            z = (pos[2] - D_801E1F08[idx].z) >> 5;
        }
        hit = 0;
        if (t->n.y < 0) {
            if (func_80031AC0(x, z, t->p.x, t->p.z, t->p.x + t->e1.x, t->p.z + t->e1.z) &&
                func_80031AC0(x, z, t->p.x + t->e2.x, t->p.z + t->e2.z, t->p.x, t->p.z)) {
                hit = func_80031AC0(x, z, t->p.x + t->e1.x, t->p.z + t->e1.z, t->p.x + t->e2.x, t->p.z + t->e2.z) != 0;
            }
        } else if (t->n.y > 0) {
            if (func_80031AC0(x, z, t->p.x + t->e1.x, t->p.z + t->e1.z, t->p.x, t->p.z) &&
                func_80031AC0(x, z, t->p.x, t->p.z, t->p.x + t->e2.x, t->p.z + t->e2.z) &&
                func_80031AC0(x, z, t->p.x + t->e2.x, t->p.z + t->e2.z, t->p.x + t->e1.x, t->p.z + t->e1.z)) {
                hit = 2;
            }
        }
        if (hit) {
            d = (t->n.x * (x - t->p.x) + t->n.z * (z - t->p.z)) * 8 / -t->n.y * 4;
            d += (t->p.y << 5) + D_801E1F08[idx].y;
            if (d >= pos[1] && d < best && hit == 1) {
                best = d;
                *out = t->n;
                D_801D1A8C = idx;
            } else if (d < pos[1] && d >= best2 && (d != best2 || t->n.y > out2->y)) {
                *out2 = t->n;
                best2 = d;
                D_801D87C8 = idx;
            }
        }
    }
    if (best2 != 0x80000000 && out2->y < 0) {
        pos[1] = best2 + 0xC80;
        D_801D8788 = *out2;
        D_801D1A8C = D_801D87C8;
        return 0;
    }
    if (best != 0x7FFFFFFF) {
        D_801D8788 = *out;
        pos[1] = best + 0xC80;
    } else {
        pos[1] = 0x80000000;
        D_801D8788.y = 0x1000;
    }
    return 0;
}

