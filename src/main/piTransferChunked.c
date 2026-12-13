#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_80070018 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in piTransferChunked in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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
M2C_UNK piCopyBuffer(M2C_UNK, s32, u32);           /* extern */
s32 issueDiskCommand(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Sends size bytes from src to device through the PI buffer in chunks of at most 0x8000 bytes, with interrupts disabled around the transfer; returns the total bytes sent. */ /* Sends size bytes from src through the PI buffer to device in chunks of at most 0x8000 bytes; returns the total bytes the device accepted. Saves a state word from osDisableInt and restores it at the end. */ /* Sends size bytes from src through the PI buffer to device in chunks of at most 0x8000 bytes, with interrupts saved and restored around the transfer; returns the total bytes transferred. */ s32 piTransferChunked(s32 device, s32 src, u32 size) {
    s32 savedInt;
    s32 sent;
    s32 totalSent;
    s32 srcPtr;
    u32 chunkSize;
    u32 bytesLeft;

    srcPtr = src;
    bytesLeft = size;
    
    savedInt = osDisableInt(); totalSent = 0;
    if (bytesLeft != 0) {
        for (;;) {
            chunkSize = bytesLeft;
            if (bytesLeft > 0x8000U) {
                do { chunkSize = 0x8000; } while (0);
            }
            piCopyBuffer(0xB1FF0000, srcPtr, chunkSize);
            do { do { sent = issueDiskCommand(0x606, device, chunkSize, 0); } while (0); } while (0);
            if (sent == 0) {
                break;
            }
            loop_goto_1:
            {
 srcPtr += sent;
            }
            if (0)
            {
                goto loop_goto_1;
            }
            do { bytesLeft -= sent; } while (0);
            do { totalSent += sent; } while (0);
            if (bytesLeft == 0) {
                goto block_6;
            }
        }
    } else {
block_6:
        osRestoreInt(savedInt);
    }
    return totalSent;
}

