#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 func_8006ED80(void);
extern void func_8006EDA0(u32);
extern u32 func_80075640(void);
extern void func_80075D80(u32);
extern u32 D_801BE0FC;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
void __osSetTimerIntr(OSTime tim)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = func_8006ED80();
    D_801BE0FC = func_80075640();
    newCompare = D_801BE0FC + tim;
    func_80075D80(newCompare);
    func_8006EDA0(savedMask);
}

