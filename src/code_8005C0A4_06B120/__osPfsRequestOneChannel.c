#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __osPfsRequestOneChannel in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 D_801D3E6C;
extern s8 contLastCmdRead;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak request into the PIF RAM: zeroes zeroCount bytes, then the 6-byte command header and the 0xFE terminator, and sets the request flag word. */ void __osPfsRequestOneChannel(s32 zeroCount) {
    s32 idx;
    Pack6 header;
    Pack6 *pifPtr;
    s32 *flagWord;
    u8 fillByte;
    s8 pad[8];

    flagWord = &D_801D3E6C;
    pifPtr = (Pack6 *)((s8 *)flagWord - 0x3C);
    idx = 0;
    *flagWord = 1;
    header.a = 1;
    header.b = 3;
    contLastCmdRead = 0;
    header.c = 0;
    fillByte = 0xFF;
    header.d = fillByte;
    header.e = fillByte;
    header.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)pifPtr = 0;
            idx++;
            pifPtr = (Pack6 *)((s8 *)pifPtr + 1);
        } while (idx < zeroCount);
    }
    *pifPtr = header;
    ((u8 *)pifPtr)[6] = 0xFE;
}

