#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_800113D4(void);
void func_8001CAEC(s32, s32, s32, s32);
void func_800138D4(s32, s32);
void func_8001902C(s32, s32);
void func_8001CB24(void);
void func_8003BEB8(void);
extern s32 D_8009B80C;
extern u16 D_8009BFF0;
extern u16 D_801D87CA;
extern s32 D_801DCFE4;
extern s32 D_801E0634;

s32 func_8002A5A8(s32 arg0, s32 arg1) {
    s32 done;
    s32 blink;
    s32 timeout;
    s32 count;
    s32 fade;
    s32 result;

    D_801E0634 = 0;
    result = 0;
    if (arg1 != 0) {
        return 0;
    }
    func_800138D4(arg0, 1);
    timeout = -1;
    if (D_801DCFE4 >= 0) {
        timeout = D_801DCFE4 * 2;
    }
    done = 0;
    fade = 0;
    blink = 0;
    count = 0x18;
    do {
        count -= done;
        if (timeout > 0) {
            timeout--;
            if (timeout == 0) {
                D_801D87CA |= 1;
            }
        }
        if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000) && !done) {
            func_8001CAEC(0, 0, 0, 6);
            done = 1;
            func_8001902C(0x34, 0);
        }
        if ((D_801D87CA & 1) && !done && D_801DCFE4 >= 0) {
            func_8001CAEC(0, 0, 0, 6);
            result = 1;
            done = 1;
        }
        D_801E0634 |= D_8009B80C;
        blink++;
        blink &= 0x3F;
        func_800113D4();
        func_8001CB24();
        if (blink >= 0x1F) {
            D_801E0634 |= 0x04000000;
        }
        if (fade < 0x400) {
            fade += 0x20;
        }
        func_8003BEB8();
    } while (count != 0);
    D_8009B80C = 0;
    D_801E0634 = 0;
    return result;
}

