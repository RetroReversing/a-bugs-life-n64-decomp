#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct AnimPart { u8 pad0[0x32]; s16 flag; u8 pad34[0x20]; } AnimPart;
typedef struct ObjTypeData { u8 pad0[4]; s16 animPartStart; } ObjTypeData;
extern AnimPart animPartPool[];
extern AnimPart animPartsAlt[];
extern ObjTypeData *objTypeDataTable[];

/* Sets the animation part flags for an object type: parts from its start index get flag 1 (skipping two), and three entries in animPartsAlt get flag 2. */
void initObjectAnimParts(s32 *typeIdPtr) {
    s32 i;
    s32 partStart;
    AnimPart *part;

    partStart = objTypeDataTable[*typeIdPtr]->animPartStart;
    i = 0;
    part = &animPartPool[partStart];
    for (; i < 0x14; i++, part++) {
        if (i == 4 || i == 7) {
            i++;
            part++;
        }
        part->flag = 1;
    }
    part = animPartsAlt;
    partStart = objTypeDataTable[*typeIdPtr]->animPartStart;
    i = 0x1A;
    part += partStart;
    for (; i < 0x1D; i++, part++) {
        part->flag = 2;
    }
}

