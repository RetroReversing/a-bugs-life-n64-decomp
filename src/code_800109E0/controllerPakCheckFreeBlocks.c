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

M2C_UNK pollPakQuery();                            /* extern */
M2C_UNK startPakReadData();                            /* extern */
s32 osPfsFreeBlocks(M2C_UNK *, M2C_UNK *);          /* extern */
extern M2C_UNK pakFileSystem;
extern s32 pakChanged;

/* Polls the controller pak, reads its free block count into freeBlocks, flags pakChanged when a new pak is inserted (status 2), and restarts the pak read. */ s32 controllerPakCheckFreeBlocks(void) {
    M2C_UNK freeBlocks;
    s32 status;

    pollPakQuery();
    status = osPfsFreeBlocks(&pakFileSystem, &freeBlocks);
    if (status == 2) {
        pakChanged = 1;
    }
    startPakReadData();
    return status;
}

