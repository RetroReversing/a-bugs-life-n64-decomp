#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osSumcalc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSumcalc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C30 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* Returns the 16-bit byte sum of len bytes at data (libultra checksum helper). */ u16 __osSumcalc(u8 *data, s32 len) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < len; i++) {
        sum += *data++;
        sum &= 0xFFFF;
    }
    return sum;
}

