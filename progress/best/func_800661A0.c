typedef struct { s16 x, id; } Txt_661A0;
typedef struct { s16 x, y; } Pos_661A0;
typedef struct { u16 m0; s16 m2, m4, m6; } Row_661A0;

void func_80008008();
void func_8000C68C();
void func_8000C69C();
void func_800113A8();
void func_8001CAEC();
void clearSlotFlag();
void func_8003BB0C();
void func_8003BC44();
void func_80064380();
s32 func_8000C684();
s32 func_80011490();
s32 func_80017EDC();
s32 func_8001CB24();
s32 func_8001D334();
s32 func_8002FA10();
s32 func_8003BEB8();
s32 func_8003BFD4();
s32 func_8005E7FC();
void func_80008000();
void func_80064334();
extern s16 D_800889A0[];
extern Pos_661A0 D_8008B2C4[19];
extern s16 D_8008B310[];
extern Txt_661A0 D_8008B344[8][3];
extern s16 D_8008B3A4[];
extern s16 D_8008B3B0[];
extern s16 D_8008B3C0[];
extern s16 D_8008B3D4[];
extern Row_661A0 D_800842E8[];
extern s32 D_80092734;
extern s16 D_80099150;
extern s32 D_8009BBD4;
extern u16 D_8009BFF0;
extern s32 D_801BEB30[];
extern s32 D_801C4A90;
extern u8 D_801D1A5D[];
extern u8 D_801D1A60[16];
extern u8 D_801D1A70;
extern s32 D_801D2158;
extern u16 D_801D87CA;
extern char D_801DCBC8[];
extern s8 D_801DCE52;
extern s32 D_801DD000;
extern s16 D_801DDE8C;
extern s32 D_801E0634;
extern s32 D_801E0638;
extern s8 D_801E1A38;
extern s16 D_801E1A44;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern s32 D_801E1EF8;
extern s32 D_801EA24C;
extern s32 D_801EA580;

