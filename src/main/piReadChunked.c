#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8006FF54 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in piReadChunked in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

s32 osDisableInt(void);
void osRestoreInt(s32);
void piReadBlock(s32, s32, s32);
s32 issueDiskCommand(s32, s32, u32, s32);

/* Reads a block from the disk into RAM in chunks of at most 0x8000 bytes, stopping early if the device returns nothing, and returns the total bytes read. */ /* Reads a block from the device into RAM in chunks of at most 0x8000 bytes, stopping early if the device returns nothing, and returns the total bytes read. */ s32 piReadChunked(s32 srcOffset, s32 ramAddr, u32 remaining) {
    s32 savedState;
    s32 bytesGot;
    s32 totalRead;
    u32 chunkSize;

    savedState = osDisableInt();
    totalRead = 0;
    while (remaining != 0) {
        chunkSize = remaining;
        if (remaining > 0x8000U) {
            chunkSize = 0x8000;
        }
        do { bytesGot = issueDiskCommand(0x505, srcOffset, chunkSize, 0); } while (0);
        if (bytesGot == 0) {
            return totalRead;
        }
        piReadBlock(0xB1FF0000, ramAddr, bytesGot);
        ramAddr += bytesGot;
        remaining -= bytesGot;
        totalRead += bytesGot;
    }
    osRestoreInt(savedState);
    return totalRead;
}

