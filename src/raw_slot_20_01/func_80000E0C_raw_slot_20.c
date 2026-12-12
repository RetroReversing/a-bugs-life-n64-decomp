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

extern s32 D_80005EB8;
extern u8 D_80005EEC[];
extern s32 D_801BEB4C;
extern Record D_801D2160[];
extern Screen *D_801DDC90;
extern u8 **D_801ECDC4;

void func_80000E0C_raw_slot_20(void) {
    Screen *screen;
    s32 i;
    s32 j;
    s32 k;
    s32 first;
    u8 c;
    u8 *s;

    for (i = 0; i < 16; i++) {
        if (D_801D2160[i].time == 0) {
            D_801D2160[i].name[0] = 0x1E;
            D_801D2160[i].name[1] = 0x26;
            D_801D2160[i].name[2] = 0x29;
            D_801D2160[i].name[3] = 0x2D;
            D_801D2160[i].name[4] = 0x32;
            D_801D2160[i].name[5] = 0xF;
            D_801D2160[i].name[6] = 0x1F;
            D_801D2160[i].name[7] = 0x22;
            D_801D2160[i].name[8] = 0x25;
            D_801D2160[i].name[9] = 0x1E;
            D_801D2160[i].name[10] = 0xF;
            D_801D2160[i].name[11] = 0xF;
            D_801D2160[i].name[12] = 0xF;
            D_801D2160[i].name[13] = 0xF;
            D_801D2160[i].name[14] = 0xF;
            D_801D2160[i].name[15] = 0xF;
            D_801D2160[i].initials[0] = 0;
            D_801D2160[i].initials[1] = 0;
            D_801D2160[i].initials[2] = 0;
            D_801D2160[i].initials[3] = 0;
        }
    }
    screen = D_801DDC90;
    for (i = 0; i < 16; i++) {
        first = 1;
        for (j = 0; j < 16; j++) {
            c = D_801D2160[i].name[j];
            c = D_80005EEC[c < 0x42 ? c : 0x42];
            if (c < 'A' || c > 'Z') {
                if (c == 0) {
                    c = ' ';
                }
                first = 1;
            } else {
                if (!first) {
                    c += 0x20;
                }
                first = 0;
            }
            if (c == '\'') {
                first = 0;
            }
            ((u8 *) screen)[i * 32 + j + 0x46] = c;
            for (k = 0; k < 4; k++) {
                c = D_801D2160[i].initials[k];
                if (c >= 26) {
                    c += 0x27;
                } else {
                    c += 0x20;
                }
                ((u8 *) screen)[i * 32 + k + 0x57] = c;
            }
        }
    }
    for (i = 0; i < 16; i++) {
        j = D_801D2160[i].time >> 8;
        if (j < 10) {
            screen->lines[i].time[0] = j + '0';
            screen->lines[i].time[1] = ' ';
            screen->lines[i].time[2] = ' ';
        } else if (j < 100) {
            screen->lines[i].time[0] = j / 10 + '0';
            screen->lines[i].time[1] = j % 10 + '0';
            screen->lines[i].time[2] = ' ';
        } else {
            screen->lines[i].time[0] = j / 100 + '0';
            j %= 100;
            screen->lines[i].time[1] = j / 10 + '0';
            screen->lines[i].time[2] = j % 10 + '0';
        }
    }
    j = (D_801BEB4C + 0xFF) / 256;
    screen->total[0] = j >= 100 ? j / 100 + '0' : ' ';
    if (j >= 10) {
        screen->total[1] = j / 10 % 10 + '0';
    } else {
        screen->total[1] = ' ';
    }
    screen->total[2] = j % 10 + '0';
    switch (D_80005EB8) {
    case 0:
    default:
        s = D_801ECDC4[0];
        s++;
        break;
    case 0x400:
        s = D_801ECDC4[1];
        s++;
        break;
    case 0x800:
        s = D_801ECDC4[2];
        s++;
        break;
    }
    for (j = 0; j < 32; j++) {
        ((u8 *) screen)[j + 0x2E0] = *s++;
    }
}

