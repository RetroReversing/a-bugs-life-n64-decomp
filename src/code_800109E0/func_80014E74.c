#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u16 type;
    u8 status;
    u8 err;
} ContStatus;

void osCreateMesgQueue();
void osSetEventMesg();
s32 osContInit();
s32 osContStartReadData();
extern s32 D_800846A0;
extern s32 D_800846A8;
extern s32 D_800846B0;
extern s32 D_800846CC;
extern s32 *D_80091DE0[4];
extern ContStatus D_80099338[];
extern s32 D_801BE140;
extern s32 D_801EA2C0;
extern s32 D_801EB988;

s32 func_80014E74(void) {
    u8 pattern;

    D_800846B0 = 0;
    osCreateMesgQueue(&D_801EA2C0, &D_801BE140, 2);
    osSetEventMesg(5, &D_801EA2C0, 0);
    osContInit(&D_801EA2C0, &pattern, D_80099338);
    D_80091DE0[0] = &D_800846A0;
    D_80091DE0[1] = &D_800846A0;
    D_80091DE0[2] = &D_800846A0;
    D_80091DE0[3] = &D_800846A0;
    D_80091DE0[0] = &D_800846A0;
    D_800846CC = 0;
    while (1) {
        if ((pattern & 1) && !(D_80099338[0].err & 8)) {
            if (D_80099338[0].type & 1) {
                if ((D_80099338[0].type & 4) && (D_80099338[0].status & 1)) {
                    D_800846CC = 3;
                }
                D_80091DE0[D_800846A8++] = &D_801EB988;
                break;
            }
        } else {
            D_800846CC = 5;
            break;
        }
    }
    if (D_800846CC != 5) {
        osContStartReadData(&D_801EA2C0);
        D_800846B0 = 1;
    }
    return D_800846A8;
}

