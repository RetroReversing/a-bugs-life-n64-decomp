#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078DAC in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C11C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to dmaCopyBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 func_800068E0(u32);
s32 piReadByte(u32);
void func_80006A80(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void dmaCopyBytes(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        func_80006A80(ramAddr++, piReadByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = func_800068E0(romAddr);
        func_80006A80(ramAddr++, word >> 24);
        func_80006A80(ramAddr++, word >> 16);
        func_80006A80(ramAddr++, word >> 8);
        func_80006A80(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        func_80006A80(ramAddr++, piReadByte(romAddr++));
        size--;
    }
}

