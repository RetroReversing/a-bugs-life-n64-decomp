#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef union { u32 l; u16 w[2]; u8 b[4]; } Reg68;
extern Reg68 fontBitBuf;
extern Reg68 D_801BEB1C;
extern u8 D_801BE123;
extern u8 *fontRefillPtr;

/* Refills the font bit buffer: shifts it by the current bit count, swaps its halves, and loads two bytes from fontRefillPtr. */
void refillFontBitBuf(void) {
    u8 prev;
    Reg68 *buf = &fontBitBuf;
    u8 *countByte = &D_801BEB1C.b[3];
    u8 *stepByte = &D_801BE123;
    u8 **streamPtr = &fontRefillPtr;
    u8 *src;

    *countByte += *stepByte;
    prev = *countByte;
    src = *streamPtr;
    buf->l >>= D_801BEB1C.w[1] & 0x1F;
    buf->l = (buf->l << 16) | (buf->l >> 16);
    *streamPtr = src + 3;
    buf->b[3] = src[3];
    *streamPtr = src + 2;
    buf->w[1] = (buf->w[1] >> 8) | (buf->w[1] << 8);
    buf->b[3] = src[2];
    D_801BEB1C.l = 16;
    *stepByte -= prev;
    buf->l = (buf->l << 16) | (buf->l >> 16);
    *countByte -= *stepByte;
}

