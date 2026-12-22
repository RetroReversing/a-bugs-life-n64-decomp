#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define GFX_CMD(a, b) { GfxCmd *_g = gfxDlCursor++; _g->w0 = (a); _g->w1 = (b); }
#define FADE_VTX_SET(Y) v->y = (Y); v->z = -0x9D; v->s = 0; v->t = 0; v->rg = 0xFFFF; v->ba = 0xFF00 | alpha;
typedef struct
{
  u32 w0;
  u32 w1;
} GfxCmd;
typedef struct
{
  s16 x;
  s16 y;
  s16 z;
  u16 flag;
  s16 s;
  s16 t;
  u16 rg;
  u16 ba;
} FadeVertex;
extern s32 fadeActive;
extern s32 fadeTimer;
extern s32 fadeTimerStep;
extern s32 fadeStartAlpha;
extern s32 fadeCurrentAlpha;
extern s32 fadeEndAlpha;
extern FadeVertex *gVtxCursor;
extern GfxCmd *gfxDlCursor;
inline static long long inline_fn(int arg0)
{
  return (long long) arg0;
}

/* Advances the screen fade timer, updates the current alpha and, while the fade is
 * active, emits a 320x240 quad display list. alpha is never assigned here: the matched
 * code reads it uninitialised, so the vertex alpha is not a real fade value yet. */
void drawScreenFadeQuad(void)
{
  u8 alpha;
  u32 cmdTag;
  FadeVertex *v;
  fadeTimer = fadeTimer + fadeTimerStep;
 do { if (fadeTimer >= 0x100) { fadeTimer = 0x100; } fadeCurrentAlpha = fadeStartAlpha + (((fadeEndAlpha - fadeStartAlpha) * fadeTimer) / 256); if (fadeCurrentAlpha != 0) { GFX_CMD(0xBB000000, 0); GFX_CMD(0xB7000000, 4); GFX_CMD(0xFCFFFFFF, 0xFFFE793C); GFX_CMD((unsigned int) 0xB900031D, 0x504B50); if (fadeActive == 1) { GFX_CMD(0x0400103F, (u32) gVtxCursor); GFX_CMD(0xB1040200, 0x60400); cmdTag = 0xBB000001; *((s16 *) gVtxCursor) = -0xA0; v = gVtxCursor++; FADE_VTX_SET(-0x78); *((s16 *) gVtxCursor) = 0xA0; v = gVtxCursor++; FADE_VTX_SET(-0x78); *((s16 *) gVtxCursor) = 0xA0; v = gVtxCursor; FADE_VTX_SET(0x78); gVtxCursor++; v = gVtxCursor; v->x = -0xA0; FADE_VTX_SET(inline_fn(0x78)); gVtxCursor++; GFX_CMD(cmdTag, 0); GFX_CMD(0xFC127E24, 0xFFFFF3F9); } } } while (0);
}
