#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void loadFontFile(s8 *, void *);
extern s8 stageFileName[];
extern s32 stageDataBuffer;
extern s32 gameState;
/* Writes gameState as two decimal digits into stageFileName, then loads that stage file into stageDataBuffer. */ void loadStageFile(void) {
    stageFileName[0] = (gameState / 10) + 0x30;
    stageFileName[1] = (gameState % 10) + 0x30;
    loadFontFile(stageFileName - 8, &stageDataBuffer);
}

