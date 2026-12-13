#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u16 rg; u16 ba; } Vtx;
float sinf(float);
float cosf(float);
void gfx_load_texture(s16, s16, s16, s16);
extern s32 D_8008A6FC;
extern s32 D_8008A748;
extern Vtx *gVtxCursor;
extern Gfx *gfxDlCursor;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }
void func_8006289C(void) {
    f32 angle;
    f32 s, c, ps, pc;
    s32 x0, y0, x1, y1, x2, y2, x3, y3, x4, y4, x5, y5;

    gCmd(gfxDlCursor++, 0xB9000002, 1);
    if (D_8008A748 < 0x100) {
        gfx_load_texture(0x1D, 0xC, 0x1D, 0xC);
        angle = 0.0f;
        do {
            ps = s;
            s = sinf(angle);
            pc = c;
            c = cosf(angle);
            if (angle != 0.0) {
                x0 = ps * 150.0;
                y0 = pc * 140.0;
                x1 = s * 150.0;
                y1 = c * 140.0;
                x2 = s * 80.0;
                y2 = c * 60.0;
                x3 = ps * 80.0;
                y3 = pc * 60.0;
                x4 = ps * 220.0;
                y4 = pc * 220.0;
                x5 = s * 220.0;
                y5 = c * 220.0;
                gCmd(gfxDlCursor++, 0x0400185F, gVtxCursor);
                gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                gCmd(gfxDlCursor++, 0xB10A0200, 0x80A);
                *(s16 *)gVtxCursor = x0;
                gVtxCursor->y = y0;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = x1;
                gVtxCursor->y = y1;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = x2;
                gVtxCursor->y = y2;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = D_8008A748 + 0x7F00;
                gVtxCursor++;
                *(s16 *)gVtxCursor = x3;
                gVtxCursor->y = y3;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = D_8008A748 + 0x7F00;
                gVtxCursor++;
                *(s16 *)gVtxCursor = x4;
                gVtxCursor->y = y4;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = x5;
                gVtxCursor->y = y5;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
            }
            angle += 0.314159;
        } while (angle < 6.28318);
    }
    D_8008A748 = 0x100;
}

