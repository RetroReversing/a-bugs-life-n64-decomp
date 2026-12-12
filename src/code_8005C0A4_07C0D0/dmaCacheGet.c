#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
extern DmaBlock *D_80091980;
extern DmaBlock *D_80091984;
extern OSIoMesg *D_8009198C;
extern u32 D_80091994;
extern s32 D_80091998;
extern OSMesgQueue D_8009199C;
extern OSPiHandle *D_800919B4;
extern OSPiHandle *D_801EA584;

/* Returns the cache block that holds the ROM range starting at addr. If the
 * range is not cached, takes a free block, queues a DMA for it and returns it.
 * Addresses in the 0xFF000000 range come from the 64DD device. */
DmaBlock *dmaCacheGet(u32 addr, s32 len) {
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
    for (n = D_80091980; n != 0; n = n->next) {
        if (addr < n->addr) {
            break;
        }
        if (n->addr + D_80091994 >= end) {
            return n;
        }
        prev = n;
    }
    freeBlock = D_80091984;
    if (freeBlock == 0) {
        return D_80091980;
    }
    D_80091984 = freeBlock->next;
    if (prev != 0) {
        freeBlock->next = prev->next;
        if (freeBlock->next != 0) {
            freeBlock->next->prev = freeBlock;
        }
        freeBlock->prev = prev;
        prev->next = freeBlock;
    } else {
        freeBlock->prev = 0;
        freeBlock->next = D_80091980;
        if (D_80091980 != 0) {
            D_80091980->prev = freeBlock;
        }
        D_80091980 = freeBlock;
    }
    freeBlock->addr = addr & ~1;
    freeBlock->state = 2;
    msg = &D_8009198C[D_80091998++];
    msg->hdr.pri = 0;
    msg->hdr.retQueue = &D_8009199C;
    msg->dramAddr = freeBlock->buf;
    msg->devAddr = freeBlock->addr;
    msg->size = D_80091994;
    osEPiStartDma(handle, msg, 0);
    return freeBlock;
}
