#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
void func_80081B4C(DmaBuf *, s32, s32);
void osCreateMesgQueue(void *, s32, s32);
s32 func_80081050(void);
extern s32 D_80091980;
extern DmaBuf *D_80091984;
extern DmaBuf *D_80091988;
extern s32 D_8009198C;
extern s32 D_80091990;
extern s32 D_80091994;
extern s32 D_80091998;
extern u8 D_8009199C[];
extern s32 D_800919B4;

/* Sets up the DMA block pool: allocates blockCount blocks, each with its own bufSize buffer, links them into the free list, and creates the DMA message queue. Returns the DMA read function. */ void *initDmaPool(s32 blockCount, s32 bufSize) {
    s32 i;

    D_800919B4 = osCartRomInit();
    D_8009198C = audioHeapAlloc(blockCount * 48);
    D_80091990 = audioHeapAlloc(blockCount * 8);
    D_80091988 = (DmaBuf *)audioHeapAlloc(blockCount * sizeof(DmaBuf));
    func_80081B4C(D_80091988, 0, blockCount * sizeof(DmaBuf));
    for (i = 0; i < blockCount - 1; i++) {
        D_80091988[i].f4 = &D_80091988[i] + 1;
        D_80091988[i + 1].f0 = &D_80091988[i];
        D_80091988[i].f10 = audioHeapAlloc(bufSize);
        D_80091988[i].fC = -1;
    }
    D_80091988[i].f10 = audioHeapAlloc(bufSize);
    D_80091988[i].fC = -1;
    D_80091994 = bufSize;
    D_80091998 = 0;
    D_80091980 = 0;
    D_80091984 = D_80091988;
    osCreateMesgQueue(D_8009199C, D_80091990, blockCount * 2);
    return func_80081050;
}

