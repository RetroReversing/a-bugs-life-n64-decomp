#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800916A0 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in computeAudioBufferSizes in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 audioBufferBytes;
extern s32 audioBufferBytesMinusHeader;
extern s32 audioPercentBytes;

/* Rounds count * itemSize up to whole blocks of blockSize, rounded to 16-byte units, and stores the buffer size, the size minus one 16-byte unit, and the percent share of the buffer. Returns the rounded size plus the percent share. */
/* Rounds count * itemSize plus blockSize-1 up to whole blocks, sets the buffer size and percent-share globals, and returns the rounded size plus the header-inclusive percent share. */ s32 computeAudioBufferSizes(s32 count, s32 itemSize, u32 blockSize, s32 percent) {
    s32 percentBytes;
    u32 roundedSize;
    s32 percentWithHeader;

    do {
    roundedSize = (((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10;
    audioBufferBytes = roundedSize;
    audioBufferBytesMinusHeader = roundedSize - 0x10;
    percentBytes = (roundedSize * percent) / 100;
    audioPercentBytes = percentBytes;
    } while (0);
    percentWithHeader = percentBytes + 0x10;
    return ((((u32) ((u32) (((count * itemSize) + blockSize) - 1) / blockSize) >> 4) + 1) * 0x10) + percentWithHeader;
}
