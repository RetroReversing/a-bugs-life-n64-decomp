#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s16 a, b, c, d, e, f;
} LevelDef;

void func_8000A2FC(void);
void func_8000A6A4(char *, s32);
void func_8000C4B0(s32, char *, char *);
void func_80012584(s32);
s32 func_80012A80(s32, u8);
void func_80024E68(void *, u8 **);
void func_80027170(void);
void func_80030FE8(s32, u8 **, u8);
s32 func_8005D560(char *, u8 *);
s32 func_8005DCEC(s32);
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
extern s32 D_8008A624;
extern s32 D_8008A628;
extern s32 D_8008A62C;
extern u8 D_80092724;
extern u8 D_8009C0A8[];
extern u8 *D_801BE130;
extern s32 D_801C235C;
extern s32 D_801D1A78;
extern u8 *D_801DCFC8;
extern s32 D_801E1E54;
extern u8 *D_801EA278;

void func_8000A390(s32 arg0) {
    char name[0x80];
    u8 *ptr;
    s32 loadFile;

    D_801E1E54 = 0;
    D_8008421C = D_80082614;
    if ((arg0 == 6) | (arg0 == 0xA)) {
        D_8008421C = D_80082618;
    }
    D_8008A628 = 0x10000;
    D_8008A62C = 0;
    D_8008A624 = 0;
    D_801C235C = 0;
    D_80084184 = D_80084082[arg0 - 1].a;
    D_80084188 = D_80084082[arg0 - 1].b;
    D_80084168 = D_80084082[arg0 - 1].c;
    D_8008416C = D_80084082[arg0 - 1].d;
    D_80084170 = D_80084082[arg0 - 1].e;
    func_8000A2FC();
    ptr = D_8009C0A8;
    D_801BE130 = ptr;
    if (!(D_801D1A78 & 2)) {
        switch ((D_801D1A78 & 0x300) / 0x100) {
        case 1:
            func_8000A6A4(name, arg0);
            break;
        case 2:
            func_8000A6A4(name, arg0);
            break;
        case 3:
            func_8000A6A4(name, arg0);
            break;
        default:
            func_8000A6A4(name, arg0);
            break;
        }
    }
    ptr += func_80012A80(arg0, (D_801D1A78 & 0xC0) / 0x40);
    D_801BE130 = (u8 *) (((s32) ptr + 7) & ~7);
    ptr += func_8005DCEC(arg0);
    loadFile = 1;
    D_80092724 = 0;
    D_801BE130 = (u8 *) (((s32) ptr + 7) & ~7);
    if (loadFile && !(D_801D1A78 & 4)) {
        D_801EA278 = ptr;
        switch ((D_801D1A78 & 0x300) / 0x100) {
        case 1:
            func_8000C4B0(arg0, name, D_800825E4);
            break;
        case 2:
            func_8000C4B0(arg0, name, D_800825F0);
            break;
        case 3:
            func_8000C4B0(arg0, name, D_800825FC);
            break;
        default:
            func_8000C4B0(arg0, name, D_80082608);
            break;
        }
        ptr += func_8005D560(name, D_801EA278);
        func_80012584(arg0);
    }
    if (!(D_801D1A78 & 8)) {
        func_80030FE8(arg0, &ptr, (D_801D1A78 & 0x300) / 0x100);
    }
    D_801BE130 = ptr;
    D_801DCFC8 = ptr;
    if (!(D_801D1A78 & 0x10)) {
        char unused[0x20];

        func_80027170();
        func_80024E68(&D_80092724, &ptr);
    }
    D_801D1A78 = 0;
    D_801BE130 = ptr;
    D_801DCFC8 = (u8 *) (ptr - D_801DCFC8);
}

