#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void consumeFontBits(void);
void decompressFontChunk(void);
void primeFontBitBuffer(void);
void huffmanBuildTable(void);

typedef union {
    s32 l;
    u8 *p;
    struct { u16 hi; u16 lo; } w;
    struct { u8 b3, b2, b1, b0; } b;
} Reg68k;

extern u8 *D_80092350;
extern Reg68k fontSrcPtr;
extern Reg68k D_801BE10C;
extern Reg68k D_801BE114;
extern Reg68k fontRefillPtr;
extern Reg68k D_801BE11C;
extern Reg68k fontBitCount;
extern Reg68k D_801BE124;
extern Reg68k D_801BE138;
extern Reg68k D_801BE560;
extern Reg68k D_801BE564;
extern Reg68k fontBitBuf;
extern Reg68k D_801BEB1C;

/* Decompresses font data from src into dst: clears the 0x800-byte history window, then decodes Huffman-coded literal and back-reference blocks until the end of the destination. */
void decompressFontData(u8 *src, u8 *dst) {
    u8 *buf;
    s32 i;

    buf = D_80092350;
    buf -= 0x800;
    for (i = 0x7FF; i >= 0; i--) {
        buf[i] = 0;
    }
    D_801BE564.p = buf;
    fontSrcPtr.p = src;
    D_801BE10C.p = dst;
    D_801BE114.p = buf;
    fontSrcPtr.p += 4;
    primeFontBitBuffer();
    fontRefillPtr.p = fontSrcPtr.p + 0xA;
    D_801BEB1C.l = 0;
    D_801BE124.p = D_801BE10C.p;
    D_801BE138.p = D_801BE124.p + D_801BE11C.l;
    fontBitBuf.b.b0 = fontRefillPtr.p[1];
    fontBitBuf.w.lo = (fontBitBuf.w.lo >> 8) | (fontBitBuf.w.lo << 8);
    fontBitBuf.b.b0 = fontRefillPtr.p[0];
    D_801BE11C.l = 2;
    fontBitCount.l = 2;
    consumeFontBits();
block:
    fontSrcPtr.p = D_801BE114.p;
    huffmanBuildTable();
    fontSrcPtr.p = D_801BE114.p + 0x80;
    huffmanBuildTable();
    fontSrcPtr.p = D_801BE114.p + 0x100;
    huffmanBuildTable();
    D_801BE11C.l = -1;
    fontBitCount.l = 0x10;
    consumeFontBits();
    D_801BE560.w.lo = D_801BE11C.w.lo - 1;
    goto start;
match:
    D_801BE11C.l = 0;
    fontSrcPtr.p = D_801BE114.p + 0x80;
    decompressFontChunk();
    D_801BE11C.l = -D_801BE11C.l;
    D_801BE10C.p = D_801BE124.p + (D_801BE11C.l - 1);
    fontSrcPtr.p = D_801BE114.p + 0x100;
    decompressFontChunk();
    *D_801BE124.p++ = *D_801BE10C.p++;
copy:
    *D_801BE124.p++ = *D_801BE10C.p++;
    if ((s16)--D_801BE11C.w.lo != -1) goto copy;
start:
    fontSrcPtr.p = D_801BE114.p;
    decompressFontChunk();
    if ((s16)--D_801BE11C.w.lo >= 0) {
    lit:
        *D_801BE124.p++ = *fontRefillPtr.p++;
        if ((s16)--D_801BE11C.w.lo != -1) goto lit;
        D_801BE11C.b.b0 = fontRefillPtr.p[1];
        D_801BE11C.w.lo = (D_801BE11C.w.lo >> 8) | (D_801BE11C.w.lo << 8);
        D_801BE11C.b.b0 = fontRefillPtr.p[0];
        fontBitCount.l = 1;
        fontBitCount.w.lo = (fontBitCount.w.lo << (D_801BEB1C.w.lo & 0x1F)) - 1;
        D_801BE11C.l <<= D_801BEB1C.w.lo & 0x1F;
        fontBitBuf.l = (fontBitBuf.l & fontBitCount.l) | D_801BE11C.l;
    }
    if ((s16)--D_801BE560.w.lo != -1) goto match;
    if (D_801BE124.p < D_801BE138.p) goto block;
}
