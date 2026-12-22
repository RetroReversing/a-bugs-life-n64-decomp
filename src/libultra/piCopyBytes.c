#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800790F0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C460 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to func_8000B140 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s32 piReadByte(s32);
void piWriteByte(s32, s32);

/* Copies count bytes from the PI address srcAddr to dstAddr, one byte at a time through piReadByte and piWriteByte. */ void piCopyBytes(s32 dstAddr, s32 srcAddr, s32 count) {
    s32 pad[2];
    s32 remaining = count - 1; if (count != 0) { do { piWriteByte(dstAddr++, piReadByte(srcAddr++) & 0xFF); do { remaining--; } while (0); } while (remaining != -1); }
}

