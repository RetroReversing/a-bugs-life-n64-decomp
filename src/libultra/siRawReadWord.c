#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in siRawReadWord in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80083C60[];
extern char D_80083C64[];

void siAssertStub(char *, char *, s32);
s32 siDeviceBusy(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
/* Reads one word from a physical address via the uncached segment once the SI is idle; returns -1 if busy. */ s32 siRawReadWord(s32 addr, s32 *out) {
    s32 word;

    if (addr & 3) {
        siAssertStub(D_80083C60, D_80083C64, 0x33);
    }
    if (out == NULL) {
        siAssertStub(D_80083C60, D_80083C64, 0x34);
    }
    if (siDeviceBusy() != 0) {
        return -1;
    }
    word = *(s32 *)(addr | 0xA0000000);
    *out = word;
    return 0;
}

