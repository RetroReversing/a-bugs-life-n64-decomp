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
/* run4 */

extern u8 *fontSrcPtr[];
extern s32 D_801BE11C[];
extern u8 fontPrimedByte[];
extern s32 fontBitCount[];
extern u16 fontPrimeCount[];

/* Sets the font bit count to 3, then shifts one source byte per step into the bit buffer and the primed-byte slot until the prime count runs down past zero. */ void primeFontBitBuffer(void) {
    u16 remaining;
    u8 *srcPtr;
    s32 upd1;

    fontBitCount[0] = 3;
__repair_rows: {
        s32 temp;
        temp = D_801BE11C[0];
        srcPtr = fontSrcPtr[0];
        upd1 = temp << 8;
        D_801BE11C[0] = upd1;
        fontSrcPtr[0] = 1 + srcPtr;
        remaining = fontPrimeCount[0];
        fontPrimedByte[0] = *srcPtr;
        remaining -= 1;
        fontPrimeCount[0] = remaining;
    }
    if ((s16) remaining != -1) goto __repair_rows;
}

