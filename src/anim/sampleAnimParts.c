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
extern u8 *animScaleBitData;
extern Part25DF4 animPartPool[];
extern s16 *animIndices;

/* Samples an animation at time (16.16 frame fraction) and writes each animated part's position, rotation and scale into animPartPool. */ void sampleAnimParts(Anim25DF4 *anim, s32 time, s16 part) {
    s16 *base;
    u16 isRaw;
    s32 frameIdx;
    s32 idx;
    s16 *frameData;
    s16 *curKey;
    s16 *nextKey;
    Part25DF4 *dst;
    s16 *indices = anim->indices;
    u16 subFrame = time;

    animIndices = indices;
    animScaleBitData = (u8 *) anim + (anim->numBits * 2 + 0xC);
    frameIdx = time >> 16;
    if ((anim->frames & 0x7FFF) >= frameIdx) {
        isRaw = anim->frames & 0x8000;
        frameData = indices + anim->numBits;
        base = (s16 *) ((u8 *) frameData + anim->offset);
        frameData = base + frameIdx * anim->stride;
        for (idx = 0; idx < anim->count; idx++) {
            switch (animIndices[idx]) {
            case -1:
                break;
            case -2:
                break;
            case -3:
                part++;
                break;
            default:
                dst = &animPartPool[part];
                curKey = frameData + animIndices[idx];
                if ((time >> 16) < (anim->frames & 0x7FFF) - 1) {
                    nextKey = curKey + anim->stride;
                } else {
                    nextKey = base + animIndices[idx];
                }
                if (isRaw) {
                    dst->x = curKey[9];
                    dst->y = curKey[10];
                    dst->z = curKey[11];
                    dst->hasScale = 0;
                    dst->data = curKey;
                    part++;
                    break;
                } else {
                    dst->data = 0;
                    if (subFrame) {
                        dst->x = curKey[0] + (((nextKey[0] - curKey[0]) * subFrame) >> 16);
                        dst->y = curKey[1] + (((nextKey[1] - curKey[1]) * subFrame) >> 16);
                        dst->z = curKey[2] + (((nextKey[2] - curKey[2]) * subFrame) >> 16);
                        dst->rx = curKey[3] + ((angleDiff(&curKey[3], &nextKey[3]) * subFrame) >> 16);
                        dst->ry = curKey[4] + ((angleDiff(&curKey[4], &nextKey[4]) * subFrame) >> 16);
                        dst->rz = curKey[5] + ((angleDiff(&curKey[5], &nextKey[5]) * subFrame) >> 16);
                    } else {
                        dst->x = curKey[0];
                        dst->y = curKey[1];
                        dst->z = curKey[2];
                        dst->rx = curKey[3];
                        dst->ry = curKey[4];
                        dst->rz = curKey[5];
                    }
                    if ((animScaleBitData[idx / 8] >> (idx % 8)) & 1) {
                        if (subFrame) {
                            dst->sx = curKey[6] + (((nextKey[6] - curKey[6]) * subFrame) >> 16);
                            dst->sy = curKey[7] + (((nextKey[7] - curKey[7]) * subFrame) >> 16);
                            dst->sz = curKey[8] + (((nextKey[8] - curKey[8]) * subFrame) >> 16);
                        } else {
                            dst->sx = curKey[6];
                            dst->sy = curKey[7];
                            dst->sz = curKey[8];
                        }
                        dst->hasScale = 1;
                    } else {
                        dst->hasScale = 0;
                    }
                }
                part++;
                break;
            }
        }
    }
}

