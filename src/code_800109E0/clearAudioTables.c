#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gGfxReserveEnd;
extern char gTpageBuckets[];
extern char D_800996C4[];
extern s32 D_801C2360;
extern s32 D_801D3E2C;
extern s16 D_801D4780;

/* Zeroes the two audio tables at gTpageBuckets and D_801D4780, sets gGfxReserveEnd from D_801C2360, and sets D_801D3E2C to 2. */ void clearAudioTables(void) {
    s16 *__base_D_801D4780;
    char *lowPtr;
    char *highPtr;
    s32 index;
    s32 offset;

    offset = 0;
    loop_0: {
        *(s32 *)(gTpageBuckets + offset) = 0;
        *(s32 *)(D_800996C4 + offset) = 0;
        offset += 8;
        index = 0;
    } if (offset < 0x2000) { goto loop_0; }
    __base_D_801D4780 = &D_801D4780;
    highPtr = (char *)__base_D_801D4780 + 0x400;
    gGfxReserveEnd = D_801C2360 + 0x20000;
    lowPtr = (char *)__base_D_801D4780;
    do {
        *(s16 *)lowPtr = 0;
        *(s16 *)highPtr = 0;
        highPtr += 2;
        index += 1;
        lowPtr += 2;
    } while (index < 0x200);
    D_801D3E2C = 2;
}

