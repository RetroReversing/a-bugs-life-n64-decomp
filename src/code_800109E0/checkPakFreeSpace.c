#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533066911 in project #212; rechecked locally. */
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

s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
M2C_UNK pollPakQuery();                            /* extern */
M2C_UNK startPakReadData();                            /* extern */
s32 findSaveFileOnPak();                                /* extern */
s32 osPfsInitPak(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK osPfsNumFiles(M2C_UNK *, s32 *, s32 *);     /* extern */
extern s32 lastPakFreeBlocksStatus;
extern M2C_UNK pakFileSystem;
extern s32 pakChanged;
extern M2C_UNK pakMesgQueue;

/* Checks controller pak free space: returns 0 when at least 12 pages are free and a file slot is available, otherwise -2; always starts the pak read. */ /* Checks controller pak free space: returns 0 when there are at least 12 free pages and a file slot is available, otherwise -2 (or 0 with no pak change flagged). */ s32 checkPakFreeSpace(void) {
    s32 freeBlocks;
    s32 maxFiles;
    s32 filesUsed;
    s32 status;
    s32 freePages;
    s32 result;
    s32 rounded;

    pollPakQuery();
    result = -1;
    if (osPfsInitPak(&pakMesgQueue, &pakFileSystem, 0) == 0) {
        status = osPfsFreeBlocks(&pakFileSystem, &freeBlocks);
        lastPakFreeBlocksStatus = status;
        if (status == 2) {
            pakChanged = 1;
        }
        if (status == 0) {
            osPfsNumFiles(&pakFileSystem, &maxFiles, &filesUsed);
            rounded = freeBlocks + 0xFF;
            if (rounded < 0) {
                rounded = freeBlocks + 0x1FE;
            }
            freePages = rounded >> 8;
            freeBlocks = freePages;
            if ((freePages < 0xC) || (result = 0, ((filesUsed < maxFiles) == 0))) {
                result = ~1;
                result &= -(findSaveFileOnPak() != 0);
            }
        }
    }
    startPakReadData();
    return result;
}

