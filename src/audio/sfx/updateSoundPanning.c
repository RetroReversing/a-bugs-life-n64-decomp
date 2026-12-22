#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z, pad;
} Vec;

typedef struct {
    /* 0x00 */ s32 x, y, z;
    /* 0x0C */ char padC[0x14];
    /* 0x20 */ s16 r0, r1, r2;
    /* 0x26 */ char pad26[6];
    /* 0x2C */ s16 f0, f1, f2;
} Cam;

extern Cam *gCamera;
s32 intSqrt(s32);
void playSoundClip(s32, s32, s32, s32, s32, s32);

/* Projects a world position against the camera to set left/right stereo volume for a voice; returns the average. */ s32 updateSoundPanning(s32 voice, s32 arg1, s32 volume, Vec *pos) {
    Vec v;
    Vec unused;
    Cam *cam = gCamera;
    s32 left, right;

    v.x = ((pos->x - cam->x) * cam->r0 + (pos->y - cam->y) * cam->r1 + (pos->z - cam->z) * cam->r2) / 0x20000;
    v.z = ((pos->x - cam->x) * cam->f0 + (pos->y - cam->y) * cam->f1 + (pos->z - cam->z) * cam->f2) / 0x20000;
    intSqrt((v.x + 0x280) * (v.x + 0x280) + v.z * v.z);
    intSqrt((v.x - 0x280) * (v.x - 0x280) + v.z * v.z);
    left = (0xC00 - intSqrt((v.x + 0x280) * (v.x + 0x280) + (v.z / 2) * (v.z / 2))) / 24;
    right = (0xC00 - intSqrt((v.x - 0x280) * (v.x - 0x280) + (v.z / 2) * (v.z / 2))) / 24;
    left = left * volume / 128;
    right = right * volume / 128;
    if (left < 0) left = 0;
    if (left > 0x80) left = 0x80;
    if (right < 0) right = 0;
    if (right > 0x80) right = 0x80;
    playSoundClip(voice, left, right, 0, 0, arg1);
    return (left + right) / 2;
}

