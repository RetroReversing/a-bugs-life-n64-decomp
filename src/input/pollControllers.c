#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 updateRumblePak();
s32 resetPadRumble();
s32 rumbleReadStatus();
s32 osContGetReadData();
s32 osContStartReadData();
s32 osRecvMesg();
extern s32 pakCount;
extern s32 pakReadBusy;
extern u16 D_8008F2C0[];
extern u16 *D_80091DE0[];
extern s32 D_801C1BA0;
extern s32 D_801D3E28;
extern s32 rumblePakPresent;
extern s32 effectFlags;
extern char pakMesgQueue[];
extern char D_801EB988[];
extern u8 D_801EB98C;
extern s32 D_801EB9A8;

/* Reads the controller when the pad is ready, updates rumble-pak state, then clears the masked button bits from each input slot and records the previous state. */ u16 **pollControllers(s32 clearMask) {
    s32 idx;
    s32 count;
    D_801EB9A8 = 0;
    if (pakReadBusy != 0 && osRecvMesg(pakMesgQueue, 0, 0) != -1) {
        updateRumblePak();
        if (rumblePakPresent != 0) {
            D_801D3E28 = D_801D3E28 + 1;
            if (effectFlags != 0 && (D_801D3E28 & 1)) {
                D_801C1BA0 = D_801C1BA0 | 2;
            } else {
                D_801C1BA0 = D_801C1BA0 | 1;
            }
            if (D_801C1BA0 & 1) {
                if (D_801C1BA0 & 4) {
                    rumbleReadStatus(0);
                }
                D_801C1BA0 = D_801C1BA0 & 0xFFF8;
            }
            if (D_801C1BA0 & 2) {
                if (!(D_801C1BA0 & 4)) {
                    resetPadRumble(0);
                }
                D_801C1BA0 = (D_801C1BA0 & 0xFFF8) | 4;
            }
        }
        osContGetReadData(D_801EB988);
        if (D_801EB98C == 8) {
            D_801EB9A8 = 1;
        }
        osContStartReadData(pakMesgQueue);
    }
    count = pakCount;
    for (idx = 0; idx < count; idx++) {
        u16 pressed = *D_80091DE0[idx];
        *D_80091DE0[idx] = pressed & (~D_8008F2C0[idx] | ~clearMask);
        D_8008F2C0[idx] = pressed;
    }
    return D_80091DE0;
}

