#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80096298 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in lookupVoiceChannelId in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8DA30 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x7C - 0x48];
    s32 f7C;
    u8 pad80[0x13C - 0x80];
} E8DA30;
extern s32 D_80091914;
extern E8DA30 *D_8009191C;

/* Returns the id (f7C) of the voice channel whose key (f44) matches key; 0 if key is 0 or no channel matches. */ s32 lookupVoiceChannelId(s32 key) {
    E8DA30 *channel;
    s32 i;

    if (key == 0) {
        return 0;
    }
    i = 0;
    channel = D_8009191C;
    for (; i < D_80091914; i++, channel++) {
        if (channel->f44 == key) {
            return channel->f7C;
        }
    }
    return 0;
}

