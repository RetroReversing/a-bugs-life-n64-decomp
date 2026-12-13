#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osViBlack in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *__osViCurr;

/* Turns the VI blank bit (0x20 in the VI control word at __osViCurr) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/* Turns the VI blank bit (0x20 in the VI control word at __osViCurr) on when active is non-zero, off otherwise. Interrupts are disabled around the update. */ void osViBlack(s32 active)
{
    s32 savedMask;
    u16 *viCtrl;

    savedMask = __osDisableInt(active);
    if (active & 0xFF) {
        viCtrl = __osViCurr;
        *viCtrl = *viCtrl | 0x20;
    } else {
        viCtrl = __osViCurr;
        *viCtrl = *viCtrl & 0xFFDF;
    }
    __osRestoreInt(savedMask);
}

