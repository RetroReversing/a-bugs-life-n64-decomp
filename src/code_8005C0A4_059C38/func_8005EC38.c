#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u8 w;
    u8 h;
    s8 yoff;
    u8 lineH;
    u8 *data;
} Glyph;

typedef struct {
    u8 *buf;
    s32 unk4;
    Glyph *font;
    s32 unkC;
    s16 pitch;
    s16 usedH;
    s16 usedW;
    u8 height;
    u8 pad17[8];
    u8 color;
} TextBox;

s32 func_8005E2C8(u8 *, s32, s32);
s32 func_8005E438(u8 *, s32, s32);
extern s32 D_8008A628;
extern s32 D_8008A644;
extern s32 D_8008A648;
extern s32 D_80092CF0;
extern u8 *D_8009B6E8;
extern s32 D_801DFF90;
extern TextBox D_801E0020[];
extern Glyph *D_801E1EEC;
extern s32 D_801EA630[];
extern Glyph *D_801EB8B0[];

void func_8005EC38(u8 *str, s32 box, s32 limit, s32 width) {
    u8 *p;
    u8 *buf;
    u8 *data;
    u8 c;
    u8 color;
    s32 x;
    s32 y;
    s32 maxY;
    s32 maxX;
    s32 count;
    s32 lines;
    s32 newLine;
    s32 i;
    s32 *ptr;
    s32 j;
    s32 top;
    s32 h;
    s32 w;
    s32 next;

    x = 0;
    maxY = 0;
    count = 0;
    lines = 1;
    if (box == 0) {
        D_80092CF0 = 0;
    }
    maxX = 0;
    D_801E1EEC = D_801EB8B0[D_8008A648];
    buf = D_801E0020[box].buf;
    if (*str == 'S') {
        str += 2;
    }
    y = func_8005E438(str, 0, width);
    p = str;
    D_801EA630[0] = 0;
    c = *p++;
    if (c != 0) {
        color = 0;
        if (c < 0x10 && c != '\n') {
            color = c;
            c = *p++;
        } else if (c == 0x1F) {
            color = 0xA;
            c = *p++;
        } else if (c >= 0x1C && c <= 0x1E) {
            color = c - 0xC;
            c = *p++;
        }
        i = D_801E0020[box].pitch * D_801E0020[box].height / 2;
        ptr = (s32 *)buf;
        D_801E0020[box].color = color;
        if (box != 0 || D_8009B6E8 != str) {
            for (j = 0; j < i / 4; j++) {
                *ptr++ = 0;
            }
            D_8009B6E8 = str;
        }
        if (box == 0) {
            D_801DFF90 = 0;
        }
        do {
            newLine = 0;
            if (c == '\n') {
                x = ~D_801E1EEC->w;
                next = y + 4;
                D_801EA630[lines++] = next;
                if (box == 0) {
                    D_801DFF90++;
                }
                newLine = 1;
                y = next + D_801E1EEC->lineH;
            }
            if (c >= 0x10 && c <= 0x1F) {
                D_801E1EEC = D_801EB8B0[c - 0x10];
            }
            c -= 0x20;
            if (c > D_8008A644 - 1) {
                c = 0;
            }
            if (c == 0 && x + func_8005E2C8(p, x, width) >= width - 1) {
                x = 0;
                while (*p == ' ') {
                    p++;
                    c = *p;
                    c -= 0x20;
                    if (c > D_8008A644 - 1) {
                        c = 0;
                    }
                }
                newLine = 1;
                if (box == 0) {
                    D_801EA630[lines++] = y + 4;
                    D_801DFF90++;
                }
                j = func_8005E438(p + 1, 0, width);
                next = y + 5;
                y = next + j;
            }
            count++;
            h = D_801E1EEC[c].h;
            w = D_801E1EEC[c].w;
            top = y + D_801E1EEC[c].yoff;
            if ((count < limit) && (newLine > 0 & box == 0)) {
                D_80092CF0++;
            }
            if (count < limit && c != 0) {
                data = D_801E1EEC[c].data;
                if (x & 1) {
                    for (i = top; i < top + h; i++) {
                        for (j = x; j <= x + w; j += 2) {
                            buf[i * D_801E0020[box].pitch / 2 + j / 2] |= *data >> 4;
                            buf[i * D_801E0020[box].pitch / 2 + j / 2 + 1] |= (*data & 0xF) << 4;
                            data++;
                        }
                    }
                } else {
                    for (i = top; i < top + h; i++) {
                        for (j = x; j <= x + w; j += 2) {
                            buf[i * D_801E0020[box].pitch / 2 + j / 2] |= *data;
                            data++;
                        }
                    }
                }
            }
            if (maxY < top + h) {
                maxY = top + h;
            }
            x -= -1 - w;
            if (maxX < x) {
                maxX = x;
            }
            c = *p++;
            if (c == 0 && count < limit) {
                D_8008A628 = 0x10000;
            }
        } while (c != 0 && y < D_801E0020[box].height);
        D_801E0020[box].usedH = maxY;
        D_801E0020[box].font = D_801E1EEC;
        if (D_801E0020[box].height < (s16)maxY) {
            D_801E0020[box].usedH = D_801E0020[box].height;
        }
        D_801E0020[box].usedW = maxX;
        if (box == 0) {
            if (lines < 32) {
                i = lines;
                do {
                    D_801EA630[i++] = maxY;
                } while (i < 32);
            }
        }
    }
}

