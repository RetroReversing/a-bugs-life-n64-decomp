void func_8001902C(s32, void *);
void func_8003BB60(s32, s32, s32, s32);
void func_8003BC44(s32, s32, s32, s32);
void func_8003BC80(s32, s32, s32, s32, s32, s32, s32);
void func_8003BDC4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8003BFD4(s32, s32, s32);
void func_8003BEB8();
extern s32 func_80001674_raw_slot_20[];
extern s32 D_80002624, D_8000262C, D_80001A24;
extern u16 D_800881A0[];
typedef union {
    u8 bytes[0x3E];
    u8 color[5][3];
} HudBadgeTable;
extern HudBadgeTable D_80085AE4;
extern s32 D_80091F24, D_80092CD8, D_8009916C, D_801BE0E0, D_801C235C, D_801D1A90, D_801DCFD8, D_801E0634, D_801E1E88, D_801ECDF4;
extern u16 D_800996BC, D_801E1E50, D_801EA256, D_801EA262, D_801EA264;
extern u8 D_801EA265;
extern u8 D_801BE0D1, D_801E1A30[], D_801E1A38, D_801E1A39, D_801E1A3A;
extern s16 D_801C5740, D_801DDF82, D_801DE426, D_801E010E, D_801E012E, D_801E0420, D_801E1A26, D_801E1A2C, D_801E1EDA, D_801E1EDC, D_801E1EDE;
extern s16 D_801EA250, D_801EA252, D_801EA254, D_801EA258, D_801EA25A, D_801EA25C, D_801EA25E, D_801EA260;
extern u8 *D_801DAB80, *D_801DE330, *D_801DE540, *D_801DEB70, *D_801DEE88;
extern s8 D_801E011A, D_801E011E, D_801E013A, D_801E013E;

#define SLIDE(v) { if ((v) > 0xC00) (v) -= 0x800; else if ((v) > 0x400) (v) = 0x400; }
#define LAST (D_801DCFD8 == D_8009916C - 1)
#define OFS(v) ((s8)(D_800881A0[v] >> 8))

