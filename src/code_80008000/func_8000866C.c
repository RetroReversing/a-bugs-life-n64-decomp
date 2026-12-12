#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
} PadData;

typedef struct {
    u8 pad0[0x60];
    u64 time;
} FrameInfo;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry85CC0;

PadData **func_80014FE0(s32);
void func_8001CAEC(s32, s32, s32, s32);
void func_800304E0(void);
u64 func_8006E000(u64, u64);
u64 osGetTime(void);
s32 osRecvMesg(void *, void *, s32);
extern s32 D_8008419C;
extern s32 D_800841A0;
extern s32 D_80084250;
extern s32 D_80084254;
extern u8 D_80084258[];
extern u8 D_80084278[];
extern u8 D_80084298[];
extern u8 D_800842B8[];
extern s32 D_800846CC;
extern s32 D_80084B28;
extern Entry85CC0 D_80085CC0[];
extern PadData **D_80092330;
extern s32 D_80092CE8;
extern s32 D_8009916C;
extern u16 D_8009BFF0;
extern s32 D_801BE0E0;
extern u16 D_801C1BA4;
extern s32 D_801C1BC0;
extern u16 D_801C2332;
extern s32 D_801C235C;
extern s32 D_801C43F8;
extern s32 D_801C48A8;
extern s32 D_801C48AC;
extern s32 D_801C4A88;
extern FrameInfo *D_801C5744;
extern s32 D_801D1A90;
extern u16 D_801D87CA;
extern s32 D_801DD004;
extern u16 D_801DDC80;
extern s32 D_801E1788;
extern u32 D_801EA268;
extern FrameInfo D_801EB4C8[];
extern s32 D_801ECDE8;
extern s32 D_801ECDEC;
extern s32 D_801ECDF0;

