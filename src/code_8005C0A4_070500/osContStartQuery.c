#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to osContStartQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 func_8006FBB4();
extern s32 func_8006FC20();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 D_801E1640[];
extern u8 D_801EB980;

/* Starts a controller status query on the message queue mq. If D_801EB980 is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears D_801EB980, and returns the read's status. */
s32 osContStartQuery(s32 mq)
{
    s32 result;

    func_8006FBB4();
    if (D_801EB980 != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, D_801E1640);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, D_801E1640);
    D_801EB980 = 0;
    func_8006FC20();
    return result;
}

