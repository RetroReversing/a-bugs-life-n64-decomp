#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gwords;
typedef union {
    Gwords words;
    long long force;
} Gfx;
typedef struct {
    s32 m[4][4];
} Mtx_s;

#define gCmd(pkt, a, b)            \
    {                              \
        Gfx *_g = (Gfx *)(pkt);    \
        _g->words.w0 = (a);        \
        _g->words.w1 = (u32)(b);   \
    }

void guPerspective(Mtx_s *, u16 *, f32, f32, f32, f32, f32);
extern u8 D_1EA598[];
extern f32 D_800827B0;
extern s32 D_80084164;
extern s32 D_800841A0;
extern f32 D_800841FC;
extern f32 D_80084214;
extern f32 D_80084218;
extern Mtx_s *D_80099160[];
extern Gfx *D_801BE558;

void func_8000ACD4(void) {
    u16 perspNorm;

    gCmd(D_801BE558++, 0x01020040, D_1EA598);
    gCmd(D_801BE558++, 0xED000000, 0x5003C0);
    gCmd(D_801BE558++, 0xBA001001, 0);
    gCmd(D_801BE558++, 0xBA000E02, 0x8000);
    gCmd(D_801BE558++, 0xBA001102, 0);
    gCmd(D_801BE558++, 0xBA001301, 0x80000);
    gCmd(D_801BE558++, 0xBA000C02, 0x2000);
    gCmd(D_801BE558++, 0xBA000903, 0xC00);
    gCmd(D_801BE558++, 0xBA000801, 0);
    gCmd(D_801BE558++, 0xB9000002, 0);
    gCmd(D_801BE558++, 0xB900031D, 0x552230);
    gCmd(D_801BE558++, 0xFCFFFFFF, 0xFFFE793C);
    if (D_80084164 != 0) {
        gCmd(D_801BE558++, 0xBA000602, 0x40);
    } else {
        gCmd(D_801BE558++, 0xBA000602, 0xC0);
    }
    gCmd(D_801BE558++, 0xFE000000, 0x2CC000);
    gCmd(D_801BE558++, 0xBC000404, 2);
    gCmd(D_801BE558++, 0xBC000C04, 2);
    gCmd(D_801BE558++, 0xBC001404, 0xFFFE);
    gCmd(D_801BE558++, 0xBC001C04, 0xFFFE);
    gCmd(D_801BE558++, 0xFF10013F, D_800841A0 ? 0x281000 : 0x2A6800);
    gCmd(D_801BE558++, 0xFE000000, 0x2CC000);
    gCmd(D_801BE558++, 0xBC000404, 2);
    gCmd(D_801BE558++, 0xBC000C04, 2);
    gCmd(D_801BE558++, 0xBC001404, 0xFFFE);
    gCmd(D_801BE558++, 0xBC001C04, 0xFFFE);
    guPerspective(&D_80099160[0][D_800841A0], &perspNorm, D_800841FC, 1.3333334f, D_80084218, D_80084214, D_800827B0);
    gCmd(D_801BE558++, 0xBC00000E, perspNorm);
    gCmd(D_801BE558++, 0xF9000000, 0);
    gCmd(D_801BE558++, 0xF8000000, 0);
    gCmd(D_801BE558++, 0xB9000201, 0);
}

