#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8005F060 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *__osViNext;

/* Reads the word at offset 4 of the pending VI context (__osViNext) with interrupts disabled, and returns it. */ s32 getViNextAtomic(void) {
    s32 nextValue;
    s32 savedInt;

    savedInt = __osDisableInt();
    nextValue = __osViNext[1];
    __osRestoreInt(savedInt);
    return nextValue;
}

