#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8003BFD4();
extern u8 D_801BE0CA;
extern u8 D_801BE0CC;
extern struct { u16 value; } D_801E1ED8;
extern s16 D_801E1EDA;
extern s16 D_801E1EDC;

void func_8001AB1C(void) {
    u16 v;
    s16 *p;
    s32 pad;

    v = D_801E1ED8.value;
    func_8003BFD4(0x10, 0, (s16)D_801E1ED8.value);
    v = (v - 2) & 0xF;
    func_8003BFD4(0x11, 0, v);
    v = (v - 2) & 0xF;
    func_8003BFD4(0x12, 0, v);
    v -= 2;
    func_8003BFD4(0x13, 0, v & 0xF);
    func_8003BFD4(0x14, 0, (s16)D_801E1ED8.value);
    func_8003BFD4(2, 0, (s16)D_801E1ED8.value);
    v = D_801E1ED8.value;
    if (v & 1) {
        func_8003BFD4(5, 0, (s16)v >> 1);
        p = &D_801E1EDA;
    } else {
        func_8003BFD4(6, 0, (s16)v >> 1);
        p = &D_801E1EDA;
    }
    func_8003BFD4(0x20, 0, p[0]);
    func_8003BFD4(0x29, 0, p[-1]);
    if (D_801BE0CA == 0) {
        *(p - 1) = (*(p - 1) + 1) & 0xF;
        ((struct { s16 x; } *)p)->x = (((struct { s16 x; } *)p)->x + 1) & 7;
        if (D_801BE0CC == 0) {
            if (++D_801E1EDC >= 6) {
                D_801E1EDC = 0;
            }
            if (++p[2] >= 10) {
                p[2] = 0;
            }
        }
    }
}

