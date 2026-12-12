#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s16 D_8009BFD0;
extern s16 D_8009BFD2;
extern s16 D_8009BFD4;
extern s16 D_8009BFD6;
extern s16 D_8009BFD8;
extern s16 D_8009BFDA;
extern s16 D_8009BFDC;
extern s16 D_8009BFDE;
extern s16 D_8009BFE0;
extern s16 *D_801E1790[];
int abs(int);

typedef struct { s32 x, y, z, pad; } Vec4;
typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    s32 id;
    char pad4[0x62];
    s16 yoff;
    s16 pad68;
    s16 range;
    char pad6C[0x14];
    Vec3 *pos;
} Obj;

s32 func_8000C2E4(Vec3 *arg0, Obj *arg1) {
    Vec4 d;
    Vec4 r;

    if (*D_801E1790[arg1->id] != 0) {
        d.x = (arg1->pos->x << 5) - arg0->x;
        d.y = (arg1->pos->y << 5) + arg1->yoff - arg0->y;
        d.z = (arg1->pos->z << 5) - arg0->z;
        r.z = (d.x * D_8009BFDC + d.y * D_8009BFDE + d.z * D_8009BFE0) / 0x20000;
        if (-arg1->range < r.z) {
            r.x = (d.x * D_8009BFD0 + d.y * D_8009BFD2 + d.z * D_8009BFD4) / 0x20000;
            if (abs(r.x) - arg1->range < r.z) {
                r.y = (d.x * D_8009BFD6 + d.y * D_8009BFD8 + d.z * D_8009BFDA) / 0x20000;
                if (abs(r.y) - arg1->range < r.z) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

