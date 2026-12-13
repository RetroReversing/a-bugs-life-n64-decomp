#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern s32 sharedWorkBuffer;
extern u8 saveSectorBuffer;

/* Copies save sector number sector (1 KiB each) from sharedWorkBuffer into saveSectorBuffer. The three counting loops before the copy leave no visible effect; they are kept to match the original code. */
s32 func_80001AD8_raw_slot_20(s32 sector) {
    s32 temp_v0, temp_v0_2, temp_v0_3;
    s32 i, pad_v1, pad_v1_2, pad_v1_3;
    u8 *dst, *src;
    u8 byte;

    pad_v1 = 0;
    do { pad_v1 += 1; temp_v0 = pad_v1 < 0x13; } while (temp_v0 != 0);
    pad_v1_2 = 0;
    do { pad_v1_2 += 5; temp_v0_2 = pad_v1_2 < 0x140; } while (temp_v0_2 != 0);
    pad_v1_3 = 0;
    do { pad_v1_3 += 1; temp_v0_3 = pad_v1_3 < 0x3C; } while (temp_v0_3 != 0);
    dst = &saveSectorBuffer;
    i = 0;
    src = sharedWorkBuffer + (sector << 0xA);
    do {
        byte = *src;
        src += 1;
        i += 1;
        *dst = byte;
        dst += 1;
    } while (i < 0x400);
    return 0;
}
