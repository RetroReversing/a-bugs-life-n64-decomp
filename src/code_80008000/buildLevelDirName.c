#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 strcpy(void *, s32 *);           /* extern */
s32 strcat(void *, s32);             /* extern */
extern s32 levelDirTemplateOneDigit;
extern s32 levelDirTemplateTwoDigits;

/* Builds the level directory name "levelNN\" in dest for level index levelIndex (0-99), then appends suffix. */
void buildLevelDirName(s32 levelIndex, void *dest, s32 suffix) {

    if (levelIndex < 0xA) {
        strcpy(dest, &levelDirTemplateOneDigit);
        (*(s8 *)((s8 *)dest + 6)) = levelIndex + 0x30;
    } else {
        strcpy(dest, &levelDirTemplateTwoDigits);
        (*(s8 *)((s8 *)dest + 5)) = (s8) ((levelIndex / 10) + 0x30);
        (*(s8 *)((s8 *)dest + 6)) = (levelIndex % 10) + 0x30;
    }
    (*(s8 *)((s8 *)dest + 7)) = 0x5C;
    (*(s8 *)((s8 *)dest + 8)) = 0;
    strcat(dest, suffix);
}
