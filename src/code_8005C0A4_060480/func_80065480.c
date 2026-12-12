#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8000C684();
void func_8000C68C();
void func_800113D4();
void func_80017EDC();
void func_8001CAEC();
void func_8001CB24();
void func_8002F9E8();
void func_8002FA10();
void func_8003BB0C();
void func_8003BC44();
void func_8003BEB8();
void func_80063F80();
void func_8006425C();
void func_80064380();
extern u8 D_8008B2B4[];
extern s32 D_80092CD8;
extern s16 D_8009BFF0;
extern s16 D_801C5740;
extern u8 D_801D1A60[];
extern s32 D_801D2158;
extern s16 D_801D87CA;
extern s32 D_801DCFE4;
extern s32 D_801DCFE8;
extern s16 D_801DDE8C;
extern s16 D_801E1A26;
extern u8 D_801E1A39;
extern u8 D_801E1A3A;

void func_80065480(void) {
    s32 frames;
    s32 anim;
    s32 medalA;
    s32 medalB;
    s32 medalC;
    s32 blink;
    s32 goal;
    s32 spin;
    s32 timer;
    s32 toggle;
    s32 countA;
    s32 countB;
    s32 countC;
    u8 *p39;

    func_8006425C();
    func_80064380();
    func_8000C68C(2);
    p39 = &D_801E1A39;
    if (*p39 > 0x32) {
        *p39 = 0x32;
    }
    spin = 0;
    if (D_801E1A26 < 0) {
        D_801E1A26 = 0;
    }
    toggle = 0;
    countA = 0;
    countB = 0;
    medalC = 0;
    medalB = 0;
    medalA = 0;
    blink = 0;
    goal = D_80092CD8 - D_801E1A26;
    countC = 0;
    if (*p39 == 0x32) {
        if (D_801D1A60[D_801DDE8C] & 1) {
            medalA = 2;
        } else {
            medalA = 1;
            D_801D1A60[D_801DDE8C] |= 1;
            D_801D2158 = 1;
        }
    }
    if (D_801E1A3A == 0xF) {
        if (D_801D1A60[D_801DDE8C] & 2) {
            medalB = 2;
        } else {
            medalB = 1;
            D_801D1A60[D_801DDE8C] |= 2;
            D_801D2158 = 1;
        }
    }
    if (D_801E1A26 == 0) {
        if (D_801D1A60[D_801DDE8C] & 4) {
            medalC = 2;
        } else {
            medalC = 1;
            D_801D1A60[D_801DDE8C] |= 4;
            D_801D2158 = 1;
        }
    }
    timer = 0x320;
    frames = 0;
    anim = 0;
    if (D_801DCFE4 >= 0) {
        func_8002F9E8(D_801DCFE8 + 2);
    } else {
        func_8002F9E8(0x12);
    }
    while (timer != 0) {
        func_800113D4();
        func_8001CB24();
        func_8000C684(anim, -8);
        anim++;
        if (D_801C5740 == 1) {
            func_8003BB0C(0x20, 0xC, 0x36, 0, 0x80, 0x80, 0x80, 0x40);
        } else {
            func_8003BB0C(0x20, 0xC, 0x37, 0, 0x80, 0x80, 0x80, 0x40);
        }
        func_8003BC44(0x30, 0x30, 0x33, spin);
        func_8003BC44(0x66, 0x30, 0x38, countA / 10);
        func_8003BC44(0x7C, 0x30, 0x38, countA % 10);
        func_8003BC44(0x90, 0x30, 0x38, 0xA);
        func_8003BC44(0xA4, 0x30, 0x38, 5);
        func_8003BC44(0xBA, 0x30, 0x38, 0);
        if (D_801E1A3A & 1) {
            func_8003BC44(0x10, 0x74, 0x32, spin);
        } else {
            func_8003BB0C(0x10, 0x74, 0x32, spin, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 2) {
            func_8003BC44(0x28, 0x74, 0x32, ((spin + 2) & 0xF) | 0x10);
        } else {
            func_8003BB0C(0x28, 0x74, 0x32, ((spin + 2) & 0xF) | 0x10, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 4) {
            func_8003BC44(0x3E, 0x74, 0x32, ((spin + 4) & 0xF) | 0x20);
        } else {
            func_8003BB0C(0x3E, 0x74, 0x32, ((spin + 4) & 0xF) | 0x20, 0x60, 0x60, 0x60, 0);
        }
        if (D_801E1A3A & 8) {
            func_8003BC44(0x52, 0x74, 0x32, ((spin + 6) & 0xF) | 0x30);
        } else {
            func_8003BB0C(0x52, 0x74, 0x32, ((spin + 6) & 0xF) | 0x30, 0x60, 0x60, 0x60, 0);
        }
        func_8003BC44(0x7C, 0x74, 0x38, countB);
        func_8003BC44(0x90, 0x74, 0x38, 0xA);
        func_8003BC44(0xA4, 0x74, 0x38, 4);
        func_8003BC44(0x30, 0xB8, 0x35, spin & 7);
        func_8003BC44(0x66, 0xB8, 0x38, countC / 10);
        func_8003BC44(0x7C, 0xB8, 0x38, countC % 10);
        func_8003BC44(0x90, 0xB8, 0x38, 0xA);
        func_8003BC44(0xA4, 0xB8, 0x38, D_80092CD8 / 10);
        func_8003BC44(0xBA, 0xB8, 0x38, D_80092CD8 % 10);
        if (countA != 0x32) {
            func_8003BC44(0xF8, 0x20, 0x34, 0);
        } else if (medalA == 1) {
            func_8003BC44(0xF0, 0x20, 0x3B, 0);
        } else {
            func_8003BB0C(0xF0, 0x20, 0x3B, 0, 0x80, 0x80, 0x80, 0);
        }
        if (countB != 4) {
            func_8003BC44(0xF8, 0x64, 0x34, 0);
        } else if (medalB == 1) {
            func_8003BC44(0xF0, 0x64, 0x3A, 0);
        } else {
            func_8003BB0C(0xF0, 0x64, 0x3A, 0, 0x80, 0x80, 0x80, 0);
        }
        if (countC != D_80092CD8) {
            func_8003BC44(0xF8, 0xA8, 0x34, 0);
        } else if (medalC == 1) {
            func_8003BC44(0xF0, 0xA8, 0x39, 0);
        } else {
            func_8003BB0C(0xF0, 0xA8, 0x39, 0, 0x80, 0x80, 0x80, 0);
        }
        func_8003BB0C(0x56, 0x94, 0x40, 0, 0x80, 0x80, 0x80, 0x40);
        func_8003BEB8();
        frames++;
        if (frames >= 0x3D && ((countA < D_801E1A39) & (toggle == 0))) {
            countA++;
            func_8002FA10(0xE, 0x15E0, 0x40, 0x40);
            if (countA == 0x32) {
                func_80017EDC(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        if (D_801E1A39 * 2 + 0x78 < frames && ((countB < D_8008B2B4[D_801E1A3A]) & (blink == 0))) {
            countB++;
            func_8002FA10(0xE, 0xFA0, 0x40, 0x40);
            if (countB == 4) {
                func_80017EDC(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        if (((D_801E1A39 * 2 + ({ s32 t = D_8008B2B4[D_801E1A3A]; t * 0x10 + 0xB4; }) < frames) & (countC < goal)) && toggle == 0) {
            func_8002FA10(0xE, 0x12C0, 0x40, 0x40);
            countC++;
            if (countC == D_80092CD8) {
                func_80017EDC(-0x24, 0x80, 0x80, 0, 0, 0x1000);
            }
        }
        toggle++;
        toggle &= 1;
        blink++;
        blink &= 0xF;
        if (toggle == 0) {
            spin++;
            spin &= 0xF;
        }
        timer -= timer > 0;
        if (timer == 0x17) {
            func_8001CAEC(0, 0, 0, 6);
        }
        if ((D_801D87CA & 0xF000) && (!(D_8009BFF0 & 0xF000) & (timer < 0x2E4)) && timer >= 0x19) {
            if (countA == D_801E1A39 && ((countB == D_8008B2B4[D_801E1A3A]) & (countC == goal))) {
                timer = 0x18;
                func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
            } else {
                countA = D_801E1A39;
                countC = goal;
                timer = 0x36;
                countB = D_8008B2B4[D_801E1A3A];
                func_8002FA10(0x19, 0xFA0, 0x6E, 0x6E);
            }
        }
    }
    func_80063F80();
    func_8002F9E8(0x13);
}

