#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80095EA4 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in setVoiceChannelsForOwner in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct E8D618 {
    s32 flags;
    u8 pad4[0xC];
    s32 f10;
    u8 pad14[8];
    s32 f1C;
    u8 pad20[0x24];
    s32 f44;
    u8 pad48[0x13C - 0x48];
} E8D618;
extern s32 musChannelCount;
extern E8D618 *musChannels;

/* Walks the voice channels. For each one owned by owner (f44) that is idle
 * (f10 == -1): if it has the flag bit 1 set it is stopped and cleared, else it
 * is given the level v (arg1, or 1 when arg1 is 0). Returns the number of
 * channels touched. A zero owner matches nothing. */
/* Stops or sets the volume of idle voice channels owned by owner; returns how many were touched. */ s32 setVoiceChannelsForOwner(s32 owner, s32 requestedLevel) {
    E8D618 *ch;
    s32 idx;
    s32 count;
    s32 volume;

    if (owner == 0) {
        return 0;
    }
    volume = requestedLevel;
    if (requestedLevel == 0) {
        volume = 1;
    }
    idx = 0;
    count = 0;
    ch = musChannels;
    for (; idx < musChannelCount; idx++, ch++) {
        if (ch->f44 == owner && ch->f10 == -1) {
            if (ch->flags & 1) {
                ch->f1C = 1;
                ch->f10 = 0;
                ch->flags &= ~1;
            } else {
                ch->f1C = volume;
                ch->f10 = requestedLevel;
            }
            count++;
        }
    }
    return count;
}
