#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Pos908;

typedef struct {
    s32 type;
    Pos908 pos;
    s32 pad10;
    s32 angle;
    u8 pad18[0x20];
    s32 f38;
    s32 pad3C;
    s32 f40;
    s32 f44;
    u8 pad48[0x12];
    s16 h5A;
    u16 flags;
    u16 h5E;
    s16 pad60;
    s16 h62;
    u8 pad64[0xA];
    s16 h6E;
    u8 pad70[0x14];
} Obj908;

typedef struct {
    s16 a;
    s16 b;
    u16 flags;
    u8 pad6[5];
    u8 fB;
} Glob1A24;

typedef struct {
    s32 x, y, z;
    s32 padC;
    s32 f10;
    u8 pad14[0xC];
    s16 h20;
    u16 h22;
} GlobBBE4;

void func_8001979C();
void func_8001983C();
void func_80019890();
void func_80020FDC();
void func_80028DA0();
void *func_8002D058();
s32 func_800305E4();
s32 func_80000718_raw_slot_12();
s32 func_8001902C();
s32 func_80019534();
s32 func_80019B40();
s32 func_80020EF8();
s32 func_800306C4();
int abs(int);

extern u16 D_800881A0[];
extern s32 D_80092734;
extern Obj908 *D_8009B6F0[];
extern GlobBBE4 D_8009BBE4;
extern u8 D_801BE0D0;
extern u8 *D_801BE0DC;
extern s8 D_801BE0E9;
extern s16 D_801C4A84;
extern s32 D_801C4A90;
extern s16 D_801C5740;
extern Obj908 D_801DF5C4[];
extern s16 D_801E0420;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern Glob1A24 D_801E1A24;
extern s32 D_801E1E88;
extern s32 D_801E1E8C;
extern u8 D_80001880[];
extern u8 D_80001894[];
extern u8 D_800019B8[];
extern u8 D_800019C0[];
extern u8 D_800019C8[];
extern u8 D_800019D0[];
extern u8 D_800019EC[];
extern s32 D_80001A00;
extern s32 D_80001A04;
extern s32 D_80001A08;
extern s32 D_80001A0C;
extern s32 D_80001A10;
extern Obj908 *D_80001A14;
extern s32 D_80001A18;
extern s32 D_80001A1C;
extern s32 D_80001A20;
extern s32 D_80001A24;
extern s32 D_80001A28;

#define RND (*D_801BE0DC++)
#define OBJS D_801DF5C4

