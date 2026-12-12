#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8006F844 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in dmaCopyRegions in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
u32 func_800068E0(u32);
void piReadBlock(u32, u32, u32);
void dmaCopyBytes(u32, u32, u32);
void piCopyBuffer(u32, u32, u32);
void piFillBytes(u32, u32, u32);
void piCopyBytes(u32, u32, u32);
extern u32 D_80084020[];
extern u32 D_80084024[];
extern char D_8F08DD60[];

/* Copies the requested block between cartridge ROM and RAM in chunks, picking the DMA routine for each region's flags; direction 1 writes to the cart. */ void dmaCopyRegions(s32 direction) {
    u32 cartAddr;
    u32 srcAddr;
    u32 remaining;
    u32 chunk;
    s32 i;
    u32 regionFlags;
    s32 off;
    u32 lastAddr;

    cartAddr = 0xB1FE0000;
    srcAddr = func_800068E0(0xB1FFFFF4);
    remaining = func_800068E0(0xB1FFFFF8);
    if (srcAddr > 0xEFFFFFFF) {
        srcAddr += (u32)D_8F08DD60;
    }
    while (remaining != 0) {
        i = 0;
        if (D_80084020[0] < srcAddr) {
            off = 0;
            do {
                off += 8;
                i++;
            } while (*(u32 *)((u8 *)D_80084020 + off) < srcAddr);
        }
        i *= 8;
        lastAddr = srcAddr - 1;
        chunk = *(u32 *)((u8 *)D_80084020 + i) - lastAddr;
        if (remaining < chunk) {
            chunk = remaining;
        }
        regionFlags = *(u32 *)((u8 *)D_80084024 + i);
        if (!(regionFlags & direction)) {
            if (direction == 1) {
                piFillBytes(cartAddr, 0, chunk);
            }
        } else if (regionFlags & 4) {
            if (direction == 1) {
                piCopyBytes(cartAddr, srcAddr, chunk);
            } else {
                piCopyBytes(srcAddr, cartAddr, chunk);
            }
        } else if (direction == 1) {
            piCopyBuffer(cartAddr, srcAddr, chunk);
        } else if (regionFlags & 8) {
            dmaCopyBytes(cartAddr, srcAddr, chunk);
        } else {
            piReadBlock(cartAddr, srcAddr, chunk);
        }
        cartAddr += chunk;
        remaining -= chunk;
        srcAddr += chunk;
    }
}

