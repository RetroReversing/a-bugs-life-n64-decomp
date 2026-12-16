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
s32 osMotorInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
extern u8 rumbleTimer;
extern u8 rumblePulses;
extern u8 rumbleMotorReady;
extern M2C_UNK pakFileSystem;
extern s32 rumblePakPresent;
extern s32 rumbleStartPending;
extern M2C_UNK pakMesgQueue;

/* Advances the rumble pak state machine once per poll. Runs the pending motor pulse on a timer (every 8 ticks) and clears the start-pending flag. */ void updateRumblePak(void) {
    if (rumblePakPresent != 0) {
        if (((rumbleStartPending == 0) || (rumbleMotorReady != 0)) && (rumblePulses != 0)) {
            if (!(rumbleTimer & 7) && (osMotorInit(&pakMesgQueue, &pakFileSystem, 0) == 0)) {
                rumbleReadStatus(0);
                rumbleMotorReady = 0;
                rumblePulses -= 1;
            }
            rumbleTimer -= 1;
        }
        rumbleStartPending = 0;
    }
}

