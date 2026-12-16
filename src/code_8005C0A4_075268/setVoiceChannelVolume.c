#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800960F0 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x98 - 0x48];
    s16 h98;
    u8 pad9A[2];
    s16 h9C;
    u8 pad9E[0xA8 - 0x9E];
    u16 hA8;
    u8 padAA[0x13C - 0xAA];
} Rec;

extern s32 musChannelCount;
extern Rec *musChannels;

/* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ /* Sets the volume of every voice channel playing soundId, scaling its base volume, and returns how many channels matched. */ s32 setVoiceChannelVolume(s32 soundId, s32 volume) {
    s32 channelIndex;
    s32 matchCount;
    Rec *voiceChannel;

    if (soundId == 0) {
        return 0;
    }
    if (volume <= 0) {
        volume = 1;
    } else if (volume >= 0x101) {
        volume = 0x100;
    }
    matchCount = 0;
    voiceChannel = musChannels;
    for (channelIndex = 0; channelIndex < musChannelCount; channelIndex++, voiceChannel++) {
        if (voiceChannel->i44 == soundId) {
            matchCount++;
            voiceChannel->h98 = volume;
            voiceChannel->h9C = (voiceChannel->hA8 * volume) >> 7;
        }
    }
    return matchCount;
}

