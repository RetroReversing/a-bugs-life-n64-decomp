#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the running thread: disables interrupts, marks the thread runnable, moves it to the run queue, then restores interrupts. */ void osYieldThread(void)
{
  int threadState;
  s32 savedInt;
  savedInt = __osDisableInt();
  threadState = 2;
  *((s16 *) inline_fn()) = threadState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(savedInt);
}

