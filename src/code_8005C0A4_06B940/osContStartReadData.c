#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char contPifRam[];
extern u8 contLastCmdRead;
s32 osRecvMesg(s32, s32, s32);
void piAccessWait(void);
void wakePiAccessThread(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: sends the packed PIF command first unless the last one was already a read, then starts the PIF read DMA and returns its result. */ s32 osContStartReadData(s32 msgQueue)
{
    s32 dmaResult;

    piAccessWait();
    if (contLastCmdRead != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, contPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    dmaResult = __osSiRawStartDma(0, contPifRam);
    contLastCmdRead = 1;
    wakePiAccessThread();
    return dmaResult;
}

