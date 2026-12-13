#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to unsignedDiv64 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s64 unsignedDivMod64(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ /* Unsigned 64-bit divide returning only the quotient; the remainder output is discarded. */ s64 func_8006E000(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return unsignedDivMod64(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}

