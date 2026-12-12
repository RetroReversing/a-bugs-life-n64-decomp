#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    s32 x, y, z;
    u8 pad0C[0x20 - 0x0C];
    s32 angle;
    u8 pad24[0x2C - 0x24];
    s32 vx, vy, vz;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x48 - 0x40];
    s32 floor;
    u8 pad4C[0x7A - 0x4C];
    s16 state;
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
    u8 pad82[0x88 - 0x82];
    s16 anim;
    u8 pad8A[0x90 - 0x8A];
    u16 flags;
    u8 pad92[0x9E - 0x92];
    s16 unk9E;
} Player_1D710;

typedef struct {
    u8 pad[0xC];
    s32 vx, vy, vz;
    u8 pad18[0x28 - 0x18];
    s16 w;
    s16 h;
} Part_1D710;

void func_8001902C(s32, Player_1D710 *);
Part_1D710 *func_8002D058(s32, s32, s32, s32, s32);
void func_8002D2F0(s32, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_800881A0[];
extern u8 D_801BE0CA;
extern u8 *D_801BE0DC;
extern s32 D_801DDC38;
extern Player_1D710 D_801E1998;
extern s32 D_801ECDF4;

#define P D_801E1998
#define ABS(x) ((x) >= 0 ? (x) : -(x))

void func_8001D710(void) {
    s32 i;
    Part_1D710 *part;

    if (D_801BE0CA == 0) {
        if (((P.unk38 < __builtin_abs(P.unk3C) && __builtin_abs(P.unk3C) > 0x80) || P.unk38 < -0x80) && P.floor - P.y < 0x400 && P.anim != 0xD && P.state != 0x18) {
            func_8002D058(P.x, P.y, P.z, 1, 1);
        }
    }
    if (P.unk9E != 0 && P.floor - P.y > 0x400) {
        func_8001902C(0x15, &P);
    }
    if (D_801BE0CA == 0 && P.anim == 0xD && P.floor - P.y < 0x1000) {
        part = func_8002D058(P.x, P.y, P.z, 0x59, 9);
        part->vx += P.vx / 2;
        part->vy += P.vy / 2;
        part->vz += P.vz / 2;
        func_8001902C(0xB, &P);
    }
    if (D_801DDC38 >= 0x73) {
        for (i = 0; i < 0x1000; i += 0x200) {
            func_8002D2F0(P.x, P.y - 0x2000, P.z, D_800881A0[i] >> 4, 0, D_800881A0[(i + 0x400) & 0xFFF] >> 4, 0, D_801DDC38 - 1);
        }
        D_801DDC38 = 0;
    }
    if (D_801BE0CA == 0 && P.anim == 1 && P.state >= -14 && P.state < -2) {
        if (P.state == -14) {
            func_8002D2F0(P.x + (D_800881A0[(P.angle + 0x400) & 0xFFF] >> 4), P.y - 0x280, P.z + (D_800881A0[(P.angle + 0x800) & 0xFFF] >> 4),
                          D_800881A0[P.angle] >> 2, 0, D_800881A0[(P.angle + 0x400) & 0xFFF] >> 2, -0x100, 0x6C);
        }
        func_8002D2F0(P.x + (D_800881A0[(P.angle + 0x400) & 0xFFF] >> 4), P.y, P.z + (D_800881A0[(P.angle + 0x800) & 0xFFF] >> 4),
                      D_800881A0[P.angle & 0xFFF] >> 4, -0x200, D_800881A0[(P.angle + 0x400) & 0xFFF] >> 4, 0, 0x6D);
    }
    if (D_801BE0CA == 0 && P.state == 0x18 && P.unk9E == 0) {
        func_8002D058(P.x, P.y, P.z, 0x5C, 3);
        func_8001902C(0xB, &P);
    }
    if (D_801BE0CA == 0 && P.unk7C == 0 && P.anim == 0xA && D_801ECDF4 != 9) {
        for (i = 0; i < 5; i++) {
            s32 a = *D_801BE0DC++;
            s32 b = *D_801BE0DC++;
            s32 c = *D_801BE0DC++;
            func_8002D058(P.x + (a - 0x80) * 0x10, P.y + (b - 0x80) * 0x10 - 0x2000, P.z + (c - 0x80) * 0x10, 1, 1);
        }
    }
    if (D_801BE0CA == 0 && P.unk7E > 0 && !(P.flags & 0x80)) {
        s32 a = *D_801BE0DC++;
        s32 b = *D_801BE0DC++;
        s32 c = *D_801BE0DC++;
        func_8002D058(P.x + (a - 0x80) * 0x10, P.y + (b - 0x80) * 0x40 - 0x2000, P.z + (c - 0x80) * 0x10, 0x39, 1);
    }
    if (D_801BE0CA == 0 && (P.flags & 0x20) && P.unk80 == 1 && P.vy < -0x20) {
        part = func_8002D058(P.x, P.y, P.z, 0x3D, 3);
        part->w = ABS(P.vy * 2) >> 5;
        part->h = ABS(P.vy * 2) >> 6;
    }
}

