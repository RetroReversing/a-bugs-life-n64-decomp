#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPfsDeclearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800099D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osClearPage(u8 *, s32, s32, u8);

/* Allocates and clears a chain of free controller-pak pages starting from the first free slot, linking each page to the next, and reports the first page and last page used. */ s32 __osPfsDeclearPage(u8 *pfs, u16 *bankTable, s32 maxPages, s32 *firstPageOut, u8 bankNum, s32 *pageCount, s32 *lastPageOut) {
    u8 zeroBuf[0x20];
    s32 err;
    s32 searchFrom;
    s32 idx;
    s32 lastPage;
    s32 firstPage;
    s32 j;

    err = 0;
    searchFrom = 1;
    if (bankNum == 0) {
        searchFrom = *(s32 *)(pfs + 0x60);
    }
    idx = searchFrom;
    for (; idx < 0x80; idx++) {
        if (bankTable[idx] == 3) {
            break;
        }
    }
    if (idx == 0x80) {
        *firstPageOut = -1;
        return err;
    }
    for (j = 0x1F; j >= 0; j--) {
        zeroBuf[j] = 0;
    }
    *pageCount = 1;
    lastPage = idx;
    firstPage = lastPage;
    idx = lastPage + 1;
    if (*pageCount < maxPages && idx < 0x80) {
        do {
            if (bankTable[idx] == 3) {
                u8 *p = (u8 *)(bankTable + lastPage);
                p[0] = bankNum;
                p[1] = idx;
                err = __osClearPage(pfs, lastPage, (s32)zeroBuf, bankNum & 0xFF);
                if (err != 0) {
                    return err;
                }
                (*pageCount)++;
                lastPage = idx;
            }
            idx++;
        } while (*pageCount < maxPages && idx < 0x80);
    }
    *firstPageOut = firstPage;
    if (idx == 0x80 && *pageCount < maxPages) {
        *lastPageOut = lastPage;
        return err;
    }
    {
        u16 *q = bankTable + lastPage;
        *q = 1;
    }
    err = __osClearPage(pfs, lastPage, (s32)zeroBuf, bankNum);
    *lastPageOut = 0;
    return err;
}

