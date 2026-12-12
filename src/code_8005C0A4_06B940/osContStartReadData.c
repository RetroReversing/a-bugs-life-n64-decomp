#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_801E1640[];
extern u8 D_801EB980;
s32 osRecvMesg(s32, s32, s32);
void func_8006FBB4(void);
void func_8006FC20(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
s32 osContStartReadData(s32 mq)
{
    s32 ret;

    func_8006FBB4();
    if (D_801EB980 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, D_801E1640);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, D_801E1640);
    D_801EB980 = 1;
    func_8006FC20();
    return ret;
}

