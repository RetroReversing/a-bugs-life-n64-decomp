#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80091080 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in dmaCacheGet in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue OSMesgQueue;
typedef struct OSPiHandle OSPiHandle;
typedef struct {
    u16 type;
    u8 pri;
    u8 status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;
typedef struct {
    OSIoMesgHdr hdr;
    void *dramAddr;
    u32 devAddr;
    u32 size;
    OSPiHandle *piHandle;
} OSIoMesg;
s32 osEPiStartDma(OSPiHandle *, OSIoMesg *, s32);

typedef struct DmaBlock {
    struct DmaBlock *prev;
    struct DmaBlock *next;
    s32 state;
    u32 addr;
    void *buf;
} DmaBlock;

extern u32 D_801D8780;
extern DmaBlock *dmaCacheListHead;
extern DmaBlock *dmaFreeBlockList;
extern OSIoMesg *dmaBufPool;
extern u32 dmaBufSize;
extern s32 dmaPendingCount;
extern OSMesgQueue dmaDoneMesgQueue;
extern OSPiHandle *D_800919B4;
extern OSPiHandle *D_801EA584;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
/* Returns the cache block that holds the ROM range starting at addr. If the range is not cached, takes a free block, queues a DMA for it and returns it. Addresses in the 0xFF000000 range come from the 64DD device. */ DmaBlock *dmaCacheGet(u32 addr, s32 len) {
    OSPiHandle *handle;
    DmaBlock *n;
    DmaBlock *prev;
    DmaBlock *freeBlock;
    OSIoMesg *msg;
    u32 end;

    if ((addr & 0xFF000000) == 0xFF000000) {
        handle = D_801EA584;
        addr &= 0xFFFFFF;
        addr += 0x140000;
    } else {
        if (D_801D8780 & 1) {
            return 0;
        }
        handle = D_800919B4;
    }
    end = addr + len;
    prev = 0;
    for (n = dmaCacheListHead; n != 0; n = n->next) {
        if (addr < n->addr) {
            break;
        }
        if (n->addr + dmaBufSize >= end) {
            return n;
        }
        prev = n;
    }
    freeBlock = dmaFreeBlockList;
    if (freeBlock == 0) {
        return dmaCacheListHead;
    }
    dmaFreeBlockList = freeBlock->next;
    if (prev != 0) {
        freeBlock->next = prev->next;
        if (freeBlock->next != 0) {
            freeBlock->next->prev = freeBlock;
        }
        freeBlock->prev = prev;
        prev->next = freeBlock;
    } else {
        freeBlock->prev = 0;
        freeBlock->next = dmaCacheListHead;
        if (dmaCacheListHead != 0) {
            dmaCacheListHead->prev = freeBlock;
        }
        dmaCacheListHead = freeBlock;
    }
    freeBlock->addr = addr & ~1;
    freeBlock->state = 2;
    msg = &dmaBufPool[dmaPendingCount++];
    msg->hdr.pri = 0;
    msg->hdr.retQueue = &dmaDoneMesgQueue;
    msg->dramAddr = freeBlock->buf;
    msg->devAddr = freeBlock->addr;
    msg->size = dmaBufSize;
    osEPiStartDma(handle, msg, 0);
    return freeBlock;
}
