#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { int a,b,c,d,e,f,g,h; } HiScoreEntry;
extern int pollPakQuery(void);
extern int startPakReadData();
extern int osPfsDeleteFile(void *, unsigned short, int, void *, void *);
extern int pakFileSystem;
extern HiScoreEntry hiScoreEntry;
extern int pakGameCode;
extern unsigned short pakCompanyCode;
extern int pakChanged;
extern HiScoreEntry hiScores[];

/* Copies one saved hi-score entry out and deletes its file from the controller pak; sets pakChanged if the pak was modified. */
int deleteHiScoreFile(int index) {
    int result;
    hiScoreEntry = hiScores[index];
    pollPakQuery();
    result = osPfsDeleteFile(&pakFileSystem, pakCompanyCode, pakGameCode, (char *)&hiScoreEntry + 0xE, (char *)&hiScoreEntry + 0xA);
    if (result == 2) {
        pakChanged = 1;
    }
    startPakReadData();
    return result;
}

