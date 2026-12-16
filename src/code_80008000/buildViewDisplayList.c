#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern f32 D_800827B4;
extern u8 D_8008416B;
extern u8 D_8008416F;
extern u8 D_80084173;
extern u8 D_80084183;
extern s32 D_80084184;
extern s32 D_80084188;
extern s32 frameBufferIndex;
extern f32 D_800841FC;
extern f32 D_8008421C;
extern f32 D_80084220;
extern u8 *gViewMtxTable;
typedef struct { unsigned int w0; unsigned int w1; } Gfx;
extern Gfx *gfxDlCursor;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

/* Builds the start of a view's display list: loads the perspective matrix, sets the fog colour and fog range, and emits the fixed render-state commands. */ void buildViewDisplayList(void)
{
  u16 perspMtx;
  s32 fogRange;

  guPerspective(gViewMtxTable + ((frameBufferIndex << 6) + 0x80), &perspMtx, D_800841FC, 4.0f / 3.0f, D_8008421C, D_80084220, D_800827B4);
  fogRange = D_80084188 - D_80084184;
  gRawWords(gfxDlCursor++, 0xBC00000E, perspMtx);
  gRawWords(gfxDlCursor++, 0xBA000402, 0x10);
  gRawWords(gfxDlCursor++, 0xBA001402, 0x100000);
  gRawWords(gfxDlCursor++, 0xB900031D, 0xC8113078);
  gRawWords(gfxDlCursor++, 0xF8000000, (D_8008416B << 0x18) | (D_8008416F << 0x10) | (D_80084173 << 8) | D_80084183);
  gRawWords(gfxDlCursor++, 0xBC000008, ((0x1F400 / fogRange) << 0x10) | ((((s32) ((0x1F4 - D_80084184) << 8)) / fogRange) & 0xFFFF));
  gRawWords(gfxDlCursor++, 0xB7000000, 0x10000);
  gRawWords(gfxDlCursor++, 0xFC127FFF, 0xFFFFF238);
  gRawWords(gfxDlCursor++, 0xB7000000, 0x2000);
  gRawWords(gfxDlCursor++, 0xBC000404, 2);
  gRawWords(gfxDlCursor++, 0xBC000C04, 2);
  gRawWords(gfxDlCursor++, 0xBC001404, 0xFFFE);
  gRawWords(gfxDlCursor++, 0xBC001C04, 0xFFFE);
}

