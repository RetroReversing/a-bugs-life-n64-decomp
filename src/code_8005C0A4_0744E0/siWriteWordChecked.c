#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8003B710 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to siWriteWordChecked in PENNY RACERS (matched), with its names changed by decompdecomp */
void siAssertStub(char *, char *, s32);
s32 siDeviceBusy(void);

/* Writes a word to a SI (controller) bus address after checking alignment and that the device is not busy; returns -1 if busy. */ s32 siWriteWordChecked(s32 addr, s32 value) {
    if (addr & 3) {
        siAssertStub("EX", "sirawwrite.c", 0x34);
    }
    if (siDeviceBusy() != 0) {
        return -1;
    }
    *(vs32 *)(addr | 0xA0000000) = value;
    return 0;
}

