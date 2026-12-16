#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008E314 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceGroupVolume in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x30];
    f32 f30;
    u8 pad34[0x44 - 0x34];
    s32 i44;
    u8 pad48[0x90 - 0x48];
    f32 f90;
    u8 pad94[0x13C - 0x94];
} Rec;

extern s32 musChannelCount;
extern Rec *musChannels;

/* Sets the volume of every voice channel whose group matches groupId to volume plus the channel's base level; returns how many changed (0 for groupId 0). */ /* Sets the volume of every voice channel whose group matches groupId to volume plus the channel's base level; returns how many channels changed (0 for groupId 0). */ s32 setVoiceGroupVolume(s32 groupId, f32 volume) {
    s32 i;
    s32 count;
    Rec *voice;

    if (groupId == 0) {
        return 0;
    }
    count = 0;
    voice = musChannels;
    for (i = 0; i < musChannelCount; i++, voice++) {
        if (voice->i44 == groupId) {
            voice->f30 = volume + voice->f90;
            count++;
        }
    }
    return count;
}

