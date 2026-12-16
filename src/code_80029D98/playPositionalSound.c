#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s16 id; s16 timer; s16 vol; s16 target; s16 delay; s16 padA; s32 owner; } Voice;
typedef struct { u8 pad0[0x20]; s16 m00; s16 m01; s16 m02; u8 pad26[6]; s16 m20; s16 m21; s16 m22; } Camera;
typedef struct { s32 x; s32 y; s32 z; } Vec3;

extern Camera *gCamera;
extern Voice soundVoices[];
extern s32 playerPosX;
extern s32 playerPosY;
extern s32 playerPosZ;

s32 intSqrt(s32);
void setSoundVoiceVolume(s32, s32, s32, s32);
s32 playSoundClip(s32, s32, s32, s32, s32, s32);

/* Plays a sound panned by its position relative to the camera, or updates the voice already playing for owner; returns the average pan. */ s32 playPositionalSound(s32 owner, s32 sound, s32 vol, s32 arg3, Vec3 *pos, s32 delay) {
    s32 out[8];
    s32 a;
    s32 b;
    s32 left;
    s32 right;
    s32 id;
    s32 slot;
    s32 i;
    s32 found;

    out[0] = ((pos->x - playerPosX) * gCamera->m00 + (pos->y - playerPosY) * gCamera->m01 + (pos->z - playerPosZ) * gCamera->m02) / 0x20000;
    out[2] = ((pos->x - playerPosX) * gCamera->m20 + (pos->y - playerPosY) * gCamera->m21 + (pos->z - playerPosZ) * gCamera->m22) / 0x20000;

    left = 0x10000 / intSqrt((out[0] + 0x280) * (out[0] + 0x280) + (out[2] / 2) * (out[2] / 2));
    right = 0x10000 / intSqrt((out[0] - 0x280) * (out[0] - 0x280) + (out[2] / 2) * (out[2] / 2));

    if (left < 0) {
        left = 0;
    }
    if (left > 0x96) {
        left = 0x96;
    }
    if (right < 0) {
        right = 0;
    }
    if (right > 0x96) {
        right = 0x96;
    }

    id = -1;
    slot = -1;
    for (i = 0; i < 0x20; i++) {
        if (soundVoices[i].id != -1 && soundVoices[i].owner == owner) {
            id = soundVoices[i].id;
            slot = i;
        }
    }

    if (slot == -1) {
        id = playSoundClip(sound, left, right, 0, 0, vol);
        if (id != -1) {
            found = -1;
            for (i = 0; i < 0x20; i++) {
                if (soundVoices[i].id == id) {
                    soundVoices[i].timer = 8;
                    soundVoices[i].vol = vol;
                    soundVoices[i].target = vol;
                    soundVoices[i].delay = delay;
                    soundVoices[i].owner = owner;
                    return (left + right) / 2;
                }
                if (soundVoices[i].id == -1) {
                    found = i;
                }
            }
            if (found != -1) {
                soundVoices[found].id = id;
                soundVoices[found].timer = 8;
                soundVoices[found].vol = vol;
                soundVoices[found].target = vol;
                soundVoices[found].delay = delay;
                soundVoices[found].owner = owner;
            }
        }
    } else {
        soundVoices[slot].target = vol;
        if (soundVoices[slot].delay > 0) {
            soundVoices[slot].delay--;
        } else {
            soundVoices[slot].delay = delay;
            soundVoices[slot].target = vol;
        }
        if (soundVoices[slot].vol < soundVoices[slot].target) {
            soundVoices[slot].vol += 0x40;
        }
        if (soundVoices[slot].vol > soundVoices[slot].target) {
            soundVoices[slot].vol -= 0x40;
        }
        setSoundVoiceVolume(soundVoices[slot].id, left, right, soundVoices[slot].vol);
        soundVoices[slot].id = id;
        soundVoices[slot].timer = 8;
    }
    return (left + right) / 2;
}

