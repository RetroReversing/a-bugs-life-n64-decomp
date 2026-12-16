#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 siAssertStub();
s32 __osSpDeviceBusy();
extern char D_80083CA0[];
extern char D_80083CA4[];

/* Starts a raw RSP DMA: asserts 8-byte alignment, returns -1 if the DMA engine is busy, otherwise programs the SP addresses and the read or write length register. */ /* Checks alignment, waits for the RSP DMA engine to be idle, then programs the SP memory/DRAM addresses and the read or write length registers. */ s32 __osSpRawStartDma(s32 direction, s32 memAddr, s32 dramAddr, s32 size) {
    if (memAddr & 7) {
        siAssertStub(D_80083CA0, D_80083CA4, 0x3A);
    }
    if (dramAddr & 7) {
        siAssertStub(D_80083CA0, D_80083CA4, 0x3B);
    }
    if (size & 7) {
        siAssertStub(D_80083CA0, D_80083CA4, 0x3C);
    }
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = memAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = size - 1;
    } else {
        *(vs32 *)0xA4040008 = size - 1;
    }
    return 0;
}

