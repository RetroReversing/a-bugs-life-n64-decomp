#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x14];
    s32 unk20;
    u8 pad24[0xE];
    s16 unk32;
    u8 pad34[0x20];
} UnkEntry;
typedef struct {
    s16 unk0;
    s16 unk2;
    s16 start;
    s16 end;
} UnkRange;
typedef struct { u8 b[8]; } Bytes8;
extern UnkEntry D_80092E50[];
extern UnkRange D_801BEB20;
extern UnkRange *D_801E1790[];
extern Bytes8 D_801ECDB8;
s32 func_8005C388(s32, s32);

void func_80024CF4(s32 a0, s32 *arg1, s32 a2, s16 idx, s32 *arg4, Bytes8 *arg5) {
    s32 i;
    s32 n;

    if (D_801E1790[idx] == 0) {
        UnkRange *r = &D_801BEB20;
        D_801E1790[idx] = r;
        r->unk0 = 1;
        D_801BEB20.start = *arg1;
        *arg1 += func_8005C388(a0, *arg1);
        n = *arg1 - 1;
        if (D_80092E50[n].unk32 == 9) {
            *arg1 = n;
            *arg4 = D_80092E50[n].unk20;
            *arg5 = D_801ECDB8;
        }
        D_801BEB20.end = *arg1;
        for (i = D_801BEB20.start; i < r->end; i++) {
            D_80092E50[i].unk0 = 0;
            D_80092E50[i].unk4 = 0;
            D_80092E50[i].unk8 = 0;
        }
    }
}

