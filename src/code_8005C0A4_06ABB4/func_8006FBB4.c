#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_8008C700;
extern char D_80088990[];
extern char D_801B9B98[];
extern char D_801C2340[];

/* Blocks until the PI access queue (at D_801B9B98+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
void func_8006FBB4(void)
{
    s32 msg;

    if (D_8008C700 == 0) {
        D_8008C700 = 1;
        osCreateMesgQueue(D_801B9B98 + 0x87A8, D_80088990 + 0x6AF0, 1);
        osSendMesg(D_801C2340, 0, 0);
    }
    osRecvMesg(D_801B9B98 + 0x87A8, &msg, 1);
}

