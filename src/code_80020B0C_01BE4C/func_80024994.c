#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u16 *D_80092338;
extern u16 D_8009931C;
extern s16 *D_801BE110;
extern s16 D_801C52A0[];

typedef struct {
    s16 unk0;
    s16 count;
    u16 base;
    s16 unk6;
    s32 entries[1];
} Header;

typedef struct {
    s32 unk0;
    s32 unk4;
    u16 count;
    u16 unkA;
    s16 ids[1];
} Table;

void func_80024994(Header *arg0, u8 arg1) {
    s16 i;
    Table *first = 0;
    s16 *ids;

    for (i = 0; i < arg0->count; i++) {
        if (arg0->entries[i] != 0) {
            arg0->entries[i] += (s32)arg0;
            if (first == 0) {
                first = (Table *)arg0->entries[i];
            }
        }
    }
    if (first == 0 || arg1 == 0) {
        return;
    }
    ids = first->ids;
    D_801BE110 = ids;
    D_80092338 = (u16 *)&first->ids[first->count];
    for (i = 0; i < first->count; i++) {
        if (ids[i] == -2) {
            D_801C52A0[(s16)D_8009931C++] = i + arg0->base;
        }
    }
}

