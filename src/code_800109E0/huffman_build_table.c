#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union {
    u32 l;
    u8 *p;
    u16 *wp;
    u32 *lp;
    struct { u16 hi; u16 w; } w;
    struct { u8 b0, b1, b2, b; } b;
} Reg;

void consumeFontBits();
extern Reg fontSrcPtr;
extern Reg D_801BE10C;
extern Reg D_801BE11C;
extern Reg fontBitCount;
extern Reg D_801BE134;
extern Reg D_801BE554;
extern Reg D_801BE560;
extern Reg D_801BE564;
extern Reg D_801BE910;
extern Reg fontBitBuf;
extern Reg D_801BEB1C;

#define A0r fontSrcPtr
#define A1r D_801BE10C
#define BITS D_801BE11C
#define LEN fontBitCount
#define CODE D_801BE134
#define CNT D_801BE554
#define IDX D_801BE560
#define SP D_801BE564
#define D0 D_801BE910
#define D1 fontBitBuf
#define TMP D_801BEB1C

/* Builds the Huffman decode table: reads the code lengths through consumeFontBits, assigns canonical codes by length, and writes each entry through the output pointer A0r. */
void huffman_build_table(void) {
    BITS.l = 0x1F;
    LEN.l = 5;
    consumeFontBits();
    BITS.w.w = BITS.w.w - 1;
    if ((s16)BITS.w.w >= 0) {
        CODE.w.w = BITS.w.w;
        CNT.w.w = BITS.w.w;
        SP.p -= 0x10;
        A1r.p = SP.p;
    loop_read:
        BITS.l = 0xF;
        LEN.l = 4;
        consumeFontBits();
        *A1r.p++ = BITS.b.b;
        if ((s16)--CODE.w.w != -1) goto loop_read;
        BITS.l = 0x80000000;
        LEN.l = 1;
        CODE.l = 0;
        *--SP.lp = TMP.l;
        *--SP.lp = D1.l;
        *--SP.lp = D0.l;
    loop_len:
        IDX.w.w = CNT.w.w;
        A1r.p = SP.p + 0xC;
    loop_sym:
        if (LEN.b.b == *A1r.p++) {
            D0.l = 1;
            D0.w.w = (D0.w.w << (LEN.w.w & 0x1F)) - 1;
            *A0r.wp++ = D0.w.w;
            D0.l = (CODE.l << 16) | (CODE.l >> 16);
            TMP.w.w = LEN.w.w - 1;
        loop_rev:
            D1.w.w >>= 1;
            D1.w.w |= D0.w.w & 0x8000;
            D0.w.w = (D0.w.w >> 15) | (D0.w.w << 1);
            if ((s16)--TMP.w.w != -1) goto loop_rev;
            D0.l = 0x10;
            D0.b.b -= LEN.b.b;
            D1.w.w >>= D0.w.w & 0x1F;
            *A0r.wp++ = D1.w.w;
            A0r.p[0x3C] = LEN.b.b;
            D0.b.b = CNT.b.b;
            D0.b.b -= IDX.b.b;
            A0r.p[0x3D] = D0.b.b;
            D0.b.b--;
            D1.l = 1;
            D1.w.w <<= D0.w.w & 0x1F;
            D1.w.w--;
            *(u16 *)(A0r.p + 0x3E) = D1.w.w;
            CODE.l += BITS.l;
        }
        if ((s16)--IDX.w.w != -1) goto loop_sym;
        BITS.l >>= 1;
        LEN.b.b = LEN.b.b + 1;
        if (LEN.b.b != 0x11) goto loop_len;
        D0.l = *SP.lp++;
        D1.l = *SP.lp++;
        TMP.l = *SP.lp++;
        SP.p += 0x10;
    }
}
