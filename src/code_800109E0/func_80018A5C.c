#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef union { u32 l; u16 w[2]; u8 b[4]; } Reg68;
extern Reg68 D_801BE914;
extern Reg68 D_801BEB1C;
extern u8 D_801BE123;
extern u8 *D_801BE118;

void func_80018A5C(void) {
    u8 old;
    Reg68 *d5 = &D_801BE914;
    u8 *d7b = &D_801BEB1C.b[3];
    u8 *d3b = &D_801BE123;
    u8 **a0 = &D_801BE118;

    u8 *p;
    *d7b += *d3b;
    old = *d7b;
    p = *a0;
    d5->l >>= D_801BEB1C.w[1] & 0x1F;
    d5->l = (d5->l << 16) | (d5->l >> 16);
    *a0 = p + 3;
    d5->b[3] = p[3];
    *a0 = p + 2;
    d5->w[1] = (d5->w[1] >> 8) | (d5->w[1] << 8);
    d5->b[3] = p[2];
    D_801BEB1C.l = 16;
    *d3b -= old;
    d5->l = (d5->l << 16) | (d5->l >> 16);
    *d7b -= *d3b;
}

