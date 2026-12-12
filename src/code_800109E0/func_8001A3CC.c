#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z, w, angle; } Obj_A170;
typedef struct { s32 x, y, z; } Vec3_A3CC;
void func_8001A170(Obj_A170 *, s32, s32);
void func_800379DC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8003801C(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_800881A0[];
extern s32 D_8009916C;
extern Obj_A170 D_8009BB20;
extern Obj_A170 D_8009BB50;
extern u8 D_801BE0D4;
extern u8 D_801D1A60[];
extern s32 D_801DCFD8;
extern s16 D_801DDE8C;
extern Vec3_A3CC D_801E1998;
extern s32 D_801E19B8;
extern s16 D_801E1A14;
extern s16 D_801E1A16;
extern s16 D_801E1A36;
extern Obj_A170 D_801ECE00;
extern u8 D_80085AE1[][3];

void func_8001A3CC(void) {
    char pad[0x10];
    s32 x;
    s32 z;

    if (D_801E1A36 == 0xB && D_801E1A14 == 0) {
        x = D_801E1998.x + (D_800881A0[D_801E19B8] >> 4);
        z = D_801E1998.z + (D_800881A0[(D_801E19B8 + 0x400) & 0xFFF] >> 4);
        if (D_801DCFD8 == D_8009916C - 1) {
            func_8003801C(x, D_801E1998.y - 0x5800, z, 0xC8, 0x140, 0xD, 0x20, 0);
        }
    }
    if (D_801E1A16 < 0) {
        s32 m0, m1, m2;
        x = D_800881A0[D_801BE0D4 * 64] >> 9;
        z = D_800881A0[(D_801BE0D4 * 64 + 0x400) & 0xFFF] >> 10;
        m0 = D_80085AE1[D_801E1A16][0];
        m1 = D_80085AE1[D_801E1A16][1];
        m2 = D_80085AE1[D_801E1A16][2];
        if (D_801DCFD8 == D_8009916C - 1) {
            func_800379DC(D_801E1998.x, D_801E1998.y - 0x2000, D_801E1998.z, x + 0x10E, z + 0x12C, 0x2E, 0, -0x28, m0, m1, m2);
        }
    }
    if (D_801ECE00.x != 0x80000000) {
        func_8001A170(&D_801ECE00, 0x1F, D_801D1A60[D_801DDE8C] & 2);
    }
    if (D_8009BB20.x != 0x80000000) {
        func_8001A170(&D_8009BB20, 0x1B, D_801D1A60[D_801DDE8C] & 4);
    }
    if (D_8009BB50.x != 0x80000000) {
        func_8001A170(&D_8009BB50, 0x28, D_801D1A60[D_801DDE8C] & 1);
    }
}
