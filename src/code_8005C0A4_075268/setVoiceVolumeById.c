#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009617C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceVolumeById in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0xCB - 0x48];
    u8 bCB;
    u8 bCC;
    u8 padCD[0x13C - 0xCD];
} Rec;

extern s32 D_80091914;
extern Rec *D_8009191C;

/* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */ s32 setVoiceVolumeById(s32 soundId, s32 volume) {
    s32 i;
    s32 matchCount;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matchCount = 0;
    channel = D_8009191C;
    for (i = 0; i < D_80091914; i++, channel++) {
        if (channel->i44 == soundId) {
            matchCount++;
            channel->bCB = volume;
            channel->bCC = 0xFF;
        }
    }
    return matchCount;
}

