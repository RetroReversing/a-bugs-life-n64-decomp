#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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
s32 osDisableInt();
M2C_UNK osRestoreInt(s32);
s32 issueDiskCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);

/* Issues 64DD command 0x404 with interrupts off and returns the result sign-extended from 16 bits. */
s32 diskRunCommandS16(s32 cmdArg) {
    s32 intState;
    s32 result;

    intState = osDisableInt();
    result = issueDiskCommand(0x404, cmdArg, 0, 0);
    if (result & 0x8000) {
        result |= 0xFFFF0000;
    }
    osRestoreInt(intState);
    return result;
}
