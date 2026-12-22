#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 piManagerInitialized;
extern char D_8008ADF0[];
extern char D_801B9B50[];
extern char piManagerMesgQueue[];

/* Blocks until the PI access queue (at D_801B9B50+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access queue receives a message; the first call creates the queue with a one-message buffer and posts the initial token. */ /* Same as piAccessWait, for the second copy of the PI access queue used by the other build section. */ void piAccessWaitCopy(void)
{
    s32 msg;

    if (piManagerInitialized == 0) {
        piManagerInitialized = 1;
        osCreateMesgQueue(D_801B9B50 + 0x87A8, D_8008ADF0 + 0x6AF0, 1);
        osSendMesg(piManagerMesgQueue, 0, 0);
    }
    osRecvMesg(D_801B9B50 + 0x87A8, &msg, 1);
}

