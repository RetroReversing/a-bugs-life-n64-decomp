#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u16 rg; u16 ba; } Vtx;

extern u16 D_8008A71E;
extern Vtx *D_8009B804;
extern s32 D_8009BBD0;
extern Gfx *D_801BE558;
extern u8 *D_801C43F0;
extern s16 D_801C4A84;
extern s16 D_801DCFCC;
extern s32 D_801E1788;
extern s16 D_801EA248;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void func_80060DE4(void) {
    s32 alpha;
    u8 *img;

    if (D_801C4A84 == 0x80 && D_801EA248 == D_801C4A84 && D_801DCFCC == D_801EA248 && D_801E1788 == 0) {
        D_8009BBD0 = 0;
        return;
    }
    D_8009BBD0 = 1;
    alpha = (0x80 - D_801C4A84) * 2;
    gCmd(D_801BE558++, 0xB9000201, 4);
    gCmd(D_801BE558++, 0xEE000000, D_8008A71E << 16);
    if (alpha < 0x100) {
        gCmd(D_801BE558++, 0xB900031D, 0x504B50);
        gCmd(D_801BE558++, 0xFC12180F, 0xFFFFFE38);
    } else {
        gCmd(D_801BE558++, 0xB900031D, 0x0F0A7038);
        gCmd(D_801BE558++, 0xFC127E0F, 0xFFFFF238);
        alpha = 0xFF;
        D_8009BBD0 = 2;
        if (D_801E1788 != 0) {
            D_8009BBD0 = 1;
        }
    }
    img = D_801C43F0;
    img += 8;
    gCmd(D_801BE558++, 0xFD100000, img);
    img += 0x200;
    gCmd(D_801BE558++, 0xE8000000, 0);
    gCmd(D_801BE558++, 0xF5000100, 0x07000000);
    gCmd(D_801BE558++, 0xE6000000, 0);
    gCmd(D_801BE558++, 0xF0000000, 0x073FC000);
    gCmd(D_801BE558++, 0xE7000000, 0);
    gCmd(D_801BE558++, 0xFD500000, img);
    gCmd(D_801BE558++, 0xF5500000, 0x07080200);
    gCmd(D_801BE558++, 0xE6000000, 0);
    gCmd(D_801BE558++, 0xF3000000, 0x0707F400);
    gCmd(D_801BE558++, 0xE7000000, 0);
    gCmd(D_801BE558++, 0xF5480400, 0x00080200);
    gCmd(D_801BE558++, 0xF2000000, 0x0003C03C);
    gCmd(D_801BE558++, 0x04000C2F, D_8009B804);

    *(s16 *)D_8009B804 = 0;
    D_8009B804->y = 0;
    D_8009B804->z = -0x9D;
    D_8009B804->s = 0;
    D_8009B804->t = 0;
    D_8009B804->rg = 0;
    D_8009B804->ba = alpha;
    D_8009B804++;
    D_8009B804->x = 0;
    D_8009B804->y = 0;
    D_8009B804->z = -0x9D;
    D_8009B804->s = 0x10;
    D_8009B804->t = 0;
    D_8009B804->rg = 0;
    D_8009B804->ba = alpha;
    D_8009B804++;
    D_8009B804->x = 0;
    D_8009B804->y = 0;
    D_8009B804->z = -0x9D;
    D_8009B804->s = 0x10;
    D_8009B804->t = 0x10;
    D_8009B804->rg = 0;
    D_8009B804->ba = alpha;
    D_8009B804++;

    gCmd(D_801BE558++, 0xB2180000, 0);
    gCmd(D_801BE558++, 0xB2180002, 0x0A000000);
    gCmd(D_801BE558++, 0xB2180004, 0x00000A00);
    gCmd(D_801BE558++, 0xBF000000, 0x204);
}

