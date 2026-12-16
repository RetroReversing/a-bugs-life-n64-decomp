#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078DAC in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C11C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to dmaCopyBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(u32);
s32 piReadByte(u32);
void writeRamByte(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ /* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void dmaCopyBytes(u32 romAddr, u32 ramAddr, u32 size) {
    u32 romWord;

    while (size != 0 && (romAddr & 3) != 0) {
        writeRamByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        romWord = piReadWord(romAddr);
        writeRamByte(ramAddr++, romWord >> 24);
        writeRamByte(ramAddr++, romWord >> 16);
        writeRamByte(ramAddr++, romWord >> 8);
        writeRamByte(ramAddr++, romWord);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        writeRamByte(ramAddr++, piReadByte(romAddr++));
        size--;
    }
}

