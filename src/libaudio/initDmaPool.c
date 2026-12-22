#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80099630 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initDmaPool in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct DmaBuf {
    struct DmaBuf *f0;
    struct DmaBuf *f4;
    s32 f8;
    s32 fC;
    s32 f10;
} DmaBuf;
s32 osCartRomInit(void);
s32 audioHeapAlloc(s32);
void fillMemory(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 getDmaRomAddrToRamPtr(void);
extern s32 dmaCacheListHead;
extern DmaBuf *dmaFreeBlockList;
extern DmaBuf *dmaBlocks;
extern s32 dmaBufPool;
extern s32 dmaMesgBuf;
extern s32 dmaBufSize;
extern s32 dmaPendingCount;
extern u8 dmaDoneMesgQueue[];
extern s32 D_800919B4;

/* Builds the DMA block pool: allocates blockCount blocks with bufSize buffers, links them into the free list and creates the DMA message queue. Returns the DMA read function. */ /* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *initDmaPool(s32 blockCount, s32 bufSize) {
    s32 blockIndex;

    D_800919B4 = osCartRomInit();
    dmaBufPool = audioHeapAlloc(blockCount * 48);
    dmaMesgBuf = audioHeapAlloc(blockCount * 8);
    dmaBlocks = (DmaBuf *)audioHeapAlloc(blockCount * sizeof(DmaBuf));
    fillMemory(dmaBlocks, 0, blockCount * sizeof(DmaBuf));
    for (blockIndex = 0; blockIndex < blockCount - 1; blockIndex++) {
        dmaBlocks[blockIndex].f4 = &dmaBlocks[blockIndex] + 1;
        dmaBlocks[blockIndex + 1].f0 = &dmaBlocks[blockIndex];
        dmaBlocks[blockIndex].f10 = audioHeapAlloc(bufSize);
        dmaBlocks[blockIndex].fC = -1;
    }
    dmaBlocks[blockIndex].f10 = audioHeapAlloc(bufSize);
    dmaBlocks[blockIndex].fC = -1;
    dmaBufSize = bufSize;
    dmaPendingCount = 0;
    dmaCacheListHead = 0;
    dmaFreeBlockList = dmaBlocks;
    osCreateMesgQueue(dmaDoneMesgQueue, dmaMesgBuf, blockCount * 2);
    return getDmaRomAddrToRamPtr;
}

