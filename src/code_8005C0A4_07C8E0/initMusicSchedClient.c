#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80091230 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in initMusicSchedClient in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

s32 audioHeapAlloc(M2C_UNK);                         /* extern */
M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);       /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
extern s32 D_80091BA0;
extern s32 D_80091BA4;

/* Allocates the music scheduler client block, creates its two message queues and registers the client with the scheduler. */ void initMusicSchedClient(void) {
    s32 client;

    client = audioHeapAlloc(0x58);
    D_80091BA4 = client;
    osCreateMesgQueue(client + 8, client + 0x20, 4);
    osCreateMesgQueue(D_80091BA4 + 0x30, D_80091BA4 + 0x48, 4);
    osScAddClient(D_80091BA0, D_80091BA4, D_80091BA4 + 8);
}

