#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s16 a, b, c, d, e, f;
} LevelDef;

void clearLevelBuffers(void);
void initLevel(char *, s32);
void buildLevelDirName(s32, char *, char *);
void loadSceneData(s32);
s32 loadLevelAssetBundle(s32, u8);
void loadObjectTypeTable(void *, u8 **);
void initLevelObjects(void);
void buildSceneCollisionGrid(s32, u8 **, u8);
s32 loadFontFile(char *, u8 *);
s32 loadLevelFonts(s32);
extern char D_800825E4[];
extern char D_800825F0[];
extern char D_800825FC[];
extern char D_80082608[];
extern f32 D_80082614;
extern f32 D_80082618;
extern LevelDef D_80084082[];
extern s32 D_80084168;
extern s32 D_8008416C;
extern s32 D_80084170;
extern s32 D_80084184;
extern s32 D_80084188;
extern f32 D_8008421C;
extern s32 requestedDialogue;
extern s32 dialogueScroll;
extern s32 activeDialogue;
extern u8 D_80092724;
extern u8 D_8009C0A8[];
extern u8 *sharedWorkBuffer;
extern s32 D_801C235C;
extern s32 D_801D1A78;
extern u8 *D_801DCFC8;
extern s32 D_801E1E54;
extern u8 *sceneDataBase;

/* Sets up level levelNum: reads its table entry, loads the level's files and fonts into the heap, and resets the dialogue state. */ void func_8000A390(s32 levelNum) {
    char levelFileName[0x80];
    u8 *heapPtr;
    s32 loadFile;

    D_801E1E54 = 0;
    D_8008421C = D_80082614;
    if ((levelNum == 6) | (levelNum == 0xA)) {
        D_8008421C = D_80082618;
    }
    dialogueScroll = 0x10000;
    activeDialogue = 0;
    requestedDialogue = 0;
    D_801C235C = 0;
    D_80084184 = D_80084082[levelNum - 1].a;
    D_80084188 = D_80084082[levelNum - 1].b;
    D_80084168 = D_80084082[levelNum - 1].c;
    D_8008416C = D_80084082[levelNum - 1].d;
    D_80084170 = D_80084082[levelNum - 1].e;
    clearLevelBuffers();
    heapPtr = D_8009C0A8;
    sharedWorkBuffer = heapPtr;
    if (!(D_801D1A78 & 2)) {
        switch ((D_801D1A78 & 0x300) / 0x100) {
        case 1:
            initLevel(levelFileName, levelNum);
            break;
        case 2:
            initLevel(levelFileName, levelNum);
            break;
        case 3:
            initLevel(levelFileName, levelNum);
            break;
        default:
            initLevel(levelFileName, levelNum);
            break;
        }
    }
    heapPtr += loadLevelAssetBundle(levelNum, (D_801D1A78 & 0xC0) / 0x40);
    sharedWorkBuffer = (u8 *) (((s32) heapPtr + 7) & ~7);
    heapPtr += loadLevelFonts(levelNum);
    loadFile = 1;
    D_80092724 = 0;
    sharedWorkBuffer = (u8 *) (((s32) heapPtr + 7) & ~7);
    if (loadFile && !(D_801D1A78 & 4)) {
        sceneDataBase = heapPtr;
        switch ((D_801D1A78 & 0x300) / 0x100) {
        case 1:
            buildLevelDirName(levelNum, levelFileName, D_800825E4);
            break;
        case 2:
            buildLevelDirName(levelNum, levelFileName, D_800825F0);
            break;
        case 3:
            buildLevelDirName(levelNum, levelFileName, D_800825FC);
            break;
        default:
            buildLevelDirName(levelNum, levelFileName, D_80082608);
            break;
        }
        heapPtr += loadFontFile(levelFileName, sceneDataBase);
        loadSceneData(levelNum);
    }
    if (!(D_801D1A78 & 8)) {
        buildSceneCollisionGrid(levelNum, &heapPtr, (D_801D1A78 & 0x300) / 0x100);
    }
    sharedWorkBuffer = heapPtr;
    D_801DCFC8 = heapPtr;
    if (!(D_801D1A78 & 0x10)) {
        char unused[0x20];

        initLevelObjects();
        loadObjectTypeTable(&D_80092724, &heapPtr);
    }
    D_801D1A78 = 0;
    sharedWorkBuffer = heapPtr;
    D_801DCFC8 = (u8 *) (heapPtr - D_801DCFC8);
}

