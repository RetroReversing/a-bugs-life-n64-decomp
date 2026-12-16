#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);
/* Writes eight blocks of controller pak RAM starting at page * 8 from buf, with the given bank selected and then deselected. */
void __osClearPage(u8 *pfs, s32 page, void *buf, u8 bank) {
    s32 i;

    pfs[0x65] = bank;
    if (__osPfsSelectBank(pfs) == 0) {
        for (i = 0; i < 8; i++) {
            if (__osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              ((page * 8) + i) & 0xFFFF, buf, 0) != 0) {
                break;
            }
        }
        pfs[0x65] = 0;
        __osPfsSelectBank(pfs);
    }
}
