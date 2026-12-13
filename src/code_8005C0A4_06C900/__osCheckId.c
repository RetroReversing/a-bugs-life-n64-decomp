#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks the controller pak's ID block at the start of the pak: selects the bank if it has changed, reads the ID (retrying once on a busy result), and compares it with the stored copy. Returns 0 if they match, 2 if not, or the read error. */
s32 __osCheckId(void *pfs) {
    u8 buf[0x20];
    s32 result;
    s32 i;
    u8 *p;

    if (*(u8 *)((u8 *)pfs + 0x65) != 0) {
        *(u8 *)((u8 *)pfs + 0x65) = 0;
        result = __osPfsSelectBank();
        if (result != 0) return result;
    }
    result = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, buf);
    if (result == 0) goto compare;
    if (result != 2) return result;
    result = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, buf);
    if (result != 0) return result;
compare:
    for (i = 0, p = buf; i < 0x20; i++, p++) {
        u8 *q = (u8 *)pfs + i;
        if (q[0xC] != *p) return 2;
    }
    return 0;
}
