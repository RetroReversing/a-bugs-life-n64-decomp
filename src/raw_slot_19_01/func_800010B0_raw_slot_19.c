#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s16 time[60]; u8 name[60][3]; } Records_10B0;
typedef struct { u32 a, b, c; u32 rest[5]; } Line_10B0;

void showMessageInSlot(s32, s32, s32, s32, s32, s32);
void drawScrollingTextStrip(s32, char *, s32);
void stepFadeChannels(void);
void runFrameStep(void);
extern s16 D_800842EE[][4];
extern s32 D_8009B80C;
extern u16 padButtonsPrev;
extern u16 padButtonsCur;
extern Records_10B0 gRecords;
extern s32 recordsScroll;
extern s32 D_801DDC8C;
extern s32 hiScoreScreen;
extern s32 recordsCursor;
extern char runOptionsMenu[];
extern char runControllerPakMenu[];

#define BUF (runOptionsMenu + 0x618)
#define LINES ((Line_10B0 *)BUF)
extern s32 D_800034C8;
#define COUNT D_800034C8

/* Fills the records list text and runs the scrolling records screen until a button is pressed; returns 1 or 2 for the chosen button. */ s32 func_800010B0_raw_slot_19(void) {
    s32 i;
    s32 j;
    s32 recTime;
    s32 stripPos;
    s32 recordCount;
    s32 choice;
    s32 scrollDelay;
    char *listBuf;
    char *msgText;
    Line_10B0 *lines;

    recordCount = 0;
    choice = 0;
    scrollDelay = 0;
    listBuf = BUF;
    lines = LINES;
    D_8009B80C = 0;
    showMessageInSlot(0x35, 0, 0, -0x68, -1, 0xFFC0FFFF);
    for (j = 0; j < 0x820; j++) {
        listBuf[j] = ' ';
    }
    for (j = 0; j < 0x20; j++) {
        (runControllerPakMenu + 0x46C)[j] = (runOptionsMenu + 0x55C)[j];
        (runControllerPakMenu + 0x48C)[j] = (runOptionsMenu + 0x57C)[j];
        (runControllerPakMenu + 0x4EC)[j] = (runOptionsMenu + 0x59C)[j];
    }
    runControllerPakMenu[0x4B7] = 0x18;
    runControllerPakMenu[0x4BD] = 0x18;
    runControllerPakMenu[0x4D7] = 0x19;
    runControllerPakMenu[0x4DD] = 0x19;
    for (i = 0; i < 60; i++) {
        if (i < 12) {
            j = i + 1;
            lines[i].a = 0x10426C75;
            lines[i].b = 0x65202020;
            lines[i].c = 0x20202020;
        } else if (i < 28) {
            j = i - 11;
            lines[i].a = 0x1042726F;
            lines[i].b = 0x6E7A6520;
            lines[i].c = 0x20202020;
        } else if (i < 44) {
            j = i - 27;
            lines[i].a = 0x1053696C;
            lines[i].b = 0x76657220;
            lines[i].c = 0x20202020;
        } else {
            j = i - 43;
            lines[i].a = 0x10476F6C;
            lines[i].b = 0x64202020;
            lines[i].c = 0x20202020;
        }
        if (j < 10) {
            listBuf[i * 0x20 + 9] = j % 10 + '0';
        } else {
            listBuf[i * 0x20 + 8] = j / 10 + '0';
            listBuf[i * 0x20 + 9] = j % 10 + '0';
        }
        for (j = 12; j < 0x20; j++) {
            listBuf[i * 0x20 + j] = ' ';
        }
        recTime = gRecords.time[i];
        if (recTime == 0) {
            do { listBuf[i * 0x20 + 12] = '-';
            listBuf[i * 0x20 + 13] = '-';
            listBuf[i * 0x20 + 14] = ':';
            listBuf[i * 0x20 + 15] = '-';
            listBuf[i * 0x20 + 16] = '-';
            listBuf[i * 0x20 + 17] = '.'; } while (0);
            listBuf[i * 0x20 + 18] = '-';
        } else {
            listBuf[i * 0x20 + 12] = recTime / 6000 + '0';
            listBuf[i * 0x20 + 13] = recTime / 600 - recTime / 6000 * 10 + '0';
            listBuf[i * 0x20 + 14] = ':';
            listBuf[i * 0x20 + 15] = recTime / 100 - recTime / 600 * 6 + '0';
            listBuf[i * 0x20 + 16] = recTime / 10 - recTime / 100 * 10 + '0';
            listBuf[i * 0x20 + 17] = '.';
            listBuf[i * 0x20 + 18] = recTime % 10 + '0';
            listBuf[i * 0x20 + 20] = *(i * 3 + (u8 *)&gRecords + 0x78);
            listBuf[i * 0x20 + 21] = *(i * 3 + (u8 *)&gRecords + 0x79);
            listBuf[i * 0x20 + 22] = *(i * 3 + (u8 *)&gRecords + 0x7A);
            recordCount++;
        }
        recTime = *(s16 *)((u8 *)D_800842EE + i * 8) * 10;
        listBuf[i * 0x20 + 25] = recTime / 6000 + '0';
        listBuf[i * 0x20 + 26] = recTime / 600 - recTime / 6000 * 10 + '0';
        listBuf[i * 0x20 + 27] = ':';
        listBuf[i * 0x20 + 28] = recTime / 100 - recTime / 600 * 6 + '0';
        listBuf[i * 0x20 + 29] = recTime / 10 - recTime / 100 * 10 + '0';
        listBuf[i * 0x20 + 30] = 0x11;
    }
    stripPos = hiScoreScreen;
    stripPos += 0x340;
    msgText = BUF;
    drawScrollingTextStrip(stripPos, msgText, D_801DDC8C);
    COUNT = 0;
    do {
        i = ((s8 *)(runOptionsMenu + 0x5D0))[COUNT++];
    } while (i != -1 && COUNT < 0x3D);
    COUNT -= 2;
    if (recordCount >= 10) {
        runControllerPakMenu[0x505] = recordCount / 10 + '0';
    }
    runControllerPakMenu[0x508] = '6';
    runControllerPakMenu[0x509] = '0';
    runControllerPakMenu[0x506] = recordCount % 10 + '0';
    do {
        stepFadeChannels();
        runFrameStep();
        D_8009B80C = 1;
        drawScrollingTextStrip(stripPos, msgText, D_801DDC8C);
        if (scrollDelay == 0) {
            if ((padButtonsCur & 0x10) && recordsCursor > 0) {
                recordsCursor--;
                scrollDelay = 4;
            }
            if ((padButtonsCur & 0x40) && recordsCursor < COUNT) {
                recordsCursor++;
                scrollDelay = 4;
            }
        } else {
            scrollDelay--;
        }
        do { do { do { if ((padButtonsCur & 0x4000) && !(padButtonsPrev & 0x4000)) {
            choice = 1;
        } } while (0); } while (0); } while (0);
        if (((s16)padButtonsCur & 0x8000) && !((s16)padButtonsPrev & 0x8000)) {
            choice = 2;
        }
        if (recordsScroll + 0x10 < recordsCursor) {
            recordsScroll++;
        }
        if (recordsCursor < recordsScroll) {
            recordsScroll--;
        }
    } while (choice == 0);
    return choice;
}

