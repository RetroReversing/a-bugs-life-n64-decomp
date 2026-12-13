#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80091298 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in waitMusicSchedReady in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK osRecvMesg(s32, s16 **, M2C_UNK);        /* extern */
extern s32 musicSchedClientBlock;

/* Waits for the music scheduler to post a message whose first word is 1, draining any extra messages along the way. */ /* Waits for the music scheduler to post a message whose first word is 1, draining any extra messages along the way. */ void waitMusicSchedReady(void) {
    s16 *firstWord;

    do {
        osRecvMesg(musicSchedClientBlock + 8, &firstWord, 1);
        osRecvMesg(musicSchedClientBlock + 8, NULL, 0);
    } while (*firstWord != 1);
}

