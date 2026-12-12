#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_801B9B98[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the order thread by posting a zero message to the queue at D_801B9B98+0x87A8 (no wait). */ void func_8006FC20(void) { osSendMesg(D_801B9B98 + 0x87A8, 0, 0); }

