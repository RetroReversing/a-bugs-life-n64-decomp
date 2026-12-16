#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osPfsIsPlug in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 type; u8 status; u8 errno; } CS;
extern u8 osMaxControllers;
extern char pfsBuffer[];
s32 __osPfsRequestData(s32);
void __osContGetInitData();
void piAccessWait();
void wakePiAccessThread();
s32 __osSiRawStartDma();
s32 osRecvMesg(s32, s32 *, s32);

/* Polls the controller pak status for every channel until all of them report
 * ready, then stores a bitmask of the channels with a pak plugged in. */
s32 osPfsIsPlug(s32 queue, u8 *pattern) {
    s32 ret;
    s32 dummyMsg;
    s32 chan;
    s32 pluggedMask = 0;
    u8 statusBits;
    CS channelStatus[4];
    s32 pendingRetries = 3;
    u8 *pifBuf;
    piAccessWait();
    pifBuf = (u8*)(pfsBuffer + 0x7E82);
    do {
        __osPfsRequestData(0);
        __osSiRawStartDma(1, pifBuf);
        osRecvMesg(queue, &dummyMsg, 1);
        ret = __osSiRawStartDma(0, pifBuf);
        osRecvMesg(queue, &dummyMsg, 1);
        __osContGetInitData(&statusBits, channelStatus);
        for (chan = 0; chan < osMaxControllers; chan++) {
            if (!(channelStatus[chan].status & 4)) { pendingRetries--; break; }
        }
        if (chan != osMaxControllers) continue;
        pendingRetries = 0;
    } while (pendingRetries > 0);
    for (chan = 0; chan < osMaxControllers; chan++) {
        if (channelStatus[chan].errno == 0 && (channelStatus[chan].status & 1)) pluggedMask |= 1 << chan;
    }
    wakePiAccessThread();
    *pattern = pluggedMask;
    return ret;
}
