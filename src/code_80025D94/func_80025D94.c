#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* Returns the signed shortest difference from fromAngle to toAngle on a 12-bit circle (0x1000 per turn), in the range -0x800..0x800. */ s16 func_80025D94(s16 *fromAngle, s16 *toAngle) {
    s16 wrapped;
    s16 result;
    s32 rawDiff;
    s32 wrapBase;

    rawDiff = *toAngle - *fromAngle;
    wrapBase = rawDiff;
    if (rawDiff < 0)
    {
        wrapBase = rawDiff + 0xFFF;
    }
    wrapped = rawDiff - ((wrapBase >> 0xC) << 0xC);
    wrapped = (wrapped >= 0x801) ? wrapped - 0x1000 : wrapped;
    result = wrapped;
    result = (result < -0x800) ? result + 0x1000 : result;
    return result;
}

