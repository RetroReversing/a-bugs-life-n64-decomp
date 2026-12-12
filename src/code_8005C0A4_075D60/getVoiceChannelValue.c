#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8008E7C4 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in getVoiceChannelValue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x44];
    s32 i44;
    u8 pad48[0x74 - 0x48];
    s32 *p74;
    s32 *p78;
    u8 pad7C[0x13C - 0x7C];
} Rec;

extern s32 D_80091914;
extern Rec *D_8009191C;

/* Returns a value from the voice channel playing soundId (channel[8] if its extra block exists, else the fallback slot), or 0 when soundId is 0 or no channel matches. */ s32 getVoiceChannelValue(s32 soundId) {
    s32 i;
    Rec *channel;

    if (soundId == 0) {
        return 0;
    }
    channel = D_8009191C;
    for (i = 0; i < D_80091914; i++, channel++) {
        if (channel->i44 == soundId) {
            if (channel->p74 != NULL) {
                return channel->p74[8];
            }
            return channel->p78[5];
        }
    }
    return 0;
}

