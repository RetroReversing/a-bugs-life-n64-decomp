#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern void romDmaRead(s32, s32, s32);
extern s32 *bootAssetTable[];

/* Walks bootAssetTable: each entry stores its load address in a slot and DMAs its ROM range to that address, with -2 setting a new base address and -1 ending the table. */ void loadBootAssetTable(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 **entry = bootAssetTable;
    s32 loadAddr = 0x802F2800;
    s32 *slotPtr;
    s32 a1, sz;
    do {
        slotPtr = *entry;
        if (slotPtr != (s32 *)-2) {
            if (slotPtr != (s32 *)-1) {
                entry++;
                *slotPtr = loadAddr;
                a1 = (s32)*entry++;
                sz = (s32)*entry++;
                if (a1 != 0) {
                    romDmaRead(loadAddr, a1, sz);
                } else {
                    dead_count_0++;
                }
                loadAddr += sz;
                slotPtr = *entry;
            }
        } else {
            entry++;
            loadAddr = (s32)*entry;
            entry++;
            slotPtr = *entry;
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
    } while (slotPtr != (s32 *)-1);
}

