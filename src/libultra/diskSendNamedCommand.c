#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8007977C in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
M2C_UNK piCopyBuffer(M2C_UNK, s32, s32);           /* extern */
s32 issueDiskCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 nameLengthWithNul(s32);                             /* extern */

/* Copies a NUL-terminated name into the 64DD buffer, sends it as command 0x303, and returns the sign-extended 16-bit status with interrupts restored. */ s32 diskSendNamedCommand(s32 name, M2C_UNK param) {
    s32 savedInt;
    s32 nameLen;
    s32 status;

    savedInt = osDisableInt();
    nameLen = nameLengthWithNul(name);
    piCopyBuffer(0xB1FF0000, name, nameLen);
    status = issueDiskCommand(0x303, nameLen, param, 0);
    if (status & 0x8000) {
        status |= 0xFFFF0000;
    }
    osRestoreInt(savedInt);
    return status;
}

