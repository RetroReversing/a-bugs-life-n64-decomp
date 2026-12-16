#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK rumbleReadStatus(M2C_UNK);                     /* extern */
M2C_UNK pollPakQuery();                            /* extern */
M2C_UNK startPakReadData();                            /* extern */
s32 osMotorInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
extern s32 D_800846AC;
extern s32 controllerPakState;
extern M2C_UNK pakFileSystem;
extern s32 D_801C1BA0;
extern s32 pakChanged;
extern s32 D_801D3E28;
extern s32 rumblePakPresent;
extern M2C_UNK pakMesgQueue;
extern s32 D_801EB9AC;

/* Probes the controller pak for a rumble pak: marks it present and resets the rumble state on success, otherwise clears the flag, then starts the pak read. */ s32 initRumblePak(void) {
    s32 motorStatus;

    pollPakQuery();
    motorStatus = osMotorInit(&pakMesgQueue, &pakFileSystem, 0);
    if (motorStatus == 2) {
        pakChanged = 1;
    }
    if (motorStatus == 0) {
        controllerPakState = 2;
        rumbleReadStatus(0);
        D_801C1BA0 = 0;
        D_801D3E28 = 0;
        rumblePakPresent = 1;
        D_800846AC = 1;
        D_801EB9AC = 1;
    } else {
        rumblePakPresent = 0;
    }
    startPakReadData();
    return motorStatus;
}

