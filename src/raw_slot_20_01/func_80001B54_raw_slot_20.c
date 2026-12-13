#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sharedWorkBuffer;
extern u8 saveSectorBuffer;

/* Copies the 1 KB sector buffer into save slot `slot` of sharedWorkBuffer (slot * 0x400 bytes in). */
void func_80001B54_raw_slot_20(s32 slot) {
    s32 i;
    u8 *src;
    u8 *dst;
    u8 value;

    src = &saveSectorBuffer;
    i = 0;
    dst = (void *)(sharedWorkBuffer); dst = (void *)((char *)dst + (s32)((slot << 0xA)));
    do {
        value = *src;
        src += 1;
        i += 1;
        *dst = value;
        dst += 1;
    } while (i < 0x400);
}

