#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, w, h; } R4;
typedef struct { s32 x; s32 p4; s32 y; s32 pc; s32 *ptr; s32 x2; s32 p18; s32 y2; s32 p20; s32 w; s32 h; s16 en; s16 p2e; } EntB;
typedef struct { s16 hdr; s16 n; s16 x; s16 w; s16 y; s16 h; } Hdr;
typedef struct { char p0[0xA]; s16 z; char pc[0xC]; s16 x; s16 w; char p1c[2]; s8 y; s8 h; } Prim;
typedef struct { s16 start; s16 count; s32 x; s32 y; s32 w; s32 h; } Cell;
typedef struct { s16 b[3]; } Six;
extern Six lastGroundNormal;
extern Six groundNormal;
extern s32 gGroundTriCount;
extern s16 gGroundTriObj[];
extern Prim *groundTris[];
extern s32 groundZoneCount;
extern s16 groundZoneIndices[];
extern EntB sceneObjects[];
extern Cell groundZones[];
s16 *getScratchVecSlot();
s32 snapPosToSurface();

/* Ground height search like findGroundHeight, but it starts 0x600 lower, latches the normal of the ground it snaps to into lastGroundNormal, and returns the height. */
s32 findGroundHeightAndNormal(R4 *rect) {
    s32 unused[4];
    R4 r;
    s32 saved;
    s32 cnt;
    s32 i, j;
    s16 *out;
    s16 *p;
    s16 *q;
    s32 x, y;
    s32 tx, ty;
    s16 *src;
    s32 zoneMargin = 0x2000;
    s32 edgeMargin = 0x100;

    r = *rect;
    saved = gGroundTriCount;
    gGroundTriCount = 0;
    r.y -= 0x600;
    x = r.x + 0x1000;
    y = r.w + 0x1000;
    out = getScratchVecSlot(0);
    cnt = 0;
    for (i = 0; i < groundZoneCount; i++) {
        if ((u32)(x - groundZones[i].x) < (u32)(groundZones[i].w + zoneMargin) && (u32)(y - groundZones[i].y) < (u32)(groundZones[i].h + zoneMargin)) {
            src = &groundZoneIndices[groundZones[i].start];
            for (j = 0; j < groundZones[i].count; j++) {
                *out++ = *src++;
            }
            cnt += groundZones[i].count;
        }
    }
    out = getScratchVecSlot(0);
    i = 0;
    if (cnt > 0) {
    do {
        EntB *b;
        p = &out[i];
        b = &sceneObjects[*p];
        if ((u32)(x - b->x2) < (u32)(b->w + zoneMargin) && (u32)(y - b->y2) < (u32)(b->h + zoneMargin) && b->en != 0) {
            Hdr *h;
            tx = (x - b->x) / 32;
            ty = (y - b->y) / 32;
            h = (Hdr *)b->ptr;
            while (h->hdr >= 0) {
                Prim *e;
                q = p;
                j = h->n;
                e = (Prim *)((char *)h + 0xC);
                if ((u32)(tx - h->x) < (u32)(h->w + edgeMargin) && (u32)(ty - h->y) < (u32)(h->h + edgeMargin)) {
                    for (; j > 0; e++, j--) {
                        if ((u32)(tx - e->x) < (u32)(e->w + edgeMargin)) {
                            if ((u32)(ty - (e->y * 64 + e->z)) < (u32)(e->h * 64 + edgeMargin)) {
                                groundTris[gGroundTriCount] = e;
                                gGroundTriObj[gGroundTriCount++] = *q;
                            }
                        }
                    }
                    h = (Hdr *)e;
                } else {
                    h = (Hdr *)(e + j);
                }
            }
        }
        i++;
    } while ((s32)&out[i] < (s32)(cnt * 2 + (s32)out));
    }
    snapPosToSurface(&r);
    lastGroundNormal = groundNormal;
    gGroundTriCount = saved;
    i = r.y;
    return i;
}
