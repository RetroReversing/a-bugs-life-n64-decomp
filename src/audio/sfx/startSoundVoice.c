#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 playSoundClip(s32, s32, s32, s32, s32, s32);

typedef struct {
    s16 id;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Slot_800180B0;
extern Slot_800180B0 soundVoices[];

/* Plays a sound through playSoundClip and, if it got a voice, records it in the soundVoices table with default volume and pitch values; returns the voice id. */ /* Plays a sound through playSoundClip and, if it got a voice, records it in the soundVoices table with default volume and pitch values; returns the voice id. */ s32 startSoundVoice(s32 clipId, s32 left, s32 right, s32 param3, s32 arg4, s32 volume) {
    s32 id;
    s32 free;
    s32 i;

    id = playSoundClip(clipId, left, right, param3, arg4, volume);
    if (clipId < -0x1A) {
        return id;
    }
    if (id != -1) {
        free = -1;
        for (i = 0; i < 0x20; i++) {
            if (soundVoices[i].id == id) {
                soundVoices[i].m2 = 0x20;
                soundVoices[i].m4 = 0x1000;
                soundVoices[i].m6 = 0x1000;
                soundVoices[i].m8 = 0x10;
                soundVoices[i].mC = 0;
                return id;
            }
            if (soundVoices[i].id == -1) {
                free = i;
            }
        }
        if (free != -1) {
            soundVoices[free].m2 = 0x20;
            soundVoices[free].m4 = 0x1000;
            soundVoices[free].m6 = 0x1000;
            soundVoices[free].id = id;
            soundVoices[free].m8 = 0x10;
            soundVoices[free].mC = 0;
        }
    }
    return id;
}

