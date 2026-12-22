#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

M2C_UNK refillFontBitBuf(void);        /* extern */
extern struct { u16 value; } D_801BE11E;
extern u16 fontPrimeCount;
extern u8 D_801BE123;
extern u32 fontBitBuf;
extern u16 D_801BE916;
extern u8 fontBitsRemaining;

/* Consumes fontBitCount bits from the font bit buffer, refilling it from the stream when the bit count runs out. */ void consumeFontBits(void) {
    s8 bitsLeft;

    D_801BE11E.value &= D_801BE916;
{
u8 *bitsLeftPtr = &fontBitsRemaining;
bitsLeft = (*bitsLeftPtr) - D_801BE123;
    (*bitsLeftPtr) = bitsLeft;
}
    if (bitsLeft < 0) {
        refillFontBitBuf();
    }
    fontBitBuf = (u32) fontBitBuf >> (fontPrimeCount & 0x1F);
}

