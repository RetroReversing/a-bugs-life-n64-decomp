#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V63C;
typedef struct { u16 count; u16 pad; V63C pts[1]; } Path63C;
typedef struct {
    s32 unk0;
    s32 x, y, z;
    char pad10[0x18];
    s32 unk28, unk2C, unk30, unk34, unk38, unk3C;
    char pad40[0x1C];
    u16 flags;
    s16 node;
    char pad60[0x20];
    V63C *unk80;
} Obj63C;

void func_8001983C();
void *func_8002D058();
s32 func_8000C2E4();
s32 func_80019B40();
extern u8 D_801BE0D0;
extern u8 D_801BE0D1;
extern u8 *D_801BE0DC;
extern s8 D_801BE0E9;
extern s8 D_801BE0EA;
extern Path63C *D_801C4984;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern s32 D_801D8B68;
extern Obj63C D_801DEB74;
extern s16 D_801E0420;
extern s32 D_801E1998;
extern s32 D_801E19A0;
extern s16 D_801E1A26;
extern u8 D_801E1A2F;
extern u8 D_801E1A39;
extern u8 D_801E1A3A;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern s32 func_80000E0C_raw_slot_20[];

void func_8000063C_raw_slot_01(void) {
    Obj63C *p;
    Path63C *path;
    s32 sx, sy, sz;
    s32 i, best, bestDist, dx, dz, d;

    if (D_801E1E88 != 0 && D_801C4A90 == 1 && D_801E1A39 >= 0x14 && D_801C5740 == 0) {
        D_801E0420 = 0x78;
        D_801E1E8C = 1;
        D_801C5740 = 1;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 2 && D_801E1A26 == 0 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 3 && D_801E1A3A == 0xF && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 5 && D_801E1A2F == 3 && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 == 0) {
        func_80019B40(&func_80000E0C_raw_slot_20[0x17], 0, 4);
        if (func_80000E0C_raw_slot_20[0x1D] > 0) {
            func_80000E0C_raw_slot_20[0x1D]--;
        }
        p = &D_801DEB74;
        if (D_801BE0D0 == 0 && (p->flags & 0x4001) == 0x4001) {
            func_8002D058(p->x + ((*D_801BE0DC++ - 0x80) * 0x10),
                          p->y + ((*D_801BE0DC++ - 0x80) * 0x10) - 0x800,
                          p->z + ((*D_801BE0DC++ - 0x80) * 0x10),
                          0x37, 1);
            if (func_80000E0C_raw_slot_20[0x1D] == 0) {
                sx = *D_801BE0DC++ & 3;
                if (sx == 3) {
                    sx = 0;
                }
                func_8001983C(sx + 0x52, p);
                func_80000E0C_raw_slot_20[0x1D] = *D_801BE0DC++ + 0xC8;
            }
        }
        path = D_801C4984;
        if (path->count - 6 < p->node) {
            p->node = path->count - 6;
        }
        if (!(p->flags & 0x4000) && D_801BE0D1 == 0) {
            bestDist = 0x7FFFFFFF;
            for (i = 0; i < path->count - 6; i++) {
                dx = ((D_801E1998 >> 5) - path->pts[i].x) >> 3;
                dz = ((D_801E19A0 >> 5) - path->pts[i].z) >> 3;
                d = dx * dx + dz * dz;
                if (d < bestDist) {
                    bestDist = d;
                    best = i;
                }
            }
            sx = p->unk80->x;
            sy = p->unk80->y;
            sz = p->unk80->z;
            p->unk80->x = path->pts[best].x;
            p->unk80->y = path->pts[best].y;
            p->unk80->z = path->pts[best].z;
            if (func_8000C2E4(&D_801D8B68, p) == 0) {
                p->node = best;
                p->x = path->pts[best].x << 5;
                p->y = path->pts[best].y << 5;
                p->z = path->pts[best].z << 5;
                p->unk28 = p->x;
                p->unk2C = p->y;
                p->unk30 = p->z;
                p->unk34 = p->x;
                p->unk38 = p->y;
                p->unk3C = p->z;
            }
            p->unk80->x = sx;
            p->unk80->y = sy;
            p->unk80->z = sz;
        }
        if (D_801E1A2F == 3) {
            D_801BE0E9 = 1;
        }
        if (D_801E1A3A & 4) {
            D_801BE0EA = 1;
        }
    }
}

