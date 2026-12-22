#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPfsGetOneChannelData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u8 pfsBuffer[];

/* Reads the 6-byte status entry for one channel from the controller-pak buffer at pfsBuffer+0x7E82. It stores the channel's flag in out[3]; when the flag is 0 it also copies the 16-bit value and the trailing byte into out. */
/* Copies the 6-byte status entry for one channel from the controller-pak buffer into out, storing its flag in out[3]. */ void __osPfsGetOneChannelData(s32 channel, u8 *out) {
    struct { u8 b[6]; } entry;
    u8 *entryPtr;
    s32 n;
    u8 channelFlag;

    entryPtr = pfsBuffer + 0x7E82;
    for (n = 0; n < channel; n++) {
        entryPtr++;
    }
    entry = *(typeof(entry) *)entryPtr;
    channelFlag = (entry.b[1] & 0xC0) >> 4;
    out[3] = channelFlag;
    if (channelFlag == 0) {
        *(s16 *)out = (s16)(entry.b[3] | (entry.b[4] << 8));
        out[2] = entry.b[5];
    }
}

