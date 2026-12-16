#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80087850 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_8007D5B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096010 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsByOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D790 {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0xB0 - 0x48];
    s16 fB0;
    u8 padB2[0xBE - 0xB2];
    u8 fBE;
    u8 padBF[0x13C - 0xBF];
} E8D790;
extern s32 musChannelCount;
extern E8D790 *musChannels;

/* Sets the value of every voice channel owned by ownerId and marks those channels dirty. Returns how many channels matched. */
/* Sets field fB0 to value and fBE to 0xFF on every voice channel owned by ownerId; returns how many channels matched. */ /* Sets the volume of every voice channel owned by ownerId and marks those channels dirty; returns how many matched. */ s32 setVoiceChannelsByOwner(s32 ownerId, s16 value) {
    E8D790 *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = musChannels;
    for (; i < musChannelCount; i++, channel++) {
        if (channel->f44 == ownerId) {
            count++;
            channel->fB0 = value;
            channel->fBE = 0xFF;
        }
    }
    return count;
}
