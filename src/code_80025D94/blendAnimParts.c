#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u16 frames;
    u16 count;
    u16 stride;
    u16 numBits;
    u16 offset;
    s16 indices[1];
} Anim25DF4;

typedef struct {
    s32 x, y, z;
    s32 unkC;
    s16 rx, ry, rz;
    s16 unk16;
    s16 sx, sy, sz;
    s16 hasScale;
    char pad20[0x14];
    s16 *data;
    char pad38[0x1C];
} Part25DF4;

s16 angleDiff(s16 *, s16 *);
extern Part25DF4 animPartPool[];

/* Blends two sampled animation keyframes by frac (16.16) and writes the result into animPartPool, starting at part. */
void blendAnimParts(void *arg0, s32 timeA, Anim25DF4 *b, s32 timeB, s32 frac, s16 part) {
    Anim25DF4 *a = arg0;
    s16 *indicesA = a->indices;
    s16 *indicesB = b->indices;
    s16 *dataA;
    u8 *bits;
    s16 *dataB;
    s32 frameA;
    s32 frameB;
    s32 i;
    s16 *cur;
    s16 *next;
    Part25DF4 *p;

    frameA = timeA >> 16;
    frameB = timeB >> 16;
    dataA = indicesA;
    dataA += a->numBits;
    dataA = (s16 *) ((u8 *) dataA + a->offset);
    dataA += frameA * a->stride;
    bits = (u8 *) a + (a->numBits * 2 + 0xC);
    dataB = indicesB;
    dataB += b->numBits;
    dataB = (s16 *) ((u8 *) dataB + b->offset);
    dataB += frameB * b->stride;
    if ((a->frames & 0x7FFF) >= frameA && (b->frames & 0x7FFF) >= frameB) {
        for (i = 0; i < a->count; i++) {
            switch (indicesA[i]) {
            case -1:
                break;
            case -2:
                break;
            case -3:
                part++;
                break;
            default:
                cur = dataA + indicesA[i];
                next = dataB + indicesB[i];
                p = &animPartPool[part];
                p->x = cur[0] + (((next[0] - cur[0]) * frac) >> 16);
                p->y = cur[1] + (((next[1] - cur[1]) * frac) >> 16);
                p->z = cur[2] + (((next[2] - cur[2]) * frac) >> 16);
                p->rx = cur[3] + ((angleDiff(&cur[3], &next[3]) * frac) >> 16);
                p->ry = cur[4] + ((angleDiff(&cur[4], &next[4]) * frac) >> 16);
                p->rz = cur[5] + ((angleDiff(&cur[5], &next[5]) * frac) >> 16);
                if ((bits[i / 8] >> (i % 8)) & 1) {
                    p->sx = cur[6] + (((next[6] - cur[6]) * frac) >> 16);
                    p->sy = cur[7] + (((next[7] - cur[7]) * frac) >> 16);
                    p->sz = cur[8] + (((next[8] - cur[8]) * frac) >> 16);
                    p->hasScale = 1;
                } else {
                    p->hasScale = 0;
                }
                part++;
                break;
            }
        }
    }
}
