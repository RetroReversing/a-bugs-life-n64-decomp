#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_8008D700;
extern char D_8008ADF0[];
extern char D_801B9B50[];
extern char D_801C22F8[];

/* Blocks until the PI access queue (at D_801B9B50+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
void func_80076F94(void)
{
    s32 msg;

    if (D_8008D700 == 0) {
        D_8008D700 = 1;
        osCreateMesgQueue(D_801B9B50 + 0x87A8, D_8008ADF0 + 0x6AF0, 1);
        osSendMesg(D_801C22F8, 0, 0);
    }
    osRecvMesg(D_801B9B50 + 0x87A8, &msg, 1);
}

