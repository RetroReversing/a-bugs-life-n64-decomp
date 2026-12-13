typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u16 rg; u16 ba; } Vtx;
float sinf(float);
float cosf(float);
void gfx_load_texture(s16, s16, s16, s16);
extern f64 D_800837DC;
extern f64 D_800837E4;
extern f64 D_800837EC;
extern f64 D_800837F4;
extern f64 D_800837FC;
extern f64 D_80083804;
extern s32 D_8008A6FC;
extern s32 D_8008A748;
extern Vtx *gVtxCursor;
extern Gfx *gfxDlCursor;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void func_8006289C(void) {
    f32 angle;
    f32 s, c, ps, pc;
    f64 mid, outer;
    f64 ay, bx, by, cx, dx;
    s32 t;
    s32 t_1;

    gCmd(gfxDlCursor++, 0xB9000002, 1);
    if (D_8008A748 < 0x100) {
        gfx_load_texture(0x1D, 0xC, 0x1D, 0xC);
        mid = D_800837DC;
        outer = D_800837E4;
        angle = 0.0f;
        do {
            ps = s;
            s = sinf(angle);
            pc = c;
            c = cosf(angle);
            if (angle != 0.0) {
                gCmd(gfxDlCursor++, 0x0400185F, gVtxCursor);
                gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                gCmd(gfxDlCursor++, 0xB10A0200, 0x80A);
                t = ps * D_800837EC;
                *(s16 *)gVtxCursor = t;
                ay = pc * 140.0;
                bx = ps * 80.0;
                gVtxCursor->z = D_8008A6FC;
                t = ay;
                gVtxCursor->y = t;
                cx = s * outer;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                by = c * mid;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor->s = 0;
                gVtxCursor++;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->t = 0x400;
                t = s * D_800837F4;
                *(s16 *)gVtxCursor = t;
                gVtxCursor->rg = 0x7F7F;
                ay = c * 140.0;
                t = ay;
                gVtxCursor->y = t;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor->s = 0;
                ay = s * 80.0;
                dx = ps * outer;
                gVtxCursor++;
                t = ay;
                *(s16 *)gVtxCursor = t;
                gVtxCursor->z = D_8008A6FC;
                t = by;
                gVtxCursor->y = t;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->ba = D_8008A748 + 0x7F00;
                by = pc * mid;
                gVtxCursor++;
                gVtxCursor->z = D_8008A6FC;
                t = bx;
                *(s16 *)gVtxCursor = t;
                t = by;
                gVtxCursor->y = t;
                gVtxCursor->ba = D_8008A748 + 0x7F00;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                by = pc * outer;
                gVtxCursor++;
                t = dx;
                *(s16 *)gVtxCursor = t;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                t = by;
                gVtxCursor->y = t;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                gVtxCursor->z = D_8008A6FC;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                t_1 = c * outer;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor->y = t_1;
                t = cx;
                *(s16 *)gVtxCursor = t;
                gVtxCursor++;
            }
            angle += D_800837FC;
        } while (angle < D_80083804);
    }
    D_8008A748 = 0x100;
}
