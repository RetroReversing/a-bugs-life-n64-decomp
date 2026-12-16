#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_7() __asm__ volatile("break 1031" : : : "memory")
#endif
#include "common.h"

extern s32 romArchive_findFile(u8 *name, s32 *outOffset, s32 *outSize);
extern void romDmaRead(s32 arg0, s32 arg1, s32 arg2);
extern void decompressFontData(u8 *arg0, u8 *arg1);
extern void func_80017000(u8 *, u8 *);
extern u8 D_8009C0A8[];
extern u8 D_801BD0A8[];
extern u8 *sharedWorkBuffer;

/* Loads a file from the ROM archive into dest, handling unaligned DMA edges, and unpacks it if it has an RNC header; returns the file's size. */ s32 loadFontFile(u8 *name, u8 *arg1) {
    u8 tailBuf[16];
    s32 romOffset;
    s32 fileSize;
    u8 *p;
    u8 *q;
    s32 n;
    s32 i;
    u8 compressMethod;
    s32 unpackedSize;
    s32 overlap;
    s32 scratchBase;

    p = arg1;
    if (romArchive_findFile(name, &romOffset, &fileSize) == -1) {
        for (;;) {
            __builtin_mips_debug_break_1_7();
        }
    }
    i = (s32)p;
    if (i == (i & ~7)) {
        romDmaRead(i, romOffset, fileSize & ~7);
        if (fileSize != (fileSize & ~7)) {
            romDmaRead((s32)tailBuf, romOffset + (fileSize & ~7), 8);
            q = tailBuf;
            for (i = 0; i < (fileSize & 7); i++) {
                p[(fileSize & ~7) + i] = q[i];
            }
        }
    } else {
        i += 7;
        q = (u8 *)(i & ~7);
        n = (fileSize - 8) & ~7;
        romDmaRead((s32)q, romOffset, n);
        for (i = 0; i < n; i++) {
            p[i] = q[i];
        }
        romDmaRead((s32)tailBuf, romOffset + n, 16);
        q = tailBuf;
        for (i = 0; i < fileSize - n; i++) {
            p[n + i] = q[i];
        }
    }
    if (arg1[0] == 'R' && arg1[1] == 'N' && arg1[2] == 'C') {
        compressMethod = arg1[3];
        q = D_801BD0A8;
        q -= fileSize;
        unpackedSize = arg1[4] << 24;
        unpackedSize += arg1[5] << 16;
        unpackedSize += arg1[6] << 8;
        unpackedSize += arg1[7];
        scratchBase = (s32)D_8009C0A8;
        if ((s32)arg1 >= scratchBase && (s32)arg1 < scratchBase + 0x122000) {
            overlap = (s32)q < (s32)(arg1 + unpackedSize);
        } else {
            if ((s32)(sharedWorkBuffer + fileSize) < scratchBase + 0x122000) {
                overlap = 0;
                q = sharedWorkBuffer;
            } else {
                overlap = 1;
            }
        }
        if (overlap) {
            for (;;) {
                __builtin_mips_debug_break_1_7();
            }
        }
        for (i = 0; i < fileSize; i++) {
            q[i] = arg1[i];
        }
        if (compressMethod == 1) {
            decompressFontData(q, arg1);
        } else {
            func_80017000(q + 4, arg1);
        }
        fileSize = unpackedSize;
    }
    return fileSize;
}
