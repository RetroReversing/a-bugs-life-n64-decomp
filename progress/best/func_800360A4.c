typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct { s16 x, y, z, pad; } SVec;
typedef struct { s32 x, y, z, pad; } LVec;
typedef struct { s16 x, y, z, flag, u, v, rg, ba; } PVtx;
typedef char PVtxHasNativeStride[sizeof(PVtx) == 16 ? 1 : -1];
typedef struct {
    s32 x, y, z;
    u8 pad0C[0x14];
    s16 type;
    s16 life;
    u8 pad24[4];
    u16 w;
    u16 h;
    u8 pad2C[5];
    u8 frame;
    u8 flags;
    u8 mode;
    u8 r, g, b;
    u8 pad37;
} Part;
typedef struct { u8 p0, p1, w, h; s16 page; s16 clut; } Tex;
typedef struct { s32 pos[3]; u8 pad0C[0x14]; s16 m[3][3]; } Cam;
typedef struct { u8 pad0[0x18]; s16 sx0, sy0, sx1, sy1, sx2, sy2; u8 pad24[4]; s16 x0, y0, z0, x1, y1, z1, x2, y2, z2; } Work;
typedef struct { s16 a, b; PVtx *vtx; } Rec;

extern void gfx_load_texture(s32, s32, s32, s32);
extern u16 *D_80099168;
extern PVtx *D_8009B804;
extern Cam *D_8009B808;
extern Gfx_ *D_801BE558;
extern Tex *D_801C46A0[];
extern s32 D_801C55B0;
extern s32 D_801DDC78;
extern Work *D_801EA27C;
extern Part D_801EA6C0[];

