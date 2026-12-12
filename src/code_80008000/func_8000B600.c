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
extern s32 D_800841A0;
extern f32 D_800841FC;
extern f32 D_8008421C;
extern f32 D_80084220;
extern u8 *D_80099160;
typedef struct { unsigned int w0; unsigned int w1; } Gfx;
extern Gfx *D_801BE558;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_8000B600(void)
{
  u16 sp20;
  s32 range;

  guPerspective(D_80099160 + ((D_800841A0 << 6) + 0x80), &sp20, D_800841FC, 4.0f / 3.0f, D_8008421C, D_80084220, D_800827B4);
  range = D_80084188 - D_80084184;
  gRawWords(D_801BE558++, 0xBC00000E, sp20);
  gRawWords(D_801BE558++, 0xBA000402, 0x10);
  gRawWords(D_801BE558++, 0xBA001402, 0x100000);
  gRawWords(D_801BE558++, 0xB900031D, 0xC8113078);
  gRawWords(D_801BE558++, 0xF8000000, (D_8008416B << 0x18) | (D_8008416F << 0x10) | (D_80084173 << 8) | D_80084183);
  gRawWords(D_801BE558++, 0xBC000008, ((0x1F400 / range) << 0x10) | ((((s32) ((0x1F4 - D_80084184) << 8)) / range) & 0xFFFF));
  gRawWords(D_801BE558++, 0xB7000000, 0x10000);
  gRawWords(D_801BE558++, 0xFC127FFF, 0xFFFFF238);
  gRawWords(D_801BE558++, 0xB7000000, 0x2000);
  gRawWords(D_801BE558++, 0xBC000404, 2);
  gRawWords(D_801BE558++, 0xBC000C04, 2);
  gRawWords(D_801BE558++, 0xBC001404, 0xFFFE);
  gRawWords(D_801BE558++, 0xBC001C04, 0xFFFE);
}

