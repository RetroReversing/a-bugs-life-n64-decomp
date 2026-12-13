#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 finishTextureSlots();
typedef struct { s16 start, end, cur, count; } Anim;
typedef struct { s32 w[53]; } Tbl;
extern Anim *spriteInfoTable[];
extern char runMenuSequence[];

/* Clears the sprite info table, loads its first 53 words from the menu sequence data, then resets each live entry to its start frame before finishing the texture slots. */ void func_80000400_raw_slot_09(void) {
    s32 pad[2];
    s32 i;

    for (i = 0; i < 0x80; i++) {
        spriteInfoTable[i] = 0;
    }
    *(Tbl *)spriteInfoTable = *(Tbl *)(runMenuSequence + 0x350);
    {
        Anim *anim;
        Anim **slot;
        for (i = 0, slot = spriteInfoTable; i < 0x80; i++, slot++) {
            anim = *slot;
            if (anim) {
                s32 startFrame = anim->start;
                anim->cur = startFrame;
                (*slot)->count = 0;
            }
        }
        finishTextureSlots(anim, slot, i);
    }
}

