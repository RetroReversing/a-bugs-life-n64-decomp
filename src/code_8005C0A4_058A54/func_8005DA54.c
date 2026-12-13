#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osInvalICache();
s32 osPiStartDma();
s32 osRecvMesg();
s32 osWritebackDCacheAll();
extern char romDmaMsgQueue[];
extern char romDmaRamBase[];

/* Copies size bytes from the cartridge ROM at romAddr into RAM at romDmaRamBase + ramOffset, one PI DMA chunk (up to 4 KB) at a time, with the caches flushed before and after. */ void func_8005DA54(s32 romAddr, s32 ramOffset, s32 size) {
    char sp20[0x18];
    s32 chunkSize;
    s32 remaining;
    s32 romPos;
    void *ramPtr;

    romPos = romAddr;
    remaining = size;
    ramPtr = ramOffset + romDmaRamBase;
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
    chunkSize = 0x1000;
    do {
        if (remaining < chunkSize) {
            chunkSize = remaining;
        }
        osPiStartDma(sp20, 0, 0, ramPtr, romPos, chunkSize, romDmaMsgQueue);
        osRecvMesg(romDmaMsgQueue, 0, 1);
        ramPtr += chunkSize;
        remaining -= chunkSize;
        romPos += chunkSize;
    } while (remaining > 0);
    osWritebackDCacheAll();
    osInvalICache(0x80000000, 0x400000);
}