void func_8001AC9C(s32 arg0) {
    s32 tick = arg0;
    s32 t;
    s32 y;
    s32 i;
    s32 x;

    if (D_801E0420 != 0 && D_801C5740 == 0) {
        D_801EA250 = 0x400;
        D_801EA254 = 0x400;
        D_801EA258 = 0x400;
    }
    if (D_801BE0E0 == 1) {
        s32 n = (D_800996BC + 1) & 0x1F;
        D_800996BC = n;
        D_801E0634 |= 4;
        if (n < 0x10 && LAST) {
            D_801E0634 |= 2;
        }
    }
    if (D_801EA250 > 0) {
        s16 *p;
        if (LAST) {
            s32 dx;
            s32 dy;
            t = D_801EA250;
            SLIDE(t);
            dy = 0;
            y = OFS(t) - 0x30;
            dx = 0;
            if (D_80091F24 == 2) {
                dx = (D_801E1E50 & 0x80) ? -2 : 0;
                if (D_801E1E50 & 0x20) dx = 2;
                if (D_801E1E50 & 0x10) dy = 2;
                if (D_801E1E50 & 0x40) dy = -2;
            }
            func_8003BC44(dx + 0x18, y + (dy + 0xA), 0x74, 0);
            func_8003BC44(dx + 0x25, y + (dy + 0xA), 0x74, 0);
            func_8003BB60(0x16, y, 0x1C, 0);
            func_8003BC44(0x35, y + 0xC, 0x1E, D_801EA252);
        }
        p = &D_801EA250;
        if (*p == 0x400) {
            D_801EA252 = D_801E1A38;
        }
        *p += tick;
        if (*p > 0x1000) {
            *p = 0;
        }
    }
    {
        s16 *p = &D_801E1A2C;
        if (*p >= 5) {
            *p = 4;
        }
    }
    t = D_801EA258;
    SLIDE(t);
    y = OFS(t) - 0x30;
    {
        s16 *p = &D_801EA258;
        if (*p > 0) {
            if (LAST) {
                func_8003BB60(0x110, y, 0x1D, 0);
            }
            if (*p == 0x400) {
                s16 *q = &D_801E1A2C;
                if (D_801EA25A != *q) {
                    x = 4 - *q;
                    if (x >= 5) x = 4;
                    func_8003BFD4(0x1D, 0, x);
                    if (*q < D_801EA25A) {
                        func_8001902C(0x1C, 0);
                    }
                    D_801EA25A = *q;
                }
            }
            {
                s16 *advance = &D_801EA258;

                *advance += tick;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    y += 0x14;
    if (D_801C235C != 0) {
        s32 alpha;
        if (y < 0) y = 0;
        alpha = 0x200 - D_801C235C;
        if (alpha >= 0x100) alpha = 0xFF;
        if (D_801D1A90 != 0 && D_801BE0E0 == 0) {
            D_801E012E = 0x50 - y;
            D_801E013A = alpha;
            D_801E013E = alpha;
            D_801E0634 |= 0x100;
        } else {
            D_801E010E = 0x50 - y;
            D_801E011A = alpha;
            D_801E011E = alpha;
            D_801E0634 |= 0x80;
        }
        D_801C235C++;
        if (D_801C235C == 0x200) {
            D_801C235C = 0;
        }
    }
    {
        s16 *p = &D_801EA254;
        if (*p > 0) {
            t = *p;
            if (t > 0xC00) {
                t -= 0x800;
            } else if (t > 0x400) {
                t = 0x400;
                if (D_801E1A39 >= 0x32) {
                    *p = 0x400;
                }
            }
            if (LAST) {
                u16 *q;
                y = 0x110 - OFS(t);
                func_8003BB60(0x16, y, 0x14, 0);
                q = &D_801EA256;
                func_8003BC44(0x25, y, 0x1E, *q & 0xFF);
                func_8003BC44(0x2D, y, 0x1E, (s16)*q >> 8);
            }
            {
                s16 *advance = &D_801EA254;

                if (*advance == 0x400) {
                    u8 tens = D_801E1A39 / 10;
                    D_801EA256 = tens + ((D_801E1A39 - tens * 10) << 8);
                }
                *advance += tick;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    if (D_801EA260 > 0) {
        s16 *p;
        t = D_801EA260;
        SLIDE(t);
        if (LAST) {
            u16 *q;
            y = 0x110 - OFS(t);
            func_8003BB60(0x7D, y - 0x10, 0x7B, D_801E1EDA);
            q = &D_801EA262;
            func_8003BC44(0x9C, y, 0x1E, *q & 0xFF);
            func_8003BC44(0xA8, y, 0x1E, (s16)*q >> 8);
            func_8003BC44(0xB4, y, 0x1E, 0xA);
            func_8003BC44(0xC0, y, 0x1E, D_801EA265);
            func_8003BC44(0xCC, y, 0x1E, (s16)D_801EA264 >> 8);
        }
        p = &D_801EA260;
        if (*p == 0x400) {
            s32 d = D_80092CD8 - D_801E1A26;
            s32 tens = d / 10;
            D_801EA262 = tens + ((d - tens * 10) << 8);
        }
        *p += tick;
        if (*p >= 0x1000) {
            *p = 0;
        }
    }
    {
        s16 *p = &D_801EA25C;
        if (*p > 0) {
            t = *p;
            if (t > 0xC00) {
                t -= 0x800;
            } else if (t > 0x400) {
                t = 0x400;
                if (D_801E1A3A == 0xF) {
                    *p = 0x400;
                }
            }
            if (LAST) {
                y = OFS(t) - 0x30;
                if (D_801E1A3A & 1) func_8003BB60(0x70, y, 0x10, 0);
                else func_8003BC80(0x70, y, 0x10, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 2) func_8003BB60(0x88, y, 0x11, 0);
                else func_8003BC80(0x88, y, 0x11, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 4) func_8003BB60(0xA0, y, 0x12, 0);
                else func_8003BC80(0xA0, y, 0x12, 0, 0x40, 0x20, 0x20);
                if (D_801E1A3A & 8) func_8003BB60(0xB8, y, 0x13, 0);
                else func_8003BC80(0xB8, y, 0x13, 0, 0x40, 0x20, 0x20);
            }
            {
                s16 *advance = &D_801EA25C;

                *advance += tick;
                if (*advance >= 0x1000) {
                    *advance = 0;
                }
            }
        }
    }
    {
        s32 lateY;

        if (LAST) {
            s32 order;
            s32 slot;
            x = 0x11C;
            lateY = 0xC1;
            order = D_801EA25E;
            slot = 0;
            arg0 = -1;
            if (D_801DAB80 != 0) {
                if (*(s32 *)(D_801DAB80 + 0x40) != 4) {
                    arg0 = *(u8 *)(*(u8 **)(D_801DAB80 + 0x80) + 0xE);
                } else {
                    func_8003BB60(0x117, 0xAA, 0x79, D_801BE0D1 >> 2);
                    func_8003BB60(0x11D, 0xB4, 0x78, 0);
                }
            }
            for (i = 0; i < 5; i++) {
                u8 item = D_801E1A30[slot];
                s32 itemKind = item >> 4;

                if (item != 0) {
                    s32 pairByte = 2 * (slot * 4 + itemKind);
                    const u8 *frames = D_80085AE4.bytes + 0xF;
                    const u8 *ids = D_80085AE4.bytes + 0xE;
                    s32 frame = frames[pairByte];
                    s32 id = ids[pairByte];
                    if (frame == 0) {
                        frame = D_801E1EDC + i;
                        if (frame >= 6) frame -= 6;
                    } else {
                        frame = D_801E1EDE + i * 2;
                        if (frame >= 0xA) frame -= 0xA;
                        if (frame >= 6) frame = 0xA - frame;
                    }
                    func_8003BB60(x, lateY - 0xD, id, frame);
                    {
                        s32 rowByte = slot * 3;
                        const u8 *redGreen = D_80085AE4.bytes + rowByte;
                        const u8 *blueLane = D_80085AE4.bytes + 2;
                        s32 blue;

                        id = redGreen[0];
                        frame = redGreen[1];
                        blue = blueLane[rowByte];
                        func_8003BC80(x + 2, lateY + 0x10, 0xA, 0, id, frame, blue);
                    }
                    if (arg0 == slot) {
                        func_8003BDC4(x - 5, lateY - 0x17, 0x79, D_801BE0D1 >> 2, 0x50, 0x50, 0x50, 0x20, 0x1000, 0x1000);
                    }
                }
                slot = order & 0xF;
                if (slot == 0) break;
                order >>= 4;
                x -= 0x17;
            }
        }
        if (D_801ECDF4 == 5 && D_801E1E88 == 0 && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            lateY = OFS(t) - 0x15;
            if (lateY < 0x10) lateY = 0x10;
            if (D_801DE330[0x1B] != 0) func_8003BB60(0x54, lateY, 0x32, 0);
            if (D_801DE540[0x1B] != 0) func_8003BB60(0x7C, lateY, 0x34, 0);
            if (D_801DEB70[0x1B] != 0) func_8003BB60(0xA4, lateY, 0x35, 0);
            if (D_801DEE88[0x1B] != 0) {
                func_8003BB60(0xCC, lateY, 0x33, 0);
                func_8003BB60(0xDC, lateY + 2, 0x36, 0);
            }
        }
        if (D_801ECDF4 == 7 && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            lateY = OFS(t) - 0x15;
            if (lateY < 0x10) lateY = 0x10;
            if (D_80002624 & 1) func_8003BDC4(0x80, lateY, 0x3B, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 2) func_8003BDC4(0x80, lateY, 0x33, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 4) func_8003BDC4(0x80, lateY, 0x34, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 8) func_8003BDC4(0x80, lateY, 0x35, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            if (D_80002624 & 0x10) func_8003BDC4(0x80, lateY, 0x36, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            func_8003BDC4(0x80, lateY, 0x32, 0, 0xC0, 0xC0, 0xC0, 0, 0xC00, 0xC00);
            func_8003BC44(0xAD, lateY + 0xD, 0x1E, D_8000262C);
        }
        if (D_801ECDF4 == 0xC && LAST) {
            t = D_801EA25C;
            SLIDE(t);
            lateY = OFS(t) - 0x15;
            if (lateY < 0x10) lateY = 0x10;
            func_8003BB60(0x8A, lateY - 0x10, 0x34, 0);
            func_8003BC44(0xB5, lateY + 0xC, 0x1E, D_80001A24);
        }
        {
            arg0 = -1;
            switch (D_801ECDF4) {
            case 2:
                arg0 = D_801DDF82 - 0x13;
                goto clamp;
            case 11:
                arg0 = D_801DE426 - 0x13;
                goto clamp;
            case 13:
                arg0 = *(s32 *)0x80001360 - 0x13;
                goto clamp;
            case 14:
                arg0 = (8 - func_80001674_raw_slot_20[0xD5]) * 4;
                if (arg0 == 0x20) arg0 = 0x1F;
                goto clamp;
            case 15:
                arg0 = func_80001674_raw_slot_20[0xCD];
            clamp:
                if (arg0 < 0) arg0 = 0;
                break;
            }
            if (arg0 >= 0) {
                s32 half;
                s32 full;
                x = 0x82;
                arg0 /= 2;
                t = D_801EA25C;
                SLIDE(t);
                lateY = OFS(t) - 0x15;
                if (lateY < 0x10) lateY = 0x10;
                full = arg0 / 3;
                half = arg0;
                for (i = 0; i < 5; i++) {
                    if (i < full) func_8003BC44(x, lateY, 0x75, 0);
                    if (i == full) func_8003BC44(x, lateY, 0x75, 3 - half);
                    if (full < i) func_8003BC44(x, lateY, 0x75, 3);
                    x += 0x14;
                    half -= 3;
                }
            }
        }
    }
    func_8003BEB8();
}
