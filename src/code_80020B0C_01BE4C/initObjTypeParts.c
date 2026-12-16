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
extern UnkEntry animPartPool[];
extern UnkRange objTypeRangeBuf;
extern UnkRange *objTypeDataTable[];
extern Bytes8 D_801ECDB8;
s32 loadObjTypeFiles(s32, s32);

/* On first use of an object type, reserves its run of anim parts (partCursor advances past them), clears them, and records the range in objTypeDataTable[typeIdx]. */ void initObjTypeParts(s32 ctx, s32 *partCursor, s32 unusedArg, s16 typeIdx, s32 *outValue, Bytes8 *outBytes) {
    s32 partIdx;
    s32 lastPart;

    if (objTypeDataTable[typeIdx] == 0) {
        UnkRange *range = &objTypeRangeBuf;
        objTypeDataTable[typeIdx] = range;
        range->unk0 = 1;
        objTypeRangeBuf.start = *partCursor;
        *partCursor += loadObjTypeFiles(ctx, *partCursor);
        lastPart = *partCursor - 1;
        if (animPartPool[lastPart].unk32 == 9) {
            *partCursor = lastPart;
            *outValue = animPartPool[lastPart].unk20;
            *outBytes = D_801ECDB8;
        }
        objTypeRangeBuf.end = *partCursor;
        for (partIdx = objTypeRangeBuf.start; partIdx < range->end; partIdx++) {
            animPartPool[partIdx].unk0 = 0;
            animPartPool[partIdx].unk4 = 0;
            animPartPool[partIdx].unk8 = 0;
        }
    }
}

