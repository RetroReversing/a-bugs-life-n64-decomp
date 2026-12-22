#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 intSqrt();
s32 vecToAngle();
extern char D_80085C50[];
extern char D_80085C70[];
extern s16 D_80085C90[];
extern s16 D_80085CA4[];
extern s32 D_801BE0E0;
extern s16 D_801C232A;
extern s16 D_801C2338;
extern s32 stickX;
extern s32 stickY;
extern s32 D_801DD004;
extern s32 inputHeading;
extern u16 padButtons;
extern s32 gameState;

/* Converts the analog stick (or D-pad when the stick is idle) into an input heading and writes the stick magnitude (up to 0x4000) to outMagnitude. */ void readStickInput(s32 *outMagnitude) {
  
  s32 stickAngle;
  s32 baseAngle;
  s32 delta;
  s32 radius;
  s32 xSq;
  s32 ySq;
  u16 buttons;

  radius = 0;
  baseAngle = D_801C232A + D_801C2338;
  if ((u32) (D_801DD004 - 1) < 2U && D_801BE0E0 == 0) {
    if (((stickX < 0) ? -stickX : stickX) < 0x1800) {
      stickX = 0;
    }
    if (((stickY < 0) ? -stickY : stickY) < 0x1800) {
      stickY = 0;
    }
    stickAngle = vecToAngle(stickX, stickY) & 0xFFF;
    if (gameState == 8) {
      radius = D_80085CA4[stickAngle >> 9];
      delta = D_80085CA4[(stickAngle >> 9) + 1];
      delta -= radius;
    } else {
      radius = D_80085C90[stickAngle >> 9];
      delta = D_80085C90[(stickAngle >> 9) + 1];
      delta -= radius;
    }
    delta *= stickAngle & 0x1FF;
    xSq = stickX / 2;
    xSq *= xSq;
    ySq = stickY / 2;
    ySq *= ySq;
    delta >>= 9;
    delta = radius - -delta;
    stickAngle = delta & 0xFFF;
    inputHeading = (baseAngle + stickAngle) & 0xFFF;
    radius = intSqrt(xSq + ySq);
    if (radius > 0x4000) {
      radius = 0x4000;
    }
  }
  if (D_801DD004 == 0 || D_801BE0E0 != 0) {
    buttons = padButtons;
    if (buttons & 0x800) {
      inputHeading = baseAngle + *(s16 *)(D_80085C70 + ((buttons & 0xF0) >> 3));
    } else {
      inputHeading = baseAngle + *(s16 *)(D_80085C50 + ((buttons & 0xF0) >> 3));
    }
    radius = 0x4000;
    {
      s32 *p = &inputHeading;
      *p &= 0xFFF;
    }
  }
  *outMagnitude = radius;
}

