#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 copySpriteInfoSlot(s32, s32);
void finishTextureSlots();
typedef struct { s16 start; s16 end; s16 cur; s16 count; } Anim;
typedef struct { Anim *p[0x3C]; } Tbl;
extern Tbl defaultSpriteInfo;
extern Anim *spriteInfoTable[];

/* Clears the sprite info table, copies the default entries into its front, and resets the count of each live entry before finishing the texture slots. */
void initSpriteInfoTable(void) {
    s32 i;
    Anim **pp;
    Anim *a;

    s16 x;
    copySpriteInfoSlot(0x24, 0);
    copySpriteInfoSlot(0x25, 1);
    copySpriteInfoSlot(0x26, 2);
    for (i = 0x7F; i >= 0; i--) {
        spriteInfoTable[i] = 0;
    }
    *(Tbl *)spriteInfoTable = defaultSpriteInfo;

    i = 0;
    pp = spriteInfoTable;
    do {
        a = *pp;
        i++;
        if (a != 0) {
            x = a->start;
            if (x < 5) {
                a->cur = x;
            } else if (x > 0) {
                a->cur = x;
            } else {
                a->cur = x;
            }
            (*pp)->count = 0;
        }
        do { pp++; } while (0);
    } while (i < 0x80);
    finishTextureSlots();
}
