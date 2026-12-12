#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8000C68C(s32);
s32 func_800113D4();
s32 func_8001CAEC(s32, s32, s32, s32);
s32 func_8001CB24();
s32 func_8002F9E8(s32);
s32 func_8002FA10(s32, s32, s32, s32);
s32 func_8003BEB8();
s32 func_80064380();
extern u16 D_8009BFF0;
extern s32 D_801BE0E0;
extern u16 D_801D87CA;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s32 D_801DD000;
extern s32 D_801E0634;
extern s32 D_801EA24C;

s32 func_80065E60(void) {
    s32 frames;
    s32 a0;

    func_80064380();
    func_8000C68C(0);
    frames = 0;
    if (D_801BE0E0 == 0) {
        if (D_801DCFE4 >= 0) {
            a0 = D_801DCFE8;
            a0 += 3;
        } else {
            a0 = 0x13;
        }
        func_8002F9E8(a0);
    }
    D_801BE0E0 = 0;
    while (D_801DD000 == 0 || D_801EA24C != 0) {
        func_800113D4();
        func_8001CB24();
        if (D_801EA24C > 0) {
            D_801EA24C--;
        }
        frames++;
        if ((frames & 0x3F) >= 0x1F) {
            D_801E0634 |= 1;
        }
        func_8003BEB8();
        if ((D_801DCFE4 >= 0) & (frames >= 0x3D)) {
            if (D_801D87CA & 1) {
                goto hit;
            }
            if (frames != D_801DCFE4 * 2) {
                goto after;
            }
        } else {
            if (frames != 0x258) {
                goto after;
            }
        }
    hit:
        if (D_801DD000 == 0) {
            D_801DD000 = 2;
            D_801EA24C = 0x17;
            func_8001CAEC(0, 0, 0, 6);
        }
    after:
        if ((D_801D87CA & 8) && !(D_8009BFF0 & 8)) {
            if (D_801DD000 != 0) {
                continue;
            }
            D_801DD000 = 1;
            D_801EA24C = 0x17;
            func_8001CAEC(0, 0, 0, 6);
            func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
        }
    }
    return D_801DD000 - 1;
}