void func_80000908_raw_slot_12(void) {
    s32 i;
    s32 count;
    s32 distance;
    Obj908 *o;
    Obj908 *p;

    if (D_801E1E88 != 0 && D_801C4A90 == 0 && D_801E1A24.b < 0x1C && D_801C5740 == 0) {
        D_801E1E8C = 1;
        D_801C5740 = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 1 && D_801E1A24.fB == 3 && D_801C5740 == 0) {
        D_801C5740 = 1;
        D_801E1E8C = 1;
        D_801E0420 = 0x78;
    }
    if (D_801E1E88 != 0 && D_801C4A90 == 2) {
        if (D_801C5740 == 0) {
            distance = (s32)((u32)D_801E1998 - 0x21F19U);

            if (distance < 0) {
                distance = (s32)(0U - (u32)distance);
            }
            if (distance < 0x7000) {
                s32 distanceY;

                distance = (s32)((u32)D_801E199C + 0x9E74DU);
                distanceY = distance >= 0 ? distance : (s32)(0U - (u32)distance);
                if (distanceY <= 0x8FFF) {
                    distance = (s32)((u32)D_801E19A0 + 0x100A7U);
                    if (distance < 0) {
                        distance = (s32)(0U - (u32)distance);
                    }
                    if (distance < 0x6000) {
                        D_801E1E8C = 1;
                        D_801C5740 = 1;
                        D_801E0420 = 0x3C;
                    }
                }
            }
        }
    }
    if (D_801C5740 == 0) {
        func_80019B40(D_800019EC, 0, 8);
    }

    if (D_80001A1C == 0) {
        for (i = 0; (o = D_8009B6F0[i]) != 0; i++) {
            if (o->type == 4 && (o->flags & 1)) {
                if (D_80001A28 == 0) {
                    func_8001983C((RND & 3) + 0x5B, o);
                }
                D_80001A1C = (RND + 0x5A) * 2;
                break;
            }
        }
    } else {
        D_80001A1C--;
    }

    if (D_80001A18 == 0) {
        for (i = 0; (o = D_8009B6F0[i]) != 0; i++) {
            if (o->type == 0x1F && (o->flags & 1)) {
                func_8001979C(((RND & 1) << 2) | 0x52, 0);
                D_80001A18 = (RND + 0x5A) * 2;
                break;
            }
        }
    } else {
        D_80001A18--;
    }

    if (D_80001A20 == 0) {
        if (D_801E1A24.a != 0) {
            if (RND & 1) {
                if ((u16)(D_801E1A24.a - 2) < 3) {
                    func_8001979C(0x54, 0);
                } else {
                    func_8001979C(0x55, 0);
                }
            }
            D_80001A20 = (RND + 0x5A) * 2;
        }
    } else {
        D_80001A20--;
    }

    o = OBJS;
    for (i = 0; i < 7; o++, i++) {
        if ((o->flags & 0x4001) == 0x4001) {
            o->flags |= 0x1000;
        }
        if ((*(s32 *)&o->flags & 0x50000000) == 0x10000000 && o->h6E != 0) {
            for (count = 0; D_8009B6F0[count] != (Obj908 *)-1; count++) {
                if (D_8009B6F0[count] == o) {
                    count = -1;
                    break;
                }
            }
            if (count != -1) {
                o->h6E = 0;
                o->h5A = 0;
                o->h62 = 0xA;
            }
        }
    }

    D_80001A10 = (D_80001A10 + 4) & 0xFFF;
    count = (s16)D_800881A0[D_80001A10] >> 8;
    OBJS[8].angle = (OBJS[8].angle + count) & 0xFFF;
    OBJS[9].angle = OBJS[8].angle;
    OBJS[10].angle = OBJS[8].angle;

    count = 0;
    o = &OBJS[-6];
    for (i = 0; i < 5; o++, i++) {
        if (o->flags & 0x1000) {
            if (o->f44 == 0 && D_80001A28 == 0 && D_801E1E88 == 0) {
                D_80001A14 = o;
                D_80001A28 = 0x258;
                func_80020EF8(o->pos.x, o->pos.y, o->pos.z, 0, 0, 2);
                D_80001A08 = i;
                D_80001A04 = 1;
                func_8001902C(-0xD, &o->pos);
            }
            count++;
        }
    }

    o = &OBJS[7];
    if (D_801BE0D0 == 0 && (o->flags & 0x4001) == 0x4001) {
        u8 *random = D_801BE0DC;
        s32 y = o->pos.y;
        u8 randomX;
        u8 randomY;
        u8 randomZ;
        s32 xArg;
        s32 yArg;
        s32 zArg;

        D_801BE0DC = random + 1;
        randomX = random[0];
        D_801BE0DC = random + 2;
        randomY = random[1];
        D_801BE0DC = random + 3;
        randomZ = random[2];
        xArg = (s32)((u32)o->pos.x + (u32)(((s32)randomX - 0x80) * 0x10));
        yArg = (s32)((u32)y + (u32)(((s32)randomY - 0x80) * 0x10) - 0x800U);
        zArg = (s32)((u32)o->pos.z + (u32)(((s32)randomZ - 0x80) * 0x10));
        func_8002D058(xArg, yArg, zArg, 0x37, 1);
    }
    if (o->flags & 0x1000) {
        if (count == 5 && D_801C5740 == 0) {
            D_801C5740 = 1;
            if (D_801E1E88 != 0 && D_80092734 != 0 && D_801E1A24.b == 0 && D_801E1A24.fB == 3) {
                D_801E1E8C = 1;
            }
            D_801E0420 = 0x12C;
            func_8001983C(0x58, o);
            D_801E1A24.flags |= 4;
        } else if (func_800305E4(&o->pos) == 0) {
            func_8001983C((RND & 1) + 0x59, o);
        }
        o->flags &= 0xEFFF;
    }

    D_80001A24 = 5 - count;
    if (D_801C4A84 == 0 && D_80001A04 != 0) {
        func_800306C4(D_80001A04 == 1 ? D_80001880 : D_80001894);
        D_80001A04 = 0;
    }

    if (D_80001A28 > 0 && D_801E1E88 == 0) {
        D_80001A28--;
        if (D_801C4A84 == 0) {
            func_80000718_raw_slot_12();
        }
        if (D_8009BBE4.h22 & 1) {
            if (D_80001A28 == 0x230) {
                func_80019534(D_800019B8[D_80001A24]);
            }
            if (D_80001A28 == 0x192 && func_800305E4(0) != 0) {
                D_80001A28 = 0x194;
            }
            if (D_80001A28 == 0x190) {
                func_80019890(D_800019C0[D_80001A24], D_80001A14);
            }
            if (D_80001A28 == 0x11A && func_800305E4(0) != 0) {
                D_80001A28 = 0x11C;
            }
            if (D_80001A28 == 0x118) {
                func_80019890(D_800019D0[D_80001A24], &OBJS[11]);
            }
            if (D_80001A28 == 0x7A && func_800305E4(0) != 0) {
                D_80001A28 = 0x7C;
            }
            if (D_80001A28 == 0x78) {
                func_80019890(D_800019C8[D_80001A24], D_80001A14);
            }
            if (OBJS[11].f38 < D_80001A14->pos.y && D_80001A28 >= 0x12D) {
                OBJS[11].f38 += 0x600;
                D_80001A0C += 6;
                D_8009BBE4.f10 -= 0x100;
            }
            if ((u32)(D_80001A28 - 0xA1) < 0xC7) {
                u8 *random = D_801BE0DC;
                extern volatile s32 D_801DFB78;
                extern volatile s32 D_801DFB74;
                s32 y = D_801DFB78;
                s32 x = D_801DFB74;
                u8 randomX;
                u8 randomZ;
                s32 zArg;

                D_801BE0DC = random + 1;
                randomX = random[0];
                D_801BE0DC = random + 2;
                randomZ = random[1];
                distance = ((s32)randomX - 0x80) * 0x40;
                x = (s32)((u32)x + (u32)distance);
                zArg = (s32)((u32)OBJS[11].pos.z + (u32)(((s32)randomZ - 0x80) * 0x40));
                func_8002D058(x, y, zArg, 0x50, 0x13);
            }
            if (D_80001A28 == 0xF0) {
                func_80028DA0(D_80001A14, 1, 0xA);
            }
            if (D_80001A28 < 0xF1) {
                p = D_80001A14;
                p->pos.x = OBJS[11].pos.x;
                p->pos.y = OBJS[11].pos.y;
                p->pos.z = OBJS[11].pos.z;
                p->angle = OBJS[11].angle;
                p->f40 = OBJS[11].f40;
            }
            if (D_80001A28 < 0xC8) {
                OBJS[11].f38 -= 0x600;
                D_8009BBE4.f10 -= 0x200;
            }
            D_8009BBE4.x = OBJS[11].pos.x;
            D_8009BBE4.y = OBJS[11].pos.y - 0x4000;
            D_8009BBE4.z = OBJS[11].pos.z;
            func_80020FDC(D_80001A00, D_80001A0C);
            D_80001A00 = (D_80001A00 + 0xE) & 0xFFF;
            if (D_80001A28 == 6) {
                D_8009BBE4.h20 = 4;
                D_80001A04 = 2;
            }
            if (D_80001A28 == 0) {
                OBJS[11].f38 = 0xFFD23940;
                D_80001A14->f38 = 0xFFD23940;
            }
        }
    }
    if (D_801E1A24.fB == 3) {
        D_801BE0E9 = 1;
    }
}

