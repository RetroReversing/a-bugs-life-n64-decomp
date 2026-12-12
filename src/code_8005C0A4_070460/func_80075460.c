#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80075460 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80083C60[];
extern char D_80083C64[];

void func_80074FA0(char *, char *, s32);
s32 func_800753C0(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
s32 func_80075460(s32 addr, s32 *out) {
    s32 val;

    if (addr & 3) {
        func_80074FA0(D_80083C60, D_80083C64, 0x33);
    }
    if (out == NULL) {
        func_80074FA0(D_80083C60, D_80083C64, 0x34);
    }
    if (func_800753C0() != 0) {
        return -1;
    }
    val = *(s32 *)(addr | 0xA0000000);
    *out = val;
    return 0;
}

