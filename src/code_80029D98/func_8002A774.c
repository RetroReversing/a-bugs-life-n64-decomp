#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_80008FC8();
void func_8000A390();
void func_8000EEE4();
void func_800146A4();
void func_8001C858();
void func_8001DF40();
void func_80021068();
void func_800264F8();
void func_8002A4F4();
s32 func_8002A5A8();
void func_8002AC60();
void func_8002E180();
void func_8002F9A8();
void func_8003BFD4();
extern char D_8000603C[];
extern char D_80092500[];
extern s16 D_8009272E;
extern s32 D_80092CC8, D_80092CCC, D_80092CD0, D_80092CD4, D_80092CD8, D_80092CDC;
extern s32 D_80099158, D_80099170;
extern s16 D_80099324;
extern s16 D_800996BC;
extern s32 D_8009BB20, D_8009BB30, D_8009BB50, D_8009BB60;
extern char D_8009C000[];
extern s8 D_801BE0C8;
extern char *D_801BE0DC;
extern s32 D_801BE0E0;
extern s8 D_801BE0E8, D_801BE0E9, D_801BE0EA, D_801BE0EB, D_801BE0EC, D_801BE0ED, D_801BE0EE, D_801BE0EF, D_801BE0F0, D_801BE0F1;
extern s8 D_801BE0C9, D_801BE0CA, D_801BE0CB, D_801BE0CC, D_801BE0CD, D_801BE0CE, D_801BE0CF, D_801BE0D0, D_801BE0D1, D_801BE0D2, D_801BE0D3, D_801BE0D4;
extern s32 D_801BE100, D_801BEB18;
extern char D_801C2310[];
extern s8 D_801C33E4;
extern s16 D_801C43FC;
extern s32 D_801C4698;
extern s16 D_801C4A84;
extern s32 D_801C55A8;
extern s16 D_801C5740;
extern s32 D_801D1A88, D_801D2368;
extern s16 D_801D87D0, D_801D87D2;
extern s8 D_801D87D8;
extern s16 D_801DCFCC;
extern s32 D_801DDC4C, D_801DDC50;
extern char D_801DDC60[];
extern s16 D_801DDE8C;
extern s32 D_801DFF0C;
extern s16 D_801E0420, D_801E0428;
extern char D_801E1998[];
extern s16 D_801E1A26;
extern u16 D_801E1A2C;
extern u8 D_801E1A38, D_801E1A39;
extern s8 D_801E1E60, D_801E1E61;
extern s32 D_801E1E88;
extern s16 D_801E1ED8, D_801E1EDA, D_801E1EDC, D_801E1EDE, D_801E1EE0, D_801E1EE2, D_801E1EE4, D_801E1EE6, D_801E1EE8, D_801E1EEA;
extern s16 D_801EA248, D_801EA250, D_801EA252, D_801EA254, D_801EA256, D_801EA258;
extern u16 D_801EA25A;
extern s16 D_801EA25C, D_801EA25E, D_801EA260, D_801EA262, D_801EA264;
extern s32 D_801EA378, D_801EA6B8, D_801EB8A0, D_801EB9A4, D_801ECDF4, D_801ECE00, D_801ECE10;
extern s16 D_8009BB8E;

