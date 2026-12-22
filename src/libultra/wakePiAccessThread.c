#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to order_post_wakeup in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_801B9B98[];
void osSendMesg(char *a, int b, int c);
/* Posts a zero-valued blocking message to the order state's message queue. */
/* Wakes the PI access thread by posting a zero message, without blocking, to piAccessMesgQueue (D_801B9B98+0x87A8). */ /* Wakes the order thread by posting a zero message, without blocking, to its queue at D_801B9B98+0x87A8. */ /* Wakes the order thread by posting a zero message to the queue at D_801B9B98+0x87A8 (no wait). */ void wakePiAccessThread(void) { osSendMesg(D_801B9B98 + 0x87A8, 0, 0); }

