#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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
typedef struct { u8 u, v; } UV;
typedef struct { u8 pad[2]; u8 w; u8 h; s16 id; s16 clut; } Tex;
typedef struct { s32 pos[3]; u8 pad0C[0x14]; s16 m[3][3]; } Cam;
typedef struct { u8 pad0[0x18]; s16 sx0, sy0, sx1, sy1, sx2, sy2; u8 pad24[4]; s16 x0, y0, z0, x1, y1, z1, x2, y2, z2; } Work;
typedef struct { s16 a, b; PVtx *vtx; } Rec;

extern void gfx_load_texture(s16, s16, s16, s16);
extern u16 *perspScaleTable;
extern PVtx *gVtxCursor;
extern Cam *gCamera;
extern Gfx_ *gfxDlCursor;
extern Tex *spriteInfoTable[];
extern s32 maxQuadDepth;
extern s32 D_801DDC78;
extern Work *gProjOut;
extern Part itemList[];

/* Projects each live particle in itemList to screen space, builds its vertices and sort key, then emits a texture-sorted display list of sprite quads. */ void drawParticleSprites(void) {
  s32 key;
  s32 key2;
  s32 __repair_b_wide_;
  s32 __repair_b_wide;
    s16 ta;
    s16 tb;
    PVtx *tp;
    s32 unused[8];
    LVec pos;
    LVec unused2;
    SVec v[4];
    Rec rec[64];
    s32 i, j, n;

    maxQuadDepth = D_801DDC78;
    n = 0;
    v[0].z = v[1].z = v[2].z = v[3].z = 0;
    for (i = 0; i < 64; i++) {
        if (itemList[i].life != 0) {
            s32 s, clipDepth;
            itemList[i].flags &= 0xFE;
            pos.x = ((itemList[i].x - gCamera->pos[0]) * gCamera->m[0][0] + (itemList[i].y - gCamera->pos[1]) * gCamera->m[0][1] + (itemList[i].z - gCamera->pos[2]) * gCamera->m[0][2]) / 0x20000;
            pos.y = ((itemList[i].x - gCamera->pos[0]) * gCamera->m[1][0] + (itemList[i].y - gCamera->pos[1]) * gCamera->m[1][1] + (itemList[i].z - gCamera->pos[2]) * gCamera->m[1][2]) / 0x20000;
            pos.z = ((itemList[i].x - gCamera->pos[0]) * gCamera->m[2][0] + (itemList[i].y - gCamera->pos[1]) * gCamera->m[2][1] + (itemList[i].z - gCamera->pos[2]) * gCamera->m[2][2]) / 0x20000;
            v[0].x = v[2].x = -itemList[i].w;
            v[0].y = v[1].y = -itemList[i].h;
            v[1].x = v[3].x = itemList[i].w;
            v[2].y = v[3].y = itemList[i].h;
            gProjOut->x0 = v[0].x + pos.x;
            gProjOut->y0 = v[0].y + pos.y;
            gProjOut->x1 = v[1].x + pos.x;
            gProjOut->y2 = v[2].y + pos.y;
            s = pos.z < 0x50 ? 0x50 : pos.z;
            s = perspScaleTable[s] * 0xA0;
            gProjOut->sx0 = gProjOut->x0 * s / 0x10000 + 0xA0;
            gProjOut->sy0 = gProjOut->y0 * s / 0x10000 + 0x78;
            gProjOut->sx1 = gProjOut->x1 * s / 0x10000 + 0xA0;
            gProjOut->sy2 = gProjOut->y2 * s / 0x10000 + 0x78;
            clipDepth = pos.z / 4;
            if (clipDepth > 0 && clipDepth < maxQuadDepth
                && (gProjOut->sx0 <= 320 || gProjOut->sx1 <= 320)
                && (gProjOut->sx0 >= 0 || gProjOut->sx1 >= 0)
                && (gProjOut->sy0 <= 240 || gProjOut->sy2 <= 240)
                && (gProjOut->sy0 >= 0 || gProjOut->sy2 >= 0)) {
                itemList[i].flags++;
                if (itemList[i].type != 0) {
                    s32 key_a1;
                    Tex *tex;
                    u16 r, g, b;
                    s16 a;
                    u16 u0, u1, u2, u3, v0, v1, v2, v3;
                    s16 id;
                    u8 frame;

                    r = itemList[i].r;
                    frame = itemList[i].frame;
                    tex = spriteInfoTable[itemList[i].type];
                    g = itemList[i].g;
                    b = itemList[i].b;
                    id = tex->id;
                    u0 = u2 = ((UV *)(tex + 1))[frame].u;
                    v0 = v1 = ((UV *)(tex + 1))[frame].v;
                    u1 = u3 = ((UV *)(tex + 1))[frame].u + tex->w;
                    v2 = v3 = ((UV *)(tex + 1))[frame].v + tex->h;
                    ta = ((s16)v1 & 0xC0) / 16 + ((s16)u2 & 0xC0) / 64;
                    u0 = (u0 & 0x3F) * 16;
                    v0 = (v0 & 0x3F) * 16;
                    u1 = (u1 & 0x3F) * 16;
                    v1 = (v1 & 0x3F) * 16;
                    u2 = (u2 & 0x3F) * 16;
                    v2 = (v2 & 0x3F) * 16;
                    u3 = (u3 & 0x3F) * 16;
                    v3 = (v3 & 0x3F) * 16;
                    if (tex->clut != 0) {
                        tb = tex->clut;
                    } else {
                        tb = ta + id * 16;
                    }
                    rec[n].a = ta + id * 16;
                    rec[n].b = tb;
                    rec[n].vtx = gVtxCursor;
                    n++;
                    switch (itemList[i].mode & 0x60) {
                    case 0:
                        r += r >> 1;
                        if (r > 255) r = 255;
                        g += g >> 1;
                        if (g > 255) g = 255;
                        do { b += b >> 1; } while (0);
                        if (b > 255) b = 255;
                        a = 0x8C;
                        break;
                    case 0x20:
                    case 0x40:
                        r += r + 0x20;
                        if (r > 255) r = 255;
                        g += g + 0x20;
                        if (g > 255) g = 255;
                        do { b += b + 0x20; } while (0);
                        if (b > 255) b = 255;
                        a = (r + g + b) / 3 + 0x20;
                        if (a > 0xA0) a = 0xA0;
                        break;
                    case 0x60:
                        r += r >> 1;
                        if (r > 255) r = 255;
                        g += g >> 1;
                        if (g > 255) g = 255;
                        do { b += b >> 1; } while (0);
                        if (b > 255) b = 255;
                        a = 0xFF;
                        break;
                    }
                    r <<= 1;
                    if (r > 255) r = 255;
                    g <<= 1;
                    if (g > 255) g = 255;
                    do { b <<= 1; } while (0);
                    if (b > 255) b = 255;
                    a += 0x40;
                    if (a > 255) a = 255;

                    {
                        Work *work;
                        s16 firstY;
                        s16 nextX;
                        s16 nextX2;
                        s32 z;
                        s32 rs;
                        s32 bs;

                        *(s16 *) gVtxCursor = gProjOut->x0;
                        work = gProjOut;
                        firstY = work->y0;
                        gVtxCursor->y = -firstY;
                        z = pos.z;
                        gVtxCursor->u = u0;
                        gVtxCursor->v = v0;
                        rs = r << 8;
                        bs = b << 8;
                        gVtxCursor->rg = rs + g;
                        gVtxCursor->ba = bs + a;
                        gVtxCursor->z = -z - 10;

                        nextX = work->x1;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = nextX;
                        gVtxCursor->y = -work->y0;
                        z = pos.z;
                        gVtxCursor->u = u1;
                        gVtxCursor->v = v1;
                        gVtxCursor->rg = rs + g;
                        gVtxCursor->ba = bs + a;
                        gVtxCursor->z = -z - 10;

                        nextX2 = work->x0;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = nextX2;
                        gVtxCursor->y = -work->y2;
                        z = pos.z;
                        gVtxCursor->u = u2;
                        gVtxCursor->z = -z - 10;
                        gVtxCursor->v = v2;
                        gVtxCursor->rg = rs + g;
                        gVtxCursor->ba = bs + a;

                        nextX2 = work->x1;
                        gVtxCursor++;
                        *(s16 *)gVtxCursor = nextX2;
                        gVtxCursor->y = -work->y2;
                        key_a1 = pos.z;
                        gVtxCursor->u = u3;
                        gVtxCursor->v = v3;
                        gVtxCursor->rg = rs + g;
                        gVtxCursor->ba = bs + a;
                        gVtxCursor->z = -key_a1 - 10;

                        gVtxCursor++;
                    }
                }
            }
        }
    }

     for (i = 0; i < n - 1; i++) {
        
        key = rec[i].a + (rec[i].b << 16);
        for (j = i + 1; j < n; j++) {
            
            key2 = rec[j].a + (rec[j].b << 16);
            if (key2 < key) {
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
    } 

    {
        
        
        key = -1;
        key2 = -1;
        for (i = 0; i < n; i++) {
            ta = rec[i].a;
            tp = rec[i].vtx;
            do { tb = rec[i].b; } while (0);
            if (key != ta || key2 != tb) {
gfx_load_texture(ta >> 4, ta & 0xF, (tb) >> 4, (tb) & 0xF);
                key = ta;
                key2 = tb;
            }
            {
                Gfx_ *g;
                g = gfxDlCursor++;
                g->w0 = 0x0400103F;
                g->w1 = (u32) tp;
            }
            {
                Gfx_ *g;
                g = gfxDlCursor++;
                g->w0 = 0xB1040200;
                g->w1 = 0x00060204;
            }
        }
    }
    {
        Gfx_ *g;
        g = gfxDlCursor++;
        g->w0 = 0xE7000000;
        g->w1 = 0;
    }
}

