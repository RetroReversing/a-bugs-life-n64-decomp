#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u16 *animScaleBitData;
extern u16 animRefCount;
extern s16 *animIndices;
extern s16 animRefList[];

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

/* Relocates the entry offsets of an animation header to pointers; when buildRefs is set, points animIndices and animScaleBitData into the first table and records the index of each -2 (reference) id in animRefList. */ void relocAnimHeader(Header *header, u8 buildRefs) {
    s16 i;
    Table *firstTable = 0;
    s16 *ids;

    for (i = 0; i < header->count; i++) {
        if (header->entries[i] != 0) {
            header->entries[i] += (s32)header;
            if (firstTable == 0) {
                firstTable = (Table *)header->entries[i];
            }
        }
    }
    if (firstTable == 0 || buildRefs == 0) {
        return;
    }
    ids = firstTable->ids;
    animIndices = ids;
    animScaleBitData = (u16 *)&firstTable->ids[firstTable->count];
    for (i = 0; i < firstTable->count; i++) {
        if (ids[i] == -2) {
            animRefList[(s16)animRefCount++] = i + header->base;
        }
    }
}