void func_8000866C(s32 arg0, s32 arg1) {
    s16 *msg;
    s32 count;
    s32 state;
    s32 time;
    s32 type;

    msg = 0;
    time = (s32) osGetTime() / 256;
    count = 0;
    D_801ECDE8 = time - D_801ECDEC;
    D_801ECDEC = time;
    D_80084254 = 2;
    state = D_8008419C < 2;
    do {
        if (osRecvMesg(&D_801C1BC0, &msg, 1) != -1) {
            do {
                type = *msg;
                if (type == 1) {
                    count++;
                    if (state == 1) {
                        D_80084254 = count;
                        state = 2;
                    }
                    if (arg0 == 1 && count >= 0x10) {
                        count = 0;
                        if (D_8008419C == 0 || --D_8008419C == 0) {
                            state = 1;
                        }
                    }
                } else if (type == 2) {
                    state = 1;
                    D_8008419C--;
                    if (arg0 == 1) {
                        state = D_8008419C == 0;
                    }
                    if (arg0 == 2) {
                        state = 2;
                    }
                    D_801C5744 = D_800841A0 ? &D_801EB4C8[0] : &D_801EB4C8[1];
                    D_801EA268 = func_8006E000(D_801C5744->time, 0x100);
                } else if (type == 4) {
                    D_80084B28 = -0x10;
                    func_8001CAEC(0, 0, 0, 6);
                    D_801E1788 = 1;
                }
                if (count != 0 && state != 0) {
                    time = osRecvMesg(&D_801C1BC0, &msg, 0);
                } else {
                    time = osRecvMesg(&D_801C1BC0, &msg, 1);
                }
            } while (time != -1);
        }
    } while (count < arg1 || state < 2);
    time = (s32) osGetTime() / 256;
    D_801ECDF0 = time - D_801ECDEC;
    D_801ECDEC = time;
    if (count >= 0x10 && D_8008419C != 0) {
        D_8008419C--;
    }
    if (D_800846CC != 5) {
        D_80092330 = func_80014FE0(4);
        D_8009BFF0 = D_801D87CA;
        D_801C1BA4 = D_801DDC80;
        D_801D87CA = 0;
        D_801DDC80 = 0;
        if ((*D_80092330)->button & 0x1000) {
            D_801D87CA = 8;
        }
        if ((*D_80092330)->button & 0x8000) {
            D_801D87CA |= 0x4000;
        }
        if ((*D_80092330)->button & 0x4000) {
            D_801D87CA |= 0x8000;
        }
        if ((*D_80092330)->button & 0x2000) {
            D_801D87CA |= 0x1000;
        }
        if ((*D_80092330)->button & 0x10) {
            D_801D87CA |= 0x300;
        }
        if ((*D_80092330)->button & 8) {
            D_801D87CA |= 0x400;
        }
        if ((*D_80092330)->button & 1) {
            D_801D87CA |= 2;
        }
        if ((*D_80092330)->button & 2) {
            D_801D87CA |= 4;
        }
        if ((*D_80092330)->button & 0x20) {
            D_801D87CA |= 1;
        }
        if (((*D_80092330)->button & 4) && D_801BE0E0 == 0) {
            D_801C235C = 1;
            D_801D1A90 ^= 1;
        }
        if ((*D_80092330)->button & 0x800) {
            D_801DDC80 |= 8;
        }
        if ((*D_80092330)->button & 0x400) {
            D_801DDC80 |= 4;
        }
        if ((*D_80092330)->button & 0x200) {
            D_801DDC80 |= 2;
        }
        if ((*D_80092330)->button & 0x100) {
            D_801DDC80 |= 1;
        }
        {
            s32 x = (*D_80092330)->stick_x;
            if (x > 10) {
                x = (x - 10) << 10;
            } else if (x < -10) {
                x = (x + 10) << 10;
            } else {
                x = 0;
            }
            D_801C48A8 = x;
        }
        {
            s32 y = (*D_80092330)->stick_y;
            if (y > 10) {
                y = (y - 10) << 10;
            } else if (y < -10) {
                y = (y + 10) << 10;
            } else {
                y = 0;
            }
            D_801C48AC = y;
        }
        if (D_801C48A8 < -0x1800) {
            D_801D87CA |= 0x80;
        }
        if (D_801C48A8 > 0x1800) {
            D_801D87CA |= 0x20;
        }
        if (D_801C48AC < -0x1800) {
            D_801D87CA |= 0x40;
        }
        if (D_801C48AC > 0x1800) {
            D_801D87CA |= 0x10;
        }
        D_801DD004 = 1;
    } else {
        D_801D87CA = 0;
        D_8009BFF0 = 0;
        D_801DDC80 = 0;
        D_801C1BA4 = 0;
    }
    if (D_80084254 >= D_8009916C && D_80084254 < 6) {
        D_8009916C = D_80084254;
        D_80084250 = D_80084254 * 2;
    }
    if (D_801BE0E0 != 0) {
        D_8009916C = 3;
        D_80084250 = 3;
    }
    if (D_80084250 != 0) {
        D_80084250--;
    } else if (D_8009916C > D_80084254) {
        D_8009916C--;
        D_80084250 = 3;
    }
    do { if (D_801BE0E0 == 0) {
        if (D_80092CE8 != 0) {
            Entry85CC0 *tbl = D_80085CC0;
            s32 i = D_801C2332 & 0xFF;
            D_80092CE8--;
            if (tbl[i].unk0 < D_801C4A88) {
                D_801DDC80 |= 1;
                D_801C1BA4 ^= 0xFFFE;
            }
            if (tbl[i].unk0 > D_801C4A88) {
                D_801DDC80 |= 2;
                D_801C1BA4 ^= 0xFFFD;
            }
            {
                s32 *base = &tbl->unkC;
                s32 *z = &base[i * 4];
                if (*z < D_801C43F8) {
                    D_801DDC80 |= 8;
                    D_801C1BA4 ^= 0xFFF7;
                }
                if (*z > D_801C43F8) {
                    D_801DDC80 |= 4;
                    D_801C1BA4 ^= 0xFFFB;
                }
            }
        }
        if ((D_801DDC80 & 8) && !(D_801C1BA4 & 8)) {
            u16 *p = &D_801C2332;
            time = *p & 0xFF;
            time = D_80084258[time];
            time |= 0x1000;
            *p = time;
        }
        if ((D_801DDC80 & 4) && !(D_801C1BA4 & 4)) {
            u16 *p = &D_801C2332;
            time = *p & 0xFF;
            time = D_80084278[time];
            time |= 0x1000;
            *p = time;
        }
        if ((D_801DDC80 & 2) && !(D_801C1BA4 & 2)) {
            u16 *p = &D_801C2332;
            time = *p & 0xFF;
            time = D_80084298[time];
            time |= 0x1000;
            *p = time;
        }
        if ((D_801DDC80 & 1) && !(D_801C1BA4 & 1)) {
            u16 *p = &D_801C2332;
            time = *p & 0xFF;
            time = D_800842B8[time];
            time |= 0x1000;
            *p = time;
        }
    } } while (0);
    func_800304E0();
}

