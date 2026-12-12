#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800189D8(void);
void func_80018820(void);
void func_80018B30(void);
void huffman_build_table(void);

typedef union {
    s32 l;
    u8 *p;
    struct { u16 hi; u16 lo; } w;
    struct { u8 b3, b2, b1, b0; } b;
} Reg68k;

extern u8 *D_80092350;
extern Reg68k D_801BE104;
extern Reg68k D_801BE10C;
extern Reg68k D_801BE114;
extern Reg68k D_801BE118;
extern Reg68k D_801BE11C;
extern Reg68k D_801BE120;
extern Reg68k D_801BE124;
extern Reg68k D_801BE138;
extern Reg68k D_801BE560;
extern Reg68k D_801BE564;
extern Reg68k D_801BE914;
extern Reg68k D_801BEB1C;

void func_80018440(u8 *arg0, u8 *arg1) {
    u8 *buf;
    s32 i;

    buf = D_80092350;
    buf -= 0x800;
    for (i = 0x7FF; i >= 0; i--) {
        buf[i] = 0;
    }
    D_801BE564.p = buf;
    D_801BE104.p = arg0;
    D_801BE10C.p = arg1;
    D_801BE114.p = buf;
    D_801BE104.p += 4;
    func_80018B30();
    D_801BE118.p = D_801BE104.p + 0xA;
    D_801BEB1C.l = 0;
    D_801BE124.p = D_801BE10C.p;
    D_801BE138.p = D_801BE124.p + D_801BE11C.l;
    D_801BE914.b.b0 = D_801BE118.p[1];
    D_801BE914.w.lo = (D_801BE914.w.lo >> 8) | (D_801BE914.w.lo << 8);
    D_801BE914.b.b0 = D_801BE118.p[0];
    D_801BE11C.l = 2;
    D_801BE120.l = 2;
    func_800189D8();
block:
    D_801BE104.p = D_801BE114.p;
    huffman_build_table();
    D_801BE104.p = D_801BE114.p + 0x80;
    huffman_build_table();
    D_801BE104.p = D_801BE114.p + 0x100;
    huffman_build_table();
    D_801BE11C.l = -1;
    D_801BE120.l = 0x10;
    func_800189D8();
    D_801BE560.w.lo = D_801BE11C.w.lo - 1;
    goto start;
match:
    D_801BE11C.l = 0;
    D_801BE104.p = D_801BE114.p + 0x80;
    func_80018820();
    D_801BE11C.l = -D_801BE11C.l;
    D_801BE10C.p = D_801BE124.p + (D_801BE11C.l - 1);
    D_801BE104.p = D_801BE114.p + 0x100;
    func_80018820();
    *D_801BE124.p++ = *D_801BE10C.p++;
copy:
    *D_801BE124.p++ = *D_801BE10C.p++;
    if ((s16)--D_801BE11C.w.lo != -1) goto copy;
start:
    D_801BE104.p = D_801BE114.p;
    func_80018820();
    if ((s16)--D_801BE11C.w.lo >= 0) {
    lit:
        *D_801BE124.p++ = *D_801BE118.p++;
        if ((s16)--D_801BE11C.w.lo != -1) goto lit;
        D_801BE11C.b.b0 = D_801BE118.p[1];
        D_801BE11C.w.lo = (D_801BE11C.w.lo >> 8) | (D_801BE11C.w.lo << 8);
        D_801BE11C.b.b0 = D_801BE118.p[0];
        D_801BE120.l = 1;
        D_801BE120.w.lo = (D_801BE120.w.lo << (D_801BEB1C.w.lo & 0x1F)) - 1;
        D_801BE11C.l <<= D_801BEB1C.w.lo & 0x1F;
        D_801BE914.l = (D_801BE914.l & D_801BE120.l) | D_801BE11C.l;
    }
    if ((s16)--D_801BE560.w.lo != -1) goto match;
    if (D_801BE124.p < D_801BE138.p) goto block;
}

