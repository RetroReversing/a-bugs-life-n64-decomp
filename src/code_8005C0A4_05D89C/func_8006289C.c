#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 x; s16 y; s16 z; s16 flag; s16 s; s16 t; u16 rg; u16 ba; } Vtx;
float sinf(float);
float cosf(float);
void gfx_load_texture(s16, s16, s16, s16);
extern s32 glowZ;
extern s32 glowFade;
extern Vtx *gVtxCursor;
extern Gfx *gfxDlCursor;

#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Draws a ring of radial glow quads around the screen centre, one segment per
   angle step, then marks glowFade as done (0x100). */
void func_8006289C(void) {
    f32 angle;
    f32 sinA, cosA, prevSinA, prevCosA;
    s32 px0, py0, px1, py1, px2, py2, px3, py3, px4, py4, px5, py5;

    gCmd(gfxDlCursor++, 0xB9000002, 1);
    if (glowFade < 0x100) {
        gfx_load_texture(0x1D, 0xC, 0x1D, 0xC);
        angle = 0.0f;
        do {
            prevSinA = sinA;
            sinA = sinf(angle);
            prevCosA = cosA;
            cosA = cosf(angle);
            if (angle != 0.0) {
                px0 = prevSinA * 150.0;
                py0 = prevCosA * 140.0;
                px1 = sinA * 150.0;
                py1 = cosA * 140.0;
                px2 = sinA * 80.0;
                py2 = cosA * 60.0;
                px3 = prevSinA * 80.0;
                py3 = prevCosA * 60.0;
                px4 = prevSinA * 220.0;
                py4 = prevCosA * 220.0;
                px5 = sinA * 220.0;
                py5 = cosA * 220.0;
                gCmd(gfxDlCursor++, 0x0400185F, gVtxCursor);
                gCmd(gfxDlCursor++, 0xB1000204, 0x40600);
                gCmd(gfxDlCursor++, 0xB10A0200, 0x80A);
                *(s16 *)gVtxCursor = px0;
                gVtxCursor->y = py0;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = px1;
                gVtxCursor->y = py1;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = px2;
                gVtxCursor->y = py2;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = glowFade + 0x7F00;
                gVtxCursor++;
                *(s16 *)gVtxCursor = px3;
                gVtxCursor->y = py3;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = glowFade + 0x7F00;
                gVtxCursor++;
                *(s16 *)gVtxCursor = px4;
                gVtxCursor->y = py4;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
                *(s16 *)gVtxCursor = px5;
                gVtxCursor->y = py5;
                gVtxCursor->z = glowZ;
                gVtxCursor->s = 0;
                gVtxCursor->t = 0x400;
                gVtxCursor->rg = 0x7F7F;
                gVtxCursor->ba = 0x7FFF;
                gVtxCursor++;
            }
            angle += 0.314159;
        } while (angle < 6.28318);
    }
    glowFade = 0x100;
}

