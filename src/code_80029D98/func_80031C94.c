#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, w; } SV;
typedef struct { s32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
extern void func_800162E4(SV *, SV *);
extern V3 D_8009B820[];
extern s32 D_801C33EC;

s32 func_80031C94(s32 *best, s32 *outD0, s32 *outD1, SV *outN, V3 *pos, S3 *vel) {
    SV n;
    SV e;
    V3 hit;
    s32 i;
    s32 ret;
    s32 d0, d1, frac;

    n.y = 0;
    if (D_801C33EC == 0) {
        return 0;
    }
    ret = 0;
    for (i = 0; i < D_801C33EC; i += 2) {
        n.x = D_8009B820[i].z - D_8009B820[i + 1].z;
        n.z = D_8009B820[i + 1].x - D_8009B820[i].x;
        func_800162E4(&n, &n);
        {
            s32 nx = n.x;
            s32 nz = n.z;
            n.x = nx * 4;
            n.z = nz * 4;
        }
        d0 = (n.x * (pos->x - (D_8009B820[i].x << 5)) + n.z * (pos->z - (D_8009B820[i].z << 5))) >> 14;
        if (d0 >= 0) {
            d1 = (n.x * (pos->x + vel->x - (D_8009B820[i].x << 5)) + n.z * (pos->z + vel->z - (D_8009B820[i].z << 5))) >> 14;
            if (d1 < 0) {
                e.x = D_8009B820[i + 1].x - D_8009B820[i].x;
                e.z = D_8009B820[i + 1].z - D_8009B820[i].z;
                hit.x = pos->x + vel->x * d0 / (d0 - d1);
                hit.z = pos->z + vel->z * d0 / (d0 - d1);
                if (e.x * (hit.x - (D_8009B820[i].x << 5)) + e.z * (hit.z - (D_8009B820[i].z << 5)) >= -0x2000) {
                    if (-e.x * (hit.x - (D_8009B820[i + 1].x << 5)) - e.z * (hit.z - (D_8009B820[i + 1].z << 5)) >= -0x2000) {
                        frac = (d0 << 14) / (d0 - d1);
                        if (frac < *best) {
                            *outD0 = d0;
                            *outD1 = d1;
                            ret = 1;
                            *outN = n;
                            *best = frac;
                        }
                    }
                }
            }
        }
    }
    return ret;
}

