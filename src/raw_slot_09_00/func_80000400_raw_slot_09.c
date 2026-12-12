#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8000ECEC();
typedef struct { s16 start, end, cur, count; } Anim;
typedef struct { s32 w[53]; } Tbl;
extern Anim *D_801C46A0[];
extern char func_80001674_raw_slot_20[];

void func_80000400_raw_slot_09(void) {
    s32 pad[2];
    s32 i;

    for (i = 0; i < 0x80; i++) {
        D_801C46A0[i] = 0;
    }
    *(Tbl *)D_801C46A0 = *(Tbl *)(func_80001674_raw_slot_20 + 0x350);
    {
        Anim *a;
        Anim **p;
        for (i = 0, p = D_801C46A0; i < 0x80; i++, p++) {
            a = *p;
            if (a) {
                s32 f = a->start;
                a->cur = f;
                (*p)->count = 0;
            }
        }
        func_8000ECEC(a, p, i);
    }
}

