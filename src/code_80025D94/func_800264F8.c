#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { char pad0[0x32]; s16 unk32; char pad34[0x20]; } E;
typedef struct { char pad0[4]; s16 idx; } O;
extern E D_80092E50[];
extern E D_800936D8[];
extern O *D_801E1790[];

void func_800264F8(s32 *arg0) {
    s32 i;
    s32 idx;
    E *e;

    idx = D_801E1790[*arg0]->idx;
    i = 0;
    e = &D_80092E50[idx];
    for (; i < 0x14; i++, e++) {
        if (i == 4 || i == 7) {
            i++;
            e++;
        }
        e->unk32 = 0;
    }
    idx = D_801E1790[*arg0]->idx;
    e = D_800936D8;
    i = 0x1A;
    e += idx;
    for (; i < 0x1D; i++, e++) {
        e->unk32 = 0;
    }
}

