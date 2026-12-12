#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x; s32 y; s32 z; } Vec;
typedef struct { s32 unk0; Vec pos; } Obj;
typedef struct { s16 v; } H;
void func_80020EF8(s32, s32, s32, s32, s32, s32);
extern s16 D_800881A0[];
extern s16 D_8009BBFC;
extern s16 D_8009BC04;
extern Vec D_801DFB74;
extern Vec D_801DFB80;
extern Vec D_801DFB98;
extern Vec D_801DFBA4;
extern Vec D_801E1998;
extern Vec D_801E19B8;
extern H D_801E1A1A;
extern s32 D_800019D8[];
extern s32 D_80001A00;
extern s32 D_80001A08;
extern s32 D_80001A0C;
extern Obj *D_80001A14;

void func_80000718_raw_slot_12(void) {
    s32 y;

    D_801DFB74.x = D_80001A14->pos.x + ((D_800881A0[0x200] * 225) >> 7);
    y = D_80001A14->pos.y;
    D_801DFB74.y = y - 0x20000;
    D_801DFB74.z = D_80001A14->pos.z + ((D_800881A0[0x600] * 225) >> 7);
    D_801DFB80.y = 0xC00;
    D_801DFB98.x = D_801DFB74.x;
    D_801DFB98.y = D_801DFB74.y;
    D_801DFBA4.x = D_801DFB74.x;
    D_801DFBA4.y = D_801DFB74.y;
    D_801DFB98.z = D_801DFB74.z;
    D_801DFBA4.z = D_801DFB74.z;
    D_801E1998.x = D_80001A14->pos.x + ((D_800881A0[D_800019D8[D_80001A08] & 0xFFF] * 175) >> 7);
    D_801E1998.y = D_80001A14->pos.y - 0x2000;
    D_801E1998.z = D_80001A14->pos.z + ((D_800881A0[(D_800019D8[D_80001A08] + 0x400) & 0xFFF] * 175) >> 7);
    D_801E19B8.z = D_801E19B8.x = (D_800019D8[D_80001A08] + 0x600) & 0xFFF;
    D_80001A0C = 0x190;
    D_80001A00 = 0x400;
    D_801E1A1A.v = 0;
    func_80020EF8(D_801DFB74.x, y, D_801DFB74.z, D_80001A00, D_80001A0C, 3);
    D_8009BBFC = 0xC00;
    D_8009BC04 = 0;
}

