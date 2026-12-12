#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
extern s32 D_80091914;
extern E8D790 *D_8009191C;

/* Sets the value of every voice channel owned by ownerId and marks those channels dirty. Returns how many channels matched. */
s32 setVoiceChannelsByOwner(s32 ownerId, s16 value) {
    E8D790 *channel;
    s32 i;
    s32 count;

    if (ownerId == 0) {
        return 0;
    }
    i = 0;
    count = 0;
    channel = D_8009191C;
    for (; i < D_80091914; i++, channel++) {
        if (channel->f44 == ownerId) {
            count++;
            channel->fB0 = value;
            channel->fBE = 0xFF;
        }
    }
    return count;
}
