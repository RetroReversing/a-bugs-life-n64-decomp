#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 D_801D3E30[];
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestOneChannel(s32);
s32 __osPfsGetOneChannelData(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Requests the pak status on a channel and reads it back. Returns 2, 1 or 4 for the matching error state, otherwise the DMA status. */
s32 __osPfsGetStatus(s32 mq, s32 channel) {
    u8 channelData[8];
    u8 ackBuf[8];
    s32 dmaStatus;

    __osPfsRequestOneChannel(channel);
    __osSiRawStartDma(1, D_801D3E30);
    osRecvMesg(mq, ackBuf, 1);
    dmaStatus = __osSiRawStartDma(0, D_801D3E30);
    osRecvMesg(mq, ackBuf, 1);
    __osPfsGetOneChannelData(channel, channelData);
    if ((channelData[2] & 1) && (channelData[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&channelData[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (channelData[2] & 4) {
        return 4;
    }
    return dmaStatus;
}
