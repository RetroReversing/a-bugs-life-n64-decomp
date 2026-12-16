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
s32 osPfsFindFile(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK saveFileName;
extern M2C_UNK saveFileExt;
extern M2C_UNK pakFileSystem;
extern s32 pakChanged;

/* Polls the controller pak, finds this game's save file, and returns its file number, or -1 if it is missing; sets pakChanged when the pak reports a change. */ s32 findSaveFileIndex(void) {
    s32 fileNo;
    s32 status;
    s32 result;

    pollPakQuery();
    status = osPfsFindFile(&pakFileSystem, 0x3532, 0x4E425945, &saveFileName, &saveFileExt, &fileNo);
    if (status == 2) {
        pakChanged = 1;
    }
    startPakReadData();
    result = -1;
    if (status == 0) {
        result = fileNo;
    }
    return result;
}

