#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s16 func_80025D94(s16 *, s16 *);
extern u8 *D_80092338;
extern Part25DF4 D_80092E50[];
extern s16 *D_801BE110;

void func_80025DF4(Anim25DF4 *anim, s32 time, s16 part) {
    s16 *base;
    u16 raw;
    s32 frame;
    s32 i;
    s16 *frameData;
    s16 *cur;
    s16 *next;
    Part25DF4 *p;
    s16 *indices = anim->indices;
    u16 frac = time;

    D_801BE110 = indices;
    D_80092338 = (u8 *) anim + (anim->numBits * 2 + 0xC);
    frame = time >> 16;
    if ((anim->frames & 0x7FFF) >= frame) {
        raw = anim->frames & 0x8000;
        frameData = indices + anim->numBits;
        base = (s16 *) ((u8 *) frameData + anim->offset);
        frameData = base + frame * anim->stride;
        for (i = 0; i < anim->count; i++) {
            switch (D_801BE110[i]) {
            case -1:
                break;
            case -2:
                break;
            case -3:
                part++;
                break;
            default:
                p = &D_80092E50[part];
                cur = frameData + D_801BE110[i];
                if ((time >> 16) < (anim->frames & 0x7FFF) - 1) {
                    next = cur + anim->stride;
                } else {
                    next = base + D_801BE110[i];
                }
                if (raw) {
                    p->x = cur[9];
                    p->y = cur[10];
                    p->z = cur[11];
                    p->hasScale = 0;
                    p->data = cur;
                    part++;
                    break;
                } else {
                    p->data = 0;
                    if (frac) {
                        p->x = cur[0] + (((next[0] - cur[0]) * frac) >> 16);
                        p->y = cur[1] + (((next[1] - cur[1]) * frac) >> 16);
                        p->z = cur[2] + (((next[2] - cur[2]) * frac) >> 16);
                        p->rx = cur[3] + ((func_80025D94(&cur[3], &next[3]) * frac) >> 16);
                        p->ry = cur[4] + ((func_80025D94(&cur[4], &next[4]) * frac) >> 16);
                        p->rz = cur[5] + ((func_80025D94(&cur[5], &next[5]) * frac) >> 16);
                    } else {
                        p->x = cur[0];
                        p->y = cur[1];
                        p->z = cur[2];
                        p->rx = cur[3];
                        p->ry = cur[4];
                        p->rz = cur[5];
                    }
                    if ((D_80092338[i / 8] >> (i % 8)) & 1) {
                        if (frac) {
                            p->sx = cur[6] + (((next[6] - cur[6]) * frac) >> 16);
                            p->sy = cur[7] + (((next[7] - cur[7]) * frac) >> 16);
                            p->sz = cur[8] + (((next[8] - cur[8]) * frac) >> 16);
                        } else {
                            p->sx = cur[6];
                            p->sy = cur[7];
                            p->sz = cur[8];
                        }
                        p->hasScale = 1;
                    } else {
                        p->hasScale = 0;
                    }
                }
                part++;
                break;
            }
        }
    }
}

