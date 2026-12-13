#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u32 time;
    u8 unk4[6];
    u8 initials[4];
    u8 name[16];
    u8 unk1E[2];
} Record;

typedef struct {
    u8 unk0[6];
    u8 name[0x11];
    u8 initials[4];
    u8 unk1B;
    u8 time[3];
    u8 unk1F;
} Line;

typedef struct {
    u8 unk0[0x40];
    Line lines[16];
    u8 unk240[0x28];
    u8 total[3];
    u8 unk26B[0x75];
    u8 message[32];
} Screen;

extern s32 hiScoreLanguage;
extern u8 hiScoreCharMap[];
extern s32 totalPlayTime;
extern Record hiScores[];
extern Screen *hiScoreScreen;
extern u8 **messagePointerTable;

/* Fills the hi-score screen text: default entries for empty slots, then names, times, the total and the footer message. */
void func_80000E0C_raw_slot_20(void) {
    Screen *screen;
    s32 row;
    s32 col;
    s32 initialIdx;
    s32 atWordStart;
    u8 ch;
    u8 *msg;

    for (row = 0; row < 16; row++) {
        if (hiScores[row].time == 0) {
            hiScores[row].name[0] = 0x1E;
            hiScores[row].name[1] = 0x26;
            hiScores[row].name[2] = 0x29;
            hiScores[row].name[3] = 0x2D;
            hiScores[row].name[4] = 0x32;
            hiScores[row].name[5] = 0xF;
            hiScores[row].name[6] = 0x1F;
            hiScores[row].name[7] = 0x22;
            hiScores[row].name[8] = 0x25;
            hiScores[row].name[9] = 0x1E;
            hiScores[row].name[10] = 0xF;
            hiScores[row].name[11] = 0xF;
            hiScores[row].name[12] = 0xF;
            hiScores[row].name[13] = 0xF;
            hiScores[row].name[14] = 0xF;
            hiScores[row].name[15] = 0xF;
            hiScores[row].initials[0] = 0;
            hiScores[row].initials[1] = 0;
            hiScores[row].initials[2] = 0;
            hiScores[row].initials[3] = 0;
        }
    }
    screen = hiScoreScreen;
    for (row = 0; row < 16; row++) {
        atWordStart = 1;
        for (col = 0; col < 16; col++) {
            ch = hiScores[row].name[col];
            ch = hiScoreCharMap[ch < 0x42 ? ch : 0x42];
            if (ch < 'A' || ch > 'Z') {
                if (ch == 0) {
                    ch = ' ';
                }
                atWordStart = 1;
            } else {
                if (!atWordStart) {
                    ch += 0x20;
                }
                atWordStart = 0;
            }
            if (ch == '\'') {
                atWordStart = 0;
            }
            ((u8 *) screen)[row * 32 + col + 0x46] = ch;
            for (initialIdx = 0; initialIdx < 4; initialIdx++) {
                ch = hiScores[row].initials[initialIdx];
                if (ch >= 26) {
                    ch += 0x27;
                } else {
                    ch += 0x20;
                }
                ((u8 *) screen)[row * 32 + initialIdx + 0x57] = ch;
            }
        }
    }
    for (row = 0; row < 16; row++) {
        col = hiScores[row].time >> 8;
        if (col < 10) {
            screen->lines[row].time[0] = col + '0';
            screen->lines[row].time[1] = ' ';
            screen->lines[row].time[2] = ' ';
        } else if (col < 100) {
            screen->lines[row].time[0] = col / 10 + '0';
            screen->lines[row].time[1] = col % 10 + '0';
            screen->lines[row].time[2] = ' ';
        } else {
            screen->lines[row].time[0] = col / 100 + '0';
            col %= 100;
            screen->lines[row].time[1] = col / 10 + '0';
            screen->lines[row].time[2] = col % 10 + '0';
        }
    }
    col = (totalPlayTime + 0xFF) / 256;
    screen->total[0] = col >= 100 ? col / 100 + '0' : ' ';
    if (col >= 10) {
        screen->total[1] = col / 10 % 10 + '0';
    } else {
        screen->total[1] = ' ';
    }
    screen->total[2] = col % 10 + '0';
    switch (hiScoreLanguage) {
    case 0:
    default:
        msg = messagePointerTable[0];
        msg++;
        break;
    case 0x400:
        msg = messagePointerTable[1];
        msg++;
        break;
    case 0x800:
        msg = messagePointerTable[2];
        msg++;
        break;
    }
    for (col = 0; col < 32; col++) {
        ((u8 *) screen)[col + 0x2E0] = *msg++;
    }
}