void func_800360A4(void) {
  s32 key;
  s32 key2;
  s32 __repair_b_wide_;
  s32 __repair_b_wide;
    s32 unused[8];
    LVec pos;
    LVec unused2;
    SVec v[4];
    Rec rec[65];
    s32 i, j, n;

    D_801C55B0 = D_801DDC78;
    n = 0;
    v[0].z = v[1].z = v[2].z = v[3].z = 0;
    for (i = 0; i < 64; i++) {
        if (D_801EA6C0[i].life != 0) {
            s32 s, clipDepth;
            D_801EA6C0[i].flags &= 0xFE;
            pos.x = ((D_801EA6C0[i].x - D_8009B808->pos[0]) * D_8009B808->m[0][0] + (D_801EA6C0[i].y - D_8009B808->pos[1]) * D_8009B808->m[0][1] + (D_801EA6C0[i].z - D_8009B808->pos[2]) * D_8009B808->m[0][2]) / 0x20000;
            pos.y = ((D_801EA6C0[i].x - D_8009B808->pos[0]) * D_8009B808->m[1][0] + (D_801EA6C0[i].y - D_8009B808->pos[1]) * D_8009B808->m[1][1] + (D_801EA6C0[i].z - D_8009B808->pos[2]) * D_8009B808->m[1][2]) / 0x20000;
            pos.z = ((D_801EA6C0[i].x - D_8009B808->pos[0]) * D_8009B808->m[2][0] + (D_801EA6C0[i].y - D_8009B808->pos[1]) * D_8009B808->m[2][1] + (D_801EA6C0[i].z - D_8009B808->pos[2]) * D_8009B808->m[2][2]) / 0x20000;
            v[0].x = v[2].x = -D_801EA6C0[i].w;
            v[0].y = v[1].y = -D_801EA6C0[i].h;
            v[1].x = v[3].x = D_801EA6C0[i].w;
            v[2].y = v[3].y = D_801EA6C0[i].h;
            D_801EA27C->x0 = v[0].x + pos.x;
            D_801EA27C->y0 = v[0].y + pos.y;
            D_801EA27C->x1 = v[1].x + pos.x;
            D_801EA27C->y2 = v[2].y + pos.y;
            s = pos.z < 0x50 ? 0x50 : pos.z;
            s = D_80099168[s] * 0xA0;
            D_801EA27C->sx0 = D_801EA27C->x0 * s / 0x10000 + 0xA0;
            D_801EA27C->sy0 = D_801EA27C->y0 * s / 0x10000 + 0x78;
            D_801EA27C->sx1 = D_801EA27C->x1 * s / 0x10000 + 0xA0;
            D_801EA27C->sy2 = D_801EA27C->y2 * s / 0x10000 + 0x78;
            clipDepth = pos.z / 4;
            if (clipDepth > 0 && clipDepth < D_801C55B0
                && (D_801EA27C->sx0 <= 320 || D_801EA27C->sx1 <= 320)
                && (D_801EA27C->sx0 >= 0 || D_801EA27C->sx1 >= 0)
                && (D_801EA27C->sy0 <= 240 || D_801EA27C->sy2 <= 240)
                && (D_801EA27C->sy0 >= 0 || D_801EA27C->sy2 >= 0)) {
                D_801EA6C0[i].flags++;
                if (D_801EA6C0[i].type != 0) {
                    Tex *tex;
                    u16 r, g, b;
                    s16 a;
                    s32 tu, tv; s16 tile;
                    s32 u0, v0, u1, v1, u2, v2, u3, v3;
                    s32 uw, vh;
                    u16 page;
                    s32 clut;

                    u8 frame;
                    u32 uvAddress;

                    r = D_801EA6C0[i].r;
                    frame = D_801EA6C0[i].frame;
                    tex = D_801C46A0[D_801EA6C0[i].type];
                    g = D_801EA6C0[i].g;
                    b = D_801EA6C0[i].b;
                    uvAddress = (u32)tex + ((u32)frame << 1);
                    tv = *(const u8 *)(uvAddress + 9U);
                    tu = *(const u8 *)(uvAddress + 8U);
                    uw = tu + tex->w;
                    vh = tv + tex->h;
                    page = tex->page;
                    tile = (tv & 0xC0) / 16 + (tu & 0xC0) / 64;
                    u0 = (tu & 0x3F) << 4;
                    v0 = (tv & 0x3F) << 4;
                    u1 = (uw & 0x3F) << 4;
                    v1 = v0;
                    u2 = u0;
                    v2 = (vh & 0x3F) << 4;
                    u3 = u1;
                    v3 = v2;
                    {
                        s32 c;
                        c = tex->clut;
                        if (c != 0) clut = c;
                        else clut = tile + ((s16) page << 4);
                    }
                    rec[n].a = tile + (tex->page * 16);
                    rec[n].b = clut;
                    rec[n].vtx = D_8009B804;
                    n++;
                    switch (D_801EA6C0[i].mode & 0x60) {
                    case 0:
                        r += r >> 1;
                        if (r > 255) r = 255;
                        g += g >> 1;
                        if (g > 255) g = 255;
                        b += b >> 1;
                        if (b > 255) b = 255;
                        a = 0x8C;
                        break;
                    case 0x20:
                    case 0x40:
                        r += r + 0x20;
                        if (r > 255) r = 255;
                        g += g + 0x20;
                        if (g > 255) g = 255;
                        b += b + 0x20;
                        if (b > 255) b = 255;
                        a = (r + g + b) / 3 + 0x20;
                        if (a > 0xA0) a = 0xA0;
                        break;
                    case 0x60:
                        r += r >> 1;
                        if (r > 255) r = 255;
                        g += g >> 1;
                        if (g > 255) g = 255;
                        b += b >> 1;
                        if (b > 255) b = 255;
                        a = 0xFF;
                        break;
                    }
                    r <<= 1;
                    if (r > 255) r = 255;
                    g <<= 1;
                    if (g > 255) g = 255;
                    b <<= 1;
                    if (b > 255) b = 255;
                    a += 0x40;
                    if (a > 255) a = 255;

                    {
                        Work *work;
                        PVtx *vp;
                        s16 firstY;
                        s16 nextX;
                        s32 z;

                        *(s16 *) D_8009B804 = D_801EA27C->x0;
                        work = D_801EA27C;
                        firstY = work->y0;
                        vp = D_8009B804;
                        vp[0].y = -firstY;
                        z = pos.z;
                        vp[0].u = u0;
                        vp[0].v = v0;
                        vp[0].rg = (r << 8) + g;
                        vp[0].ba = (b << 8) + a;
                        vp[0].z = -z - 10;

                        nextX = work->x1;
                        D_8009B804 = &vp[1];
                        vp[1].x = nextX;
                        vp[1].y = -work->y0;
                        z = pos.z;
                        vp[1].u = u1;
                        vp[1].v = v1;
                        vp[1].rg = (r << 8) + g;
                        vp[1].ba = (b << 8) + a;
                        vp[1].z = -z - 10;

                        nextX = work->x0;
                        D_8009B804 = &vp[2];
                        vp[2].x = nextX;
                        vp[2].y = -work->y2;
                        z = pos.z;
                        vp[2].u = u2;
                        vp[2].z = -z - 10;
                        vp[2].v = v2;
                        vp[2].rg = (r << 8) + g;
                        vp[2].ba = (b << 8) + a;

                        nextX = work->x1;
                        D_8009B804 = &vp[3];
                        vp[3].x = nextX;
                        vp[3].y = -work->y2;
                        z = pos.z;
                        D_8009B804 = &vp[4];
                        vp[3].u = u3;
                        vp[3].v = v3;
                        vp[3].rg = (r << 8) + g;
                        vp[3].ba = (b << 8) + a;
                        vp[3].z = -z - 10;
                    }
                }
            }
        }
    }

    do { for (i = 0; i < n - 1; i++) {
        
        key = rec[i].a + (rec[i].b << 16);
        for (j = i + 1; j < n; j++) {
            
            key2 = rec[j].a + (rec[j].b << 16);
            if (key2 < key) {
                s16 ta;
                s16 tb;
                PVtx *tp;
                ta = rec[i].a;
                rec[i].a = rec[j].a;
                tb = rec[i].b;
                tp = rec[i].vtx;
                rec[i].b = rec[j].b;
                rec[i].vtx = rec[j].vtx;
                key = key2;
                rec[j].a = ta;
                rec[j].b = tb;
                rec[j].vtx = tp;
            }
        }
    } } while (0);

    {
        
        
        key = -1;
        key2 = -1;
        for (i = 0; i < n; i++) {
            s16 a;
            PVtx *p;
            s16 b;
            a = rec[i].a;
            p = rec[i].vtx;
            b = rec[i].b;
            if (key != a || key2 != b) {
gfx_load_texture(a >> 4, a & 0xF, (b) >> 4, (b) & 0xF);
                key = a;
                key2 = (b);
            }
            {
                Gfx_ *g;
                g = D_801BE558++;
                g->w0 = 0x0400103F;
                g->w1 = (u32) p;
            }
            {
                Gfx_ *g;
                g = D_801BE558++;
                g->w0 = 0xB1040200;
                g->w1 = 0x00060204;
            }
        }
    }
    {
        Gfx_ *g;
        g = D_801BE558++;
        g->w0 = 0xE7000000;
        g->w1 = 0;
    }
}
