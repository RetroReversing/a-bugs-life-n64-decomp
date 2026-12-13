#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK romDmaMsgQueue;

/* Copies size bytes from ROM to RAM through the PI DMA queue, at most 16 KB per transfer. */ void func_80018384(s32 romAddr, s32 ramAddr, s32 size) {
    u8 ioMsg[0x18];
    u8 dmaDoneMsg[0x8];
    s32 chunkSize;
    
    if (size != 0) {
        do {
            chunkSize = size;
            if (size >= 0x4001) {
                chunkSize = 0x4000;
            }
            size -= chunkSize;
            osWritebackDCacheAll();
            osPiStartDma(ioMsg, 0, 0, romAddr, ramAddr, chunkSize, (s32) &romDmaMsgQueue);
            osRecvMesg(&romDmaMsgQueue, dmaDoneMsg, 1);
            romAddr += chunkSize;
            ramAddr += chunkSize;
        } while (size != 0);
    }
}

