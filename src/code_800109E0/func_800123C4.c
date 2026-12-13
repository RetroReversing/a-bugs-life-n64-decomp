#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern void loadFontFile(char *, void *);
extern char D_801C1BE0[];
extern s32 gameState;

/* Loads the creat font file numbered by gameState into D_801C1BE0 */ void func_800123C4(void) {
    char path[0x12] = "creat\\creat01.bin";
    s32 state = gameState;
    s32 tens = state / 10;
    path[0xB] = tens + 0x30;
    path[0xC] = state % 10 + 0x30;
    loadFontFile(path, D_801C1BE0);
}

