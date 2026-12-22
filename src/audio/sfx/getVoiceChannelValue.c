#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct MusChannel {
    u8 pad0[0x44];
    s32 soundId;
    u8 pad48[0x74 - 0x48];
    s32 *extraBlock;
    s32 *fallbackSlots;
    u8 pad7C[0x13C - 0x7C];
} MusChannel;

extern s32 musChannelCount;
extern MusChannel *musChannels;

/* Returns a value from the voice channel playing soundId: slot 8 of its extra block if that exists, else slot 5 of the fallback block. Returns 0 when soundId is 0 or no channel matches. */
s32 getVoiceChannelValue(s32 soundId) {
    s32 i;
    MusChannel *channel;

    if (soundId == 0) {
        return 0;
    }
    channel = musChannels;
    for (i = 0; i < musChannelCount; i++, channel++) {
        if (channel->soundId == soundId) {
            if (channel->extraBlock != NULL) {
                return channel->extraBlock[8];
            }
            return channel->fallbackSlots[5];
        }
    }
    return 0;
}
