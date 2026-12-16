#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 setSoundVoiceVolume();
s32 playSoundClip();

typedef struct {
    s16 voice;
    s16 timer;
    s16 vol;
    s16 target;
    s16 delay;
    s16 pad;
    s32 owner;
} Snd2FA44;
extern Snd2FA44 soundVoices[];

/* Plays a sound on behalf of an owner: retargets the owner's existing voice if it has one, otherwise starts a new voice and records it in a free slot. Returns the average of the clamped left and right volumes. */ s32 playSoundForOwner(s32 owner, s32 sound, s32 pitch, s32 volume, s32 delay) {
    s32 leftVol;
    s32 rightVol;
    s32 i;
    s32 voice;
    s32 ownerSlot;
    s32 emptySlot;

    leftVol = volume;
    rightVol = volume;
    if (leftVol < 0) {
        leftVol = 0;
    }
    if (leftVol > 150) {
        leftVol = 150;
    }
    if (rightVol < 0) {
        rightVol = 0;
    }
    if (rightVol > 150) {
        rightVol = 150;
    }
    voice = -1;
    ownerSlot = -1;
    for (i = 0; i < 32; i++) {
        if (soundVoices[i].voice != -1 && soundVoices[i].owner == owner) {
            voice = soundVoices[i].voice;
            ownerSlot = i;
        }
    }
    if (ownerSlot == -1) {
        voice = playSoundClip(sound, leftVol, rightVol, 0, 0, pitch);
        if (voice != -1) {
            emptySlot = -1;
            for (i = 0; i < 32; i++) {
                if (soundVoices[i].voice == voice) {
                    soundVoices[i].timer = 8;
                    soundVoices[i].vol = pitch;
                    soundVoices[i].target = pitch;
                    soundVoices[i].delay = delay;
                    soundVoices[i].owner = owner;
                    return (leftVol + rightVol) / 2;
                }
                if (soundVoices[i].voice == -1) {
                    emptySlot = i;
                }
            }
            if (emptySlot != -1) {
                soundVoices[emptySlot].voice = voice;
                soundVoices[emptySlot].timer = 8;
                do {
                soundVoices[emptySlot].vol = pitch;
                soundVoices[emptySlot].target = pitch;
                } while (0);
                soundVoices[emptySlot].delay = delay;
                soundVoices[emptySlot].owner = owner;
            }
        }
    } else {
        soundVoices[ownerSlot].target = pitch;
        if (soundVoices[ownerSlot].delay > 0) {
            soundVoices[ownerSlot].delay--;
        } else {
            soundVoices[ownerSlot].delay = delay;
            soundVoices[ownerSlot].target = pitch;
        }
        if (soundVoices[ownerSlot].vol < soundVoices[ownerSlot].target) {
            soundVoices[ownerSlot].vol += 0x40;
        }
        if (soundVoices[ownerSlot].vol > soundVoices[ownerSlot].target) {
            soundVoices[ownerSlot].vol -= 0x40;
        }
        setSoundVoiceVolume(soundVoices[ownerSlot].voice, leftVol, rightVol, soundVoices[ownerSlot].vol);
        soundVoices[ownerSlot].voice = voice;
        soundVoices[ownerSlot].timer = 8;
    }
    return (leftVol + rightVol) / 2;
}