void func_800661A0(void) {
    s32 sel;
    s32 scroll;
    s32 target;
    s32 start;
    s32 blink;
    s32 blue;
    s32 anim;
    s32 busy;
    s32 slot;
    s32 pos;
    s32 wipe;
    s32 shown;
    s32 frame;
    s32 i;
    s32 k;
    s32 x;
    s32 y;
    s32 step;
    s32 res;
    s32 yofs;
    yofs = -8;

    for (i = 1; i >= 0; i--) {
        D_801BEB30[i] = 0;
    }
    if (D_801D2158 != 0) {
        func_80011490(3);
        D_801D2158 = 0;
    }
loop_4:
    sel = 2;
    if (D_801E1E88 == 0) {
        func_80064380();
        func_8000C68C(2);
        sel = (D_801DDE8C == -0x64) ? D_80099150 - 1 : D_801DDE8C;
        sel += 3;
        func_8005E7FC(sel + 1, (sel & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
        pos = sel - 2;
        shown = -1;
        wipe = 0x300;
        slot = pos;
        slot %= 6;
        for (i = 0; i < 5; i++) {
            if ((u32)pos < 0x13) {
                if (D_80099150 + 3 < pos) {
                    func_8000C69C(pos + 0x11, slot);
                } else {
                    func_8000C69C(pos, slot);
                }
            }
            pos++;
            slot++;
            if (slot >= 6) {
                slot = 0;
            }
        }
        scroll = D_8008B310[sel];
        blue = 0xFF;
        anim = 0;
        blink = 0;
        func_80008008(func_80064334);
        frame = 0;
        func_8003BFD4(0x44, 0, 0);
        func_8003BFD4(0x45, 0, 4);
        func_8003BFD4(0x46, 0, 8);
        func_8003BFD4(0x44, 1, 0);
        func_8003BFD4(0x45, 1, 4);
        func_8003BFD4(0x46, 1, 8);
        func_8003BFD4(0x44, 2, 0);
        func_8003BFD4(0x45, 2, 4);
        func_8003BFD4(0x46, 2, 8);
        func_8003BFD4(0x44, 3, 0);
        func_8003BFD4(0x45, 3, 4);
        func_8003BFD4(0x46, 3, 8);
        target = scroll;
        start = scroll;
        y = -8;
        while (D_801DD000 == 0 || D_801EA24C != 0) {
            frame++;
            if (frame & 1) {
                func_800113A8(2);
            } else {
                D_8009BBD4 = 0;
                D_8009BFF0 = D_801D87CA;
            }
            busy = func_8001CB24();
            if (D_801EA24C > 0) {
                D_801EA24C--;
            }
            if (scroll == D_8008B310[sel] && scroll == target) {
                start = scroll;
                if (shown == -1) {
                    shown = sel;
                }
                if (wipe > 0) {
                    wipe -= 0x30;
                }
            } else {
                if (wipe < 0x300) {
                    wipe += 0x30;
                }
                if (wipe == 0x300) {
                    shown = -1;
                }
            }
            if (busy == 0) {
                if ((scroll - target < 0x14 && (D_801D87CA & 0x20) && sel < D_80099150 + 3) || D_801DDE8C == -0x64) {
                    D_801DDE8C = -0x65;
                    if (pos < 0x13) {
                        if (D_80099150 + 3 < pos) {
                            func_8000C69C(pos + 0x11, slot);
                        } else {
                            func_8000C69C(pos, slot);
                        }
                    }
                    sel++;
                    func_8005E7FC(sel + 1, (sel & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
                    slot++;
                    if (slot >= 6) {
                        slot = 0;
                    }
                    pos++;
                    target = D_8008B310[sel];
                    if (!(D_8009BFF0 & 0x20)) {
                        func_8002FA10(0xE, 0x12C0, 0x60, 0x60);
                    } else {
                        func_8002FA10(0xE, 0x14F0, 0x20, 0x20);
                    }
                }
                if (scroll - target >= -0x13 && (D_801D87CA & 0x80) && sel > 0) {
                    if (pos >= 6) {
                        if (D_80099150 + 9 < pos) {
                            func_8000C69C(pos + 0xB, slot);
                        } else {
                            func_8000C69C(pos - 6, slot);
                        }
                    }
                    sel--;
                    func_8005E7FC(sel + 1, (sel & 1) + 1, 0, -0x60, 0xDCDC00FF, 0x200000FF);
                    slot--;
                    if (slot < 0) {
                        slot = 5;
                    }
                    pos--;
                    target = D_8008B310[sel];
                    if (!(D_8009BFF0 & 0x80)) {
                        func_8002FA10(0xE, 0x12C0, 0x60, 0x60);
                    } else {
                        func_8002FA10(0xE, 0x14F0, 0x20, 0x20);
                    }
                }
                if (scroll < target) {
                    if (start >= target) {
                        start = scroll;
                    }
                    if (start >= scroll) {
                        start = scroll;
                    }
                    if (scroll < start + (target - start) / 2) {
                        k = ((scroll - start) >> 2) + 1;
                    } else {
                        k = ((target - scroll) >> 2) + 1;
                    }
                    if (k >= 7) {
                        k = 6;
                    }
                    scroll += k;
                    if (target < scroll) {
                        scroll = target;
                    }
                }
                if (target < scroll) {
                    if (target >= start) {
                        start = scroll;
                    }
                    if (scroll >= start) {
                        start = scroll;
                    }
                    if (target + (start - target) / 2 < scroll) {
                        k = ((start - scroll) >> 2) + 1;
                    } else {
                        k = ((scroll - target) >> 2) + 1;
                    }
                    if (k >= 7) {
                        k = 6;
                    }
                    scroll -= k;
                    if (scroll < target) {
                        scroll = target;
                    }
                }
            }
            func_8003BB0C(0x10, 8, 0x3F, 0, 0x80, 0x80, 0x80, 0x40);
            if (sel & 1) {
                D_801E0634 |= 4;
            } else {
                D_801E0634 |= 2;
            }
            if (blink < 0x14) {
                if (sel != 0) {
                    func_8003BB0C(0x10, yofs + 0xD0, 0x3A, 0, 0x80, 0x80, 0x80, 0x40);
                }
                if (sel != D_80099150 + 3) {
                    func_8003BB0C(0x112, yofs + 0xD0, 0x3B, 0, 0x80, 0x80, 0x80, 0x40);
                }
            }
            if (shown >= 3) {
                s32 firstTitleRow = D_801D1A5D[shown];
                u8 *tbl;
                do { tbl = (u8 *)&D_8008B344 + (s32)sizeof(s16); } while (0);
                x = 0x180 - (D_800889A0[wipe] >> 7);
                y = D_8008B344[firstTitleRow][0].id;
                if (y != 0) {
                    func_8003BC44(x + *(s16 *)(tbl + (firstTitleRow * 6 - 1) * (s32)sizeof(s16)), 0x14, y, (frame & 6) >> 1);
                }
                y = *(s16 *)(tbl + (D_801D1A5D[shown] * 6 + 2) * (s32)sizeof(s16));
                if (y != 0) {
                    tbl = (u8 *)&D_8008B344 + (s32)sizeof(s16);
                    func_8003BC44(x + *(s16 *)(tbl + (D_801D1A5D[shown] * 6 + 1) * (s32)sizeof(s16)), 0x14, y, (frame & 6) >> 1);
                }
                if (*(s16 *)(tbl + (D_801D1A60[shown - 3] * 6 + 4) * (s32)sizeof(s16)) != 0) {
                    func_8003BC44(x + *(s16 *)(tbl + (D_801D1A60[shown - 3] * 6 + 3) * (s32)sizeof(s16)), 0x14, *(s16 *)(tbl + (D_801D1A60[shown - 3] * 6 + 4) * (s32)sizeof(s16)), (frame & 6) >> 1);
                }
            }
            k = 0;
            for (i = 0x12; i >= 0; i--) {
                    x = ((s16 *)D_8008B2C4)[i * 2] + scroll;
                    y = ((s16 *)D_8008B2C4)[i * 2 + 1] + 0x34;
                    if ((u32)(x + 0xC7) < 0x207 || (i == 0 && x >= -0xFF && x < 0x140)) {
                        if (sel == i) {
                            func_8003BB0C(x, y, k + 0x32, 0, 0x80, 0x80, blue, 0x40);
                        } else {
                            func_8003BB0C(x, y, k + 0x32, 0, 0x80, 0x80, 0x80, 0x40);
                        }
                    }
                    k--;
                    if (k < 0) {
                        k = 5;
                    }
                }
            if (frame & 1) {
                s32 kk = (frame / 2 + 2) & 3;
                func_8003BFD4(0x44, kk, anim & 0xF);
                func_8003BFD4(0x45, kk, (anim + 4) & 0xF);
                func_8003BFD4(0x46, kk, (anim + 8) & 0xF);
            }
            func_8003BEB8();
            func_8000C684(-scroll / 2, -8);
            D_801E1A44 = scroll / 2;
            while ((s16)D_801E1A44 < 0) {
                D_801E1A44 += 0x140;
            }
            blink++;
            if (blink >= 0x28) {
                blink = 0;
            }
            anim++;
            i = anim &= 0x3F;
            D_801E1A44 %= 0x140;
            if (i >= 0x20) {
                i = 0x1F;
            }
            if (i >= 0x10) {
                i = 0x1F - i;
            }
            blue = ((i << 7) >> 4) + 0x7F;
            if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000) && D_801DD000 == 0 && scroll == D_8008B310[sel] && busy == 0) {
                D_801DD000 = 1;
                D_801EA24C = 0x17;
                func_8001CAEC(0, 0, 0, 6);
                func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
            }
            if ((D_801D87CA & 0x1000) && !(D_8009BFF0 & 0x1000)) {
                if (sel == D_8008B3A4[D_801BEB30[0]]) {
                    D_801BEB30[0]++;
                    if (D_8008B3A4[D_801BEB30[0]] == -0xFF) {
                        D_801D87CA |= 0x500;
                        func_80017EDC(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                        D_801BEB30[0] = 0;
                    }
                } else {
                    D_801BEB30[0] = 0;
                }
                if (sel == D_8008B3B0[D_801BEB30[1]]) {
                    D_801BEB30[1]++;
                    if (D_8008B3B0[D_801BEB30[1]] == -0xFF) {
                        D_801DCE52 = 1;
                        D_801BEB30[1] = 0;
                        func_80017EDC(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[1] = 0;
                }
                if (sel == D_8008B3C0[D_801BEB30[2]]) {
                    D_801BEB30[2]++;
                    if (D_8008B3C0[D_801BEB30[2]] == -0xFF) {
                        D_801E1A38 = 9;
                        D_801BEB30[2] = 0;
                        func_80017EDC(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[2] = 0;
                }
                if (sel == D_8008B3D4[D_801BEB30[3]]) {
                    D_801BEB30[3]++;
                    if (D_8008B3D4[D_801BEB30[3]] == -0xFF) {
                        D_801DCE52 = 2;
                        D_801BEB30[3] = 0;
                        func_80017EDC(-0x12, 0x80, 0x80, 0, 0, 0x1000);
                    }
                } else {
                    D_801BEB30[3] = 0;
                }
            }
            if ((D_801D87CA & 0x500) == 0x500) {
                D_80099150 = 0xF;
            }
        }
    }
    func_80008008(func_80008000);
    D_801DDE8C = sel - 3;
    if (D_801DDE8C < 0) {
        if (D_801DDE8C == -3) {
            func_8001D334(D_801DCBC8);
            func_80011490(0);
            clearSlotFlag(D_801DCBC8);
            goto loop_4;
        }
        if (D_801DDE8C == -2) {
            func_8001D334(D_801DCBC8);
            res = func_80011490(1);
            clearSlotFlag(D_801DCBC8);
            if (res == 2) {
                if (D_801D1A70 & 1) {
                    D_801DDE8C = -1;
                } else {
                    D_801DDE8C = D_80099150;
                }
            }
            goto loop_4;
        }
        if (D_801DDE8C == -1) {
            res = func_80011490(2);
            if (res == 0) {
                D_801E1E88 = 0;
                goto loop_4;
            }
            D_801E0638 = 0;
            res -= 1;
            if (D_801E1E88 == 0) {
                D_801E1E88 = 1;
            }
            D_801DDE8C = D_800842E8[res].m0;
            D_801E1E8C = 0;
            D_801C4A90 = D_800842E8[res].m2;
            D_80092734 = 0;
            D_801EA580 = D_800842E8[res].m4;
            D_801E1EF8 = D_800842E8[res].m6;
        }
    }
}
