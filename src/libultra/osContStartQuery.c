#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osContStartQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 piAccessWait();
extern s32 wakePiAccessThread();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 contPifRam[];
extern u8 contLastCmdRead;

/* Starts a controller status query on the message queue mq. If contLastCmdRead is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears contLastCmdRead, and returns the read's status. */
/* Starts a controller status query, first flushing any pending command to PIF RAM and reading its result. */ s32 osContStartQuery(s32 msgQueue)
{
    s32 result;

    piAccessWait();
    if (contLastCmdRead != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, contPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, contPifRam);
    contLastCmdRead = 0;
    wakePiAccessThread();
    return result;
}

