#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct VoiceChannel {
    u8 pad0[0x44];
    s32 soundId;        /* 0x44 sound playing on this channel */
    u8 pad48[0xCB - 0x48];
    u8 volume;          /* 0xCB */
    u8 flags;           /* 0xCC set to 0xFF when the volume is changed */
    u8 padCD[0x13C - 0xCD];
} VoiceChannel;

extern s32 musChannelCount;
extern VoiceChannel *musChannels;

/* Sets the volume (clamped to 0..127) on every voice channel playing soundId, and returns how many channels matched. */
s32 setVoiceVolumeById(s32 soundId, s32 volume) {
    s32 i;
    s32 matchCount;
    VoiceChannel *channel;

    if (soundId == 0) {
        return 0;
    }
    if (volume < 0) {
        volume = 0;
    } else if (volume >= 0x80) {
        volume = 0x7F;
    }
    matchCount = 0;
    channel = musChannels;
    for (i = 0; i < musChannelCount; i++, channel++) {
        if (channel->soundId == soundId) {
            matchCount++;
            channel->volume = volume;
            channel->flags = 0xFF;
        }
    }
    return matchCount;
}
