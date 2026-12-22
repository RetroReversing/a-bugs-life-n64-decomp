#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8005F060 in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *__osViCurr;

/* Reads word 1 of the current VI context with interrupts disabled, then restores the previous interrupt state. */ s32 getViCurrSecondWord(void) {
    s32 word;
    s32 saved;

    saved = __osDisableInt();
    word = __osViCurr[1];
    __osRestoreInt(saved);
    return word;
}

