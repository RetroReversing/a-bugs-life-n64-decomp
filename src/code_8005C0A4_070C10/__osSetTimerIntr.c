#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 __osGetCount(void);
extern void __osSetCompare(u32);
extern u32 __osCurrentTime;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/* Schedules the next timer interrupt: compare = current count + interval, with interrupts masked while writing the compare register. */ void __osSetTimerIntr(OSTime interval)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = __osDisableInt();
    __osCurrentTime = __osGetCount();
    newCompare = __osCurrentTime + interval;
    __osSetCompare(newCompare);
    __osRestoreInt(savedMask);
}

