#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80096298 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in lookupVoiceChannelId in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct MusVoiceChannel {
    u8 pad0[0x44];
    s32 key;
    u8 pad48[0x7C - 0x48];
    s32 id;
    u8 pad80[0x13C - 0x80];
} MusVoiceChannel;
extern s32 musChannelCount;
extern MusVoiceChannel *musChannels;

/* Returns the id of the voice channel whose key matches; 0 if key is 0 or no channel matches. */
s32 lookupVoiceChannelId(s32 key) {
    MusVoiceChannel *channel;
    s32 i;

    if (key == 0) {
        return 0;
    }
    i = 0;
    channel = musChannels;
    for (; i < musChannelCount; i++, channel++) {
        if (channel->key == key) {
            return channel->id;
        }
    }
    return 0;
}