s32 func_8002A774(s32 arg0) {
    s16 *var_v1;
    s32 var_a0;
    s32 var_s2;
    s32 *mode;

    D_801C4A84 = 0;
    D_801EA248 = 0;
    D_801DCFCC = 0;
    var_s2 = 0;
    if (D_801E1E88 == 0) {
        func_8002A4F4(D_801ECDF4, D_801BE0E0);
    }
    func_8000A390(arg0);
    if (D_801E1E88 == 0) {
        var_s2 = func_8002A5A8(D_801ECDF4, D_801BE0E0);
    }
    func_800146A4();
    var_a0 = 0x13;
    var_v1 = &D_8009BB8E;
    D_801ECE00 = 0x80000000;
    D_8009BB20 = 0x80000000;
    D_8009BB50 = 0x80000000;
    D_801C5740 = 0;
    D_801E0420 = 0;
    D_8009272E = 0;
    D_800996BC = 0;
    D_801E0428 = 0;
    D_801D87D0 = 0;
    D_801D87D2 = 0;
    D_801C43FC = 0;
    D_801ECE10 = 0;
    D_8009BB30 = 0;
    D_8009BB60 = 0;
    D_801C33E4 = 0;
    D_801E1E61 = 0;
    D_801D87D8 = 0;
    D_801E1E60 = 0;
    D_801BE0DC = D_8000603C;
    D_801BE0C8 = 0;
    D_801BE0C9 = 0;
    D_801BE0CA = 0;
    D_801BE0CB = 0;
    D_801BE0CC = 0;
    D_801BE0CD = 0;
    D_801BE0CE = 0;
    D_801BE0CF = 0;
    D_801BE0D0 = 0;
    D_801BE0D1 = 0;
    D_801BE0D2 = 0;
    D_801BE0D3 = 0;
    D_801BE0D4 = 0;
    do {
        *var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 1;
    } while (var_a0 >= 0);
    func_80008FC8(D_80092500, 0, 0x10);
    func_80008FC8(D_801DDC60, 0, 0x10);
    func_80008FC8(D_8009C000, 0, 0xA0);
    D_801EB9A4 = 0x100;
    D_801EB8A0 = 0;
    D_801EA6B8 = 0;
    D_801D1A88 = 0;
    D_801BE0E8 = 0;
    D_801BE0E9 = 0;
    D_801BE0EA = 0;
    D_801BE0EB = 0;
    D_801BE0EC = 0;
    D_801BE0ED = 0;
    D_801BE0EE = 0;
    D_801BE0EF = 0;
    D_801BE0F0 = 0;
    D_801BE0F1 = 0;
    D_80099158 = 0;
    D_801EA378 = 0;
    D_80092CC8 = 0;
    D_80092CCC = 0;
    D_80092CD0 = 0;
    D_80092CD4 = 0;
    D_801BEB18 = 0;
    D_801BE100 = 0x1E;
    D_801D2368 = 0;
    D_801DDC50 = 0;
    D_801C55A8 = 0;
    D_801DDC4C = 0;
    D_80099170 = 0;
    D_801C4698 = 0;
    D_80099324 = 0;
    func_8001DF40(D_801E1998, arg0);
    func_80021068(D_801C2310, D_801E1998);
    func_8002AC60();
    func_8002E180();
    func_8001C858(arg0);
    D_80092CD8 = D_801E1A26;
    func_8000EEE4(0x16, 0);
    mode = &D_801DFF0C;
    if (*mode == 0x23) {
        func_800264F8(mode);
    }
    D_801EA252 = D_801E1A38;
    D_801EA250 = 0x400;
    D_801EA254 = 0x400;
    D_801EA258 = 0x400;
    D_801EA25C = 0;
    D_801EA25E = 0;
    D_801EA260 = 0;
    D_801EA262 = 0;
    D_801E1ED8 = 0;
    D_801E1EDA = 0;
    D_801E1EDC = 0;
    D_801E1EDE = 0;
    D_801E1EE0 = 0;
    D_801E1EE2 = 0;
    D_801E1EE4 = 0;
    D_801E1EE6 = 0;
    D_801E1EE8 = 0;
    D_801E1EEA = 0;
    D_801EA256 = D_801E1A39;
    D_801EA25A = D_801E1A2C;
    D_801EA264 = (D_80092CD8 / 10) + ((D_80092CD8 % 10) << 8);
    if ((D_801ECDF4 != 0) & (D_801ECDF4 < 0x32)) {
        func_8003BFD4(0x1D, 0, 0, D_801E1A2C);
    }
    if (D_801BE0E0 == 0) {
        var_a0 = D_801DDE8C;
        if (var_a0 != 0 && D_80092CDC != 0) {
            var_a0 = -0x14;
        } else if (var_a0 == 0) {
            var_a0 = -0x15;
        }
        func_8002F9A8(var_a0);
    }
    return var_s2;
}

