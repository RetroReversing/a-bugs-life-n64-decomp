#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_800142E0();
s32 func_800143A8();
s32 func_800143F8();
s32 osContGetReadData();
s32 osContStartReadData();
s32 osRecvMesg();
extern s32 D_800846A8;
extern s32 D_800846B0;
extern u16 D_8008F2C0[];
extern u16 *D_80091DE0[];
extern s32 D_801C1BA0;
extern s32 D_801D3E28;
extern s32 D_801DDD58;
extern s32 D_801E1990;
extern char D_801EA2C0[];
extern char D_801EB988[];
extern u8 D_801EB98C;
extern s32 D_801EB9A8;

u16 **func_80014FE0(s32 arg0) {
    s32 i;
    s32 n;
    D_801EB9A8 = 0;
    if (D_800846B0 != 0 && osRecvMesg(D_801EA2C0, 0, 0) != -1) {
        func_800142E0();
        if (D_801DDD58 != 0) {
            D_801D3E28 = D_801D3E28 + 1;
            if (D_801E1990 != 0 && (D_801D3E28 & 1)) {
                D_801C1BA0 = D_801C1BA0 | 2;
            } else {
                D_801C1BA0 = D_801C1BA0 | 1;
            }
            if (D_801C1BA0 & 1) {
                if (D_801C1BA0 & 4) {
                    func_800143F8(0);
                }
                D_801C1BA0 = D_801C1BA0 & 0xFFF8;
            }
            if (D_801C1BA0 & 2) {
                if (!(D_801C1BA0 & 4)) {
                    func_800143A8(0);
                }
                D_801C1BA0 = (D_801C1BA0 & 0xFFF8) | 4;
            }
        }
        osContGetReadData(D_801EB988);
        if (D_801EB98C == 8) {
            D_801EB9A8 = 1;
        }
        osContStartReadData(D_801EA2C0);
    }
    n = D_800846A8;
    for (i = 0; i < n; i++) {
        u16 v = *D_80091DE0[i];
        *D_80091DE0[i] = v & (~D_8008F2C0[i] | ~arg0);
        D_8008F2C0[i] = v;
    }
    return D_80091DE0;
}

