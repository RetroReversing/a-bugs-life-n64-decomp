#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void initGameSystems(void);
void loadBootAssetTable(void);
void initControllerPaks(s32);
s32 getSchedMsgQueue(void *);
void osCreateMesgQueue(void *, void *, s32);
void osCreateScheduler(void *, void *, s32, s32, s32);
void osScAddClient(void *, void *, void *);
void osViSetSpecialFeatures(u32);
extern s32 osTvType;
extern void *D_80092350;
extern char romDmaMsgQueue[], hiScoreEntry[], D_801C1BC0[], D_801C4408[], D_801D8784[], projectionMatrix[], D_801E1680[], D_801E1E68[];
extern s32 D_801ECDC0;

/* Boot-time setup: clears the RAM region at 0x80200000, creates the message queues and the scheduler (variant from osTvType), sets VI features, and initialises the remaining systems. */ void initBootSystems(void) {
    s32 pad[6];
    s32 *ramCursor;
    s32 i;

    ramCursor = (s32 *)0x80200000;
    for (i = 0x7E400; i > 0; i--) {
        *ramCursor++ = 0;
    }
    D_80092350 = hiScoreEntry;
    osCreateMesgQueue(romDmaMsgQueue, D_801D8784, 1);
    osCreateMesgQueue(D_801C1BC0, D_801E1680, 0x40);
    if (osTvType == 1) {
        osCreateScheduler(D_801C4408, projectionMatrix, 0xD, 0, 1);
    } else if (osTvType == 2) {
        osCreateScheduler(D_801C4408, projectionMatrix, 0xD, 0x1C, 1);
    } else {
        osCreateScheduler(D_801C4408, projectionMatrix, 0xD, 0, 1);
    }
    osViSetSpecialFeatures(0x6A);
    osScAddClient(D_801C4408, D_801E1E68, D_801C1BC0);
    D_801ECDC0 = getSchedMsgQueue(D_801C4408);
    loadBootAssetTable();
    initControllerPaks(4);
    initGameSystems();
}

