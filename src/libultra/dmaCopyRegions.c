#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8006F844 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in dmaCopyRegions in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
u32 piReadWord(u32);
void piReadBlock(u32, u32, u32);
void dmaCopyBytes(u32, u32, u32);
void piCopyBuffer(u32, u32, u32);
void piFillBytes(u32, u32, u32);
void piCopyBytes(u32, u32, u32);
extern u32 D_80084020[];
extern u32 D_80084024[];
extern char D_8F08DD60[];

/* Copies the requested block between cartridge ROM and RAM in chunks, choosing the PI DMA routine for each region's flags; direction 1 writes to the cart. */ /* Copies the requested block between cartridge ROM and RAM in chunks, picking the DMA routine for each region's flags; direction 1 writes to the cart. */ void dmaCopyRegions(s32 direction) {
    u32 cartAddr;
    u32 ramAddr;
    u32 bytesLeft;
    u32 chunkSize;
    s32 regionOff;
    u32 regionFlags;
    s32 scanOff;
    u32 lastRamAddr;

    cartAddr = 0xB1FE0000;
    ramAddr = piReadWord(0xB1FFFFF4);
    bytesLeft = piReadWord(0xB1FFFFF8);
    if (ramAddr > 0xEFFFFFFF) {
        ramAddr += (u32)D_8F08DD60;
    }
    while (bytesLeft != 0) {
        regionOff = 0;
        if (D_80084020[0] < ramAddr) {
            scanOff = 0;
            do {
                scanOff += 8;
                regionOff++;
            } while (*(u32 *)((u8 *)D_80084020 + scanOff) < ramAddr);
        }
        regionOff *= 8;
        lastRamAddr = ramAddr - 1;
        chunkSize = *(u32 *)((u8 *)D_80084020 + regionOff) - lastRamAddr;
        if (bytesLeft < chunkSize) {
            chunkSize = bytesLeft;
        }
        regionFlags = *(u32 *)((u8 *)D_80084024 + regionOff);
        if (!(regionFlags & direction)) {
            if (direction == 1) {
                piFillBytes(cartAddr, 0, chunkSize);
            }
        } else if (regionFlags & 4) {
            if (direction == 1) {
                piCopyBytes(cartAddr, ramAddr, chunkSize);
            } else {
                piCopyBytes(ramAddr, cartAddr, chunkSize);
            }
        } else if (direction == 1) {
            piCopyBuffer(cartAddr, ramAddr, chunkSize);
        } else if (regionFlags & 8) {
            dmaCopyBytes(cartAddr, ramAddr, chunkSize);
        } else {
            piReadBlock(cartAddr, ramAddr, chunkSize);
        }
        cartAddr += chunkSize;
        bytesLeft -= chunkSize;
        ramAddr += chunkSize;
    }
}

