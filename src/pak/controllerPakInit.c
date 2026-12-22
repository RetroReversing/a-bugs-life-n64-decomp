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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void rumbleReadStatus(s32); /* matched callee */
void pollPakQuery(void); /* matched callee */
void startPakReadData(void); /* matched callee */
s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
M2C_UNK validatePakSaveSlots();                            /* extern */
s32 osMotorInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
s32 osPfsInitPak(M2C_UNK *, M2C_UNK *, M2C_UNK);    /* extern */
extern s32 D_800846AC;
extern s32 controllerPakState;
extern M2C_UNK pakFileSystem;
extern s32 D_801C1BA0;
extern s32 pakChanged;
extern s32 pakReady;
extern s32 D_801D3E28;
extern s32 rumblePakPresent;
extern M2C_UNK pakMesgQueue;
extern s32 D_801EB9AC;

/* Initialises the controller pak: checks free blocks and the pak status, retries after a change, and sets pakReady or the pak state for the error path. */ s32 controllerPakInit(void) {
    s32 freeBlocks;
    s32 status;

    controllerPakState = 0;
    pollPakQuery();
    if (osPfsFreeBlocks(&pakFileSystem, &freeBlocks) == 2) {
        pakChanged = 1;
    }
    status = osPfsInitPak(&pakMesgQueue, &pakFileSystem, 0);
    if (status == 2) {
        if (pakChanged == 1) {
            status = osPfsInitPak(&pakMesgQueue, &pakFileSystem, 0);
        }
        pakChanged = 1;
        controllerPakState = 1;
    }
    do { startPakReadData();
    if (status == 0) {
        pakReady = 1;
        controllerPakState = 1;
        validatePakSaveSlots();
        break;
    }
    if ((u32) (status - 0xA) < 2U) {
        pakChanged = 0;
        pollPakQuery();
        if (osMotorInit(&pakMesgQueue, &pakFileSystem, 0) != 0) {
            rumblePakPresent = 0;
            controllerPakState = 4;
        } else {
            controllerPakState = 2;
            rumbleReadStatus(0);
            D_801C1BA0 = 0;
            D_801D3E28 = 0;
            rumblePakPresent = 1;
            D_800846AC = 1;
            D_801EB9AC = 1;
        }
        startPakReadData();
    } } while (0);
    return status;
}

