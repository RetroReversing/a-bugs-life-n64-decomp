#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_8000A6A4(s32 *, s32);
s32 func_8005DCEC(s32);
s32 func_8005E660(s32, s32, s32, s32);
s32 func_8005E7FC();
extern s32 D_80082898;
extern s32 D_8008A628;
extern s32 D_8008A62C;
extern s32 D_8009B80C;
extern s32 D_8011C0A8;
extern u8 *D_801BE130;
extern s32 D_801E0360;
extern int D_801E0364;
extern s16 D_801E036C;
extern s16 D_801E036E;
extern s16 D_801E0370;
extern s8 D_801E0376;
extern s32 D_801E0380;
extern s32 D_801E0384;
extern s16 D_801E038C;
extern s16 D_801E038E;
extern s16 D_801E0390;
extern s8 D_801E0396;
extern s32 D_801E03A0;
extern s32 D_801E03A4;
extern s16 D_801E03AC;
extern s16 D_801E03AE;
extern s16 D_801E03B0;
extern s8 D_801E03B6;
extern s32 D_801E03C0;
extern s32 D_801E03C4;
extern s16 D_801E03CC;
extern s16 D_801E03CE;
extern s16 D_801E03D0;
extern s8 D_801E03D6;
extern s32 D_801E03E0;
extern s32 D_801E03E4;
extern s16 D_801E03EC;
extern s16 D_801E03EE;
extern s16 D_801E03F0;
extern s8 D_801E03F6;
extern s32 D_801E0400;
extern s32 D_801E0404;
extern s16 D_801E040C;
extern s16 D_801E040E;
extern s16 D_801E0410;
extern s8 D_801E0416;
void func_800138D4(s32 arg0, s32 arg1)
{
  s32 var_a3;
  s32 temp_v0;
  u8 *arena;
  D_8008A62C = 0;
  D_8008A628 = 0;
  if (arg1 == 0)
  {
    D_801BE130 = &D_8011C0A8;
    func_8000A6A4(&D_80082898, arg0);
    {
      D_801BE130 += func_8005DCEC(arg0);
    }
  }
  arena = D_801BE130;
  D_801E040C = 0;
  D_801E040E = 0;
  D_801E0416 = 0x20;
  D_801E0410 = 0x100;
  D_801E03F6 = 0x10;
  D_801E03D6 = 0x10;
  D_801E03B6 = 0x10;
  D_801E0396 = 0x10;
  D_801E03F0 = 0x100;
  D_801E03D0 = 0x100;
  D_801E03B0 = 0x100;
  D_801E0390 = 0x100;
  D_801E03EC = 0;
  D_801E03EE = 0;
  D_801E03CC = 0;
  D_801E03CE = 0;
  D_801E03AC = 0;
  D_801E03AE = 0;
  D_801E038C = 0;
  D_801E038E = 0;
  temp_v0 = ((s32) (arena + 7)) & (~7);
  D_801E0400 = temp_v0;
  D_801E0404 = temp_v0;
  temp_v0 += 0x1000;
  D_801E03E0 = temp_v0;
  D_801E03E4 = temp_v0;
  temp_v0 += 0x800;
  D_801E03C0 = temp_v0;
  D_801E03C4 = temp_v0;
  temp_v0 += 0x800;
  D_801E03A0 = temp_v0;
  D_801E03A4 = temp_v0;
  temp_v0 += 0x800;
  D_801E0380 = temp_v0;
  D_801E0384 = temp_v0;
  temp_v0 += 0x800;
  D_801E0360 = temp_v0;
  D_801E0364 = temp_v0;
  D_801E036C = 0;
  D_801E0370 = 0x80;
  D_8009B80C = 0xF0000000;
  D_801E036E = 0;
  D_801E0376 = 0x20;
  switch (arg0)
  {
    case 17:
      func_8005E7FC(0, 0x1F, 0, -0xA, 0xDCDC00FF, 0xDCDC00FF);
      func_8005E7FC(1, 0x1E, 0, -0x1E, 0xDCDC00FF, 0xDCDC00FF);
      func_8005E7FC(2, 0x1D, 0, -0x32, 0xDCDC00FF, 0xDCDC00FF);
      D_8009B80C = 0xE0000000;
      break;

    case 1:
      func_8005E7FC(0, 0x1F, 0, -0xC, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, -0x1E, 0xC0A000FF, 0xC0A000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 2:
      func_8005E7FC(0, 0x1F, 0, -0x24, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, -0x38, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 3:
      func_8005E7FC(0, 0x1F, 0, 0x30, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x1C, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0, 8, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xE0000000;
      break;

    case 6:
      func_8005E7FC(0, 0x1F, 0, 0x28, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0, 0, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(3, 0x1C, 0, -0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(0x14, 0x1B, 0, -0x28, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xF8000000;
      break;

    case 10:
      func_8005E7FC(0, 0x1F, 0, 0x32, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x1E, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0, 0xA, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xE0000000;
      break;

    case 11:
      func_8005E7FC(0, 0x1F, 0, -0xA, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, -0x1E, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 4:
      func_8005E7FC(0, 0x1F, 0, 0x42, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x2E, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 5:
      func_8005E7FC(0, 0x1F, 0, 0x44, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x30, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 14:
      func_8005E7FC(0, 0x1F, -0x32, 0x28, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, -0x32, 0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, -0x32, 0, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(3, 0x1C, -0x32, -0x14, 0xB09000FF, 0xB09000FF);
      break;

    case 7:
      func_8005E7FC(0, 0x1F, 0, -0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, -0x28, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 12:
      func_8005E7FC(0, 0x1F, 0, 0x40, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x2C, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 13:
      func_8005E7FC(0, 0x1F, 0, -0x1E, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, -0x32, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xC0000000;
      break;

    case 9:
      func_8005E7FC(0, 0x1F, 0x3C, 0x28, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0x3C, 0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0x3C, 0, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(3, 0x1C, 0x3C, -0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(0x14, 0x1B, 0x3C, -0x28, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xF8000000;
      break;

    case 8:
      func_8005E7FC(0, 0x1F, 0, 0x3C, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x28, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0, 0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(3, 0x1C, 0, 0, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(0x14, 0x1B, 0, -0x14, 0xB09000FF, 0xB09000FF);
      D_8009B80C = 0xF8000000;
      break;

    case 15:
      func_8005E7FC(0, 0x1F, 0, 0x3C, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(1, 0x1E, 0, 0x28, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(2, 0x1D, 0, 0x14, 0xB09000FF, 0xB09000FF);
      func_8005E7FC(3, 0x1C, 0, 0, 0xB09000FF, 0xB09000FF);
      break;

    case 16:
      func_8005E7FC(0, 0x1F, -0x28, 0x36, 0x506070FF, 0x506070FF);
      D_8009B80C = 0x80000000;
      break;

    default:
      func_8005E7FC(0, 0x1F, 0x32, 0x18, 0x808080FF, 0x808080FF);
      func_8005E7FC(1, 0x1E, 0x32, 8, 0x808080FF, 0x808080FF);
      func_8005E7FC(2, 0x1D, 0x32, -0x1C, 0x808080FF, 0x808080FF);
      func_8005E7FC(3, 0x1C, 0x32, -0x32, 0x808080FF, 0x808080FF);
      break;

  }

  func_8005E660(-1, 0x1A, 0, -0x64);
}

