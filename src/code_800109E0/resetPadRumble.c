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

s32 controllerReadStatusAlt();
extern s8 rumblePulses;
extern s8 rumbleMotorReady;
extern char pakFileSystem[];

/* Refreshes the pak handle status for padIndex, then resets the rumble state to 8 pulses with the motor off. */ void resetPadRumble(s32 padIndex) {
    controllerReadStatusAlt((padIndex * 0x68) + pakFileSystem);
    rumblePulses = 8;
    rumbleMotorReady = 0;
}

