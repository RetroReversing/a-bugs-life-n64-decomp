#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_80008FF4();
s32 func_8000C2A4();
extern char D_80085C50[];
extern char D_80085C70[];
extern s16 D_80085C90[];
extern s16 D_80085CA4[];
extern s32 D_801BE0E0;
extern s16 D_801C232A;
extern s16 D_801C2338;
extern s32 D_801C48A8;
extern s32 D_801C48AC;
extern s32 D_801DD004;
extern s32 D_801E19C0;
extern u16 D_801E1E50;
extern s32 D_801ECDF4;

void func_8001F238(s32 *arg0) {
  
  s32 angle;
  s32 base;
  s32 delta;
  s32 mag;
  s32 x;
  s32 y;
  u16 buttons;

  mag = 0;
  base = D_801C232A + D_801C2338;
  if ((u32) (D_801DD004 - 1) < 2U && D_801BE0E0 == 0) {
    if (((D_801C48A8 < 0) ? -D_801C48A8 : D_801C48A8) < 0x1800) {
      D_801C48A8 = 0;
    }
    if (((D_801C48AC < 0) ? -D_801C48AC : D_801C48AC) < 0x1800) {
      D_801C48AC = 0;
    }
    angle = func_8000C2A4(D_801C48A8, D_801C48AC) & 0xFFF;
    if (D_801ECDF4 == 8) {
      mag = D_80085CA4[angle >> 9];
      delta = D_80085CA4[(angle >> 9) + 1];
      delta -= mag;
    } else {
      mag = D_80085C90[angle >> 9];
      delta = D_80085C90[(angle >> 9) + 1];
      delta -= mag;
    }
    delta *= angle & 0x1FF;
    x = D_801C48A8 / 2;
    x *= x;
    y = D_801C48AC / 2;
    y *= y;
    delta >>= 9;
    delta = mag - -delta;
    angle = delta & 0xFFF;
    D_801E19C0 = (base + angle) & 0xFFF;
    mag = func_80008FF4(x + y);
    if (mag > 0x4000) {
      mag = 0x4000;
    }
  }
  if (D_801DD004 == 0 || D_801BE0E0 != 0) {
    buttons = D_801E1E50;
    if (buttons & 0x800) {
      D_801E19C0 = base + *(s16 *)(D_80085C70 + ((buttons & 0xF0) >> 3));
    } else {
      D_801E19C0 = base + *(s16 *)(D_80085C50 + ((buttons & 0xF0) >> 3));
    }
    mag = 0x4000;
    {
      s32 *p = &D_801E19C0;
      *p &= 0xFFF;
    }
  }
  *arg0 = mag;
}

