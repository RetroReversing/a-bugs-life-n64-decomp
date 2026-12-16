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
extern s32 pakCount;
extern s32 pakReadBusy;
extern s32 controllerPakState;
extern s32 *D_80091DE0[4];
extern ContStatus D_80099338[];
extern s32 D_801BE140;
extern s32 pakMesgQueue;
extern s32 D_801EB988;

/* Starts the controller queue and reads the pak status of controller 1, recording each pak found in pakCount. Sets controllerPakState (5 means no controller) and starts continuous reads. Returns pakCount. */ s32 initControllerPaks(void) {
    u8 contPattern;

    pakReadBusy = 0;
    osCreateMesgQueue(&pakMesgQueue, &D_801BE140, 2);
    osSetEventMesg(5, &pakMesgQueue, 0);
    osContInit(&pakMesgQueue, &contPattern, D_80099338);
    D_80091DE0[0] = &D_800846A0;
    D_80091DE0[1] = &D_800846A0;
    D_80091DE0[2] = &D_800846A0;
    D_80091DE0[3] = &D_800846A0;
    D_80091DE0[0] = &D_800846A0;
    controllerPakState = 0;
    while (1) {
        if ((contPattern & 1) && !(D_80099338[0].err & 8)) {
            if (D_80099338[0].type & 1) {
                if ((D_80099338[0].type & 4) && (D_80099338[0].status & 1)) {
                    controllerPakState = 3;
                }
                D_80091DE0[pakCount++] = &D_801EB988;
                break;
            }
        } else {
            controllerPakState = 5;
            break;
        }
    }
    if (controllerPakState != 5) {
        osContStartReadData(&pakMesgQueue);
        pakReadBusy = 1;
    }
    return pakCount;
}

