#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 x, y, z, w; } SV;
typedef struct { s32 x, y, z; } V3;
typedef struct { s16 x, y, z; } S3;
extern void normalizeVec3s16(SV *, SV *);
extern V3 wallPoints[];
extern s32 wallPointCount;

/* Sweeps the position along vel against the wall segments (pairs of wallPoints) and keeps the earliest hit fraction in *best; returns 1 if a hit is nearer. */
s32 func_80031C94(s32 *best, s32 *outD0, s32 *outD1, SV *outN, V3 *pos, S3 *vel) {
    SV normal;
    SV edge;
    V3 hitPos;
    s32 i;
    s32 hit;
    s32 startDist, endDist, hitFrac;

    normal.y = 0;
    if (wallPointCount == 0) {
        return 0;
    }
    hit = 0;
    for (i = 0; i < wallPointCount; i += 2) {
        normal.x = wallPoints[i].z - wallPoints[i + 1].z;
        normal.z = wallPoints[i + 1].x - wallPoints[i].x;
        normalizeVec3s16(&normal, &normal);
        {
            s32 nx = normal.x;
            s32 nz = normal.z;
            normal.x = nx * 4;
            normal.z = nz * 4;
        }
        startDist = (normal.x * (pos->x - (wallPoints[i].x << 5)) + normal.z * (pos->z - (wallPoints[i].z << 5))) >> 14;
        if (startDist >= 0) {
            endDist = (normal.x * (pos->x + vel->x - (wallPoints[i].x << 5)) + normal.z * (pos->z + vel->z - (wallPoints[i].z << 5))) >> 14;
            if (endDist < 0) {
                edge.x = wallPoints[i + 1].x - wallPoints[i].x;
                edge.z = wallPoints[i + 1].z - wallPoints[i].z;
                hitPos.x = pos->x + vel->x * startDist / (startDist - endDist);
                hitPos.z = pos->z + vel->z * startDist / (startDist - endDist);
                if (edge.x * (hitPos.x - (wallPoints[i].x << 5)) + edge.z * (hitPos.z - (wallPoints[i].z << 5)) >= -0x2000) {
                    if (-edge.x * (hitPos.x - (wallPoints[i + 1].x << 5)) - edge.z * (hitPos.z - (wallPoints[i + 1].z << 5)) >= -0x2000) {
                        hitFrac = (startDist << 14) / (startDist - endDist);
                        if (hitFrac < *best) {
                            *outD0 = startDist;
                            *outD1 = endDist;
                            hit = 1;
                            *outN = normal;
                            *best = hitFrac;
                        }
                    }
                }
            }
        }
    }
    return hit;
}
