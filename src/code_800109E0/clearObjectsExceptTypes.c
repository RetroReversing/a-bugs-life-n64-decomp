#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Walks the 64 object slots (0x84 bytes each) and clears the kind of every object that is none of the four given types. */
extern s32 activeObjectPool;

void clearObjectsExceptTypes(s32 type0, s32 type1, s32 type2, s32 type3) {
    s32 *slot;
    s32 kind;
    s32 temp;
    s32 i;

    i = 0;
    slot = &activeObjectPool;
    do {
        temp = *slot;
        kind = temp;
        if ((kind != type0)) { if ((kind != type1) && (kind != type2) && (kind != type3)) {
            *slot = 0;
        } }
        i += 1;
        (s8 *)slot += 0x84;
    } while (i < 0x40);
}
