#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 __osCheckId(void *pfs);
s32 __osPfsRWInode(void *pfs, u16 *buf, s32 arg2, s32 arg3);
typedef struct {
    u32 flags;
    u8 pad[0x5C];
    s32 firstBlk;
    u8 pageCount;
} S0A900;

/* Counts the free blocks (entries equal to 3) across the pak's inode pages and stores the total size in bytes in *freeBytes. */
s32 osPfsFreeBlocks(S0A900 *pfs, s32 *freeBytes) {
    u16 inodePage[128];
    u32 pageIdx;
    s32 blk;
    s32 firstBlk;
    u32 page;
    u32 freeCount;
    s32 ret;

    freeCount = 0;
    if ((pfs->flags & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    pageIdx = 0;
    if (freeCount < pfs->pageCount) {
        do {
            page = pageIdx & 0xFF;
            ret = __osPfsRWInode(pfs, inodePage, 0, page);
            if (ret != 0) {
                return ret;
            }
            firstBlk = page ? 1 : pfs->firstBlk;
            for (blk = firstBlk; blk < 0x80; blk++) {
                freeCount += (inodePage[blk] == 3);
            }
            pageIdx++;
        } while ((pageIdx & 0xFF) < pfs->pageCount);
    }
    *freeBytes = freeCount << 8;
    return 0;
}

