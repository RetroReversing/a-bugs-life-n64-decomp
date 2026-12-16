#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);
/* Selects the pack's bank: fills a 32-byte block with the bank byte at offset 0x65 and writes it to controller RAM address 0x400. */
s32 __osPfsSelectBank(u8 *pfs) {
    u8 bankBlock[32];
    s32 i;

    for (i = 0; i < 32; i++) {
        bankBlock[i] = pfs[0x65];
    }
    return __osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 0x400, bankBlock, 0);
}
