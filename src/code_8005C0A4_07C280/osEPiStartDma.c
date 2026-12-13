#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osEPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 osJamMesg(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);               /* extern */
extern s32 piManagerReady;

/* Queues a cartridge (EPI) DMA request described by ioMesg, as a write when isWrite is set; returns -1 if the PI manager is not initialised. */ s32 osEPiStartDma(s32 devAddr, void *ioMesg, s32 isWrite) {
    s32 result;

    if (piManagerReady == 0) {
        return -1;
    }
    M2C_FIELD(ioMesg, s32 *, 0x14) = devAddr;
    if (isWrite == 0) {
        M2C_FIELD(ioMesg, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(ioMesg, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(ioMesg, u8 *, 2) == 1) {
        result = osJamMesg(osPiGetCmdQueue(), ioMesg, 0);
    } else {
        result = osSendMesg(osPiGetCmdQueue(), ioMesg, 0);
    }
    return result;
}

