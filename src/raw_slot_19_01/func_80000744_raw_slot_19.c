#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define CH(o) (((u8 **)messagePointerTable)[(o)/4][1])
#define F(a,b,c,d) showMessageInSlot(a,b,c,d,m1,m1)
void storeWithCacheFlush();
void runFrameStep();
void runFadeSteps();
void loadLevelPicture();
void setScreenFadeTarget();
s32 stepFadeChannels();
s32 showMessageInSlot();
u8 *formatNumberedMessage();
struct E { s16 a; s16 b; s16 c; s16 d; };
struct L { struct E e[1]; };
extern struct E D_800842E8[];
extern u32 levelIdTable[];
extern s32 D_8009B80C;
extern s16 padButtonsPrev;
extern s32 sceneExitMode;
extern s32 D_801D1B0C;
extern s16 D_801D87CA;
extern s16 D_801DCD24[];
extern s32 waitTimer;
extern s32 D_801EA374;
extern s32 **messagePointerTable;
extern s32 drawHudImageOverlay;
struct T { u8 a; u8 b; u8 c; u8 d; u8 e; u8 f; u8 g; u8 h; };
extern struct T runOptionsMenu[];
inline static int inline_fn(int arg0) { return arg0 + 0xFF; }
inline static u8 inline_fn2(struct T *arg0) { return arg0->h; }

/* Shows the score screen for the current level, waits for a start or select press, and returns the choice made (1 or 2). */ s32 func_80000744_raw_slot_19(void)
{
  s32 s0;
  s32 s1;
  s32 id;
  s32 t;
  s32 choice;
  s32 frames;
  s32 m1 = -1;
  struct L *b2;
  struct T *p;
  u8 *q;
  u8 pad[0x8];
  s0 = 0;
  s1 = D_801D1B0C + 1;
  if (D_801D1B0C >= 0xC)
  {
    s0 = 1; s1 = D_801D1B0C - 0xB;
    if (1) { }
  }
  if (D_801D1B0C >= 0x1C)
  {
    s0 += 1;
    s1 -= 0x10;
  }
  if (D_801D1B0C >= 0x2C)
  {
    s0 += 1;
    s1 -= 0x10;
  }
  b2 = (struct L *)D_800842E8;
  id = D_800842E8[D_801D1B0C].a;
  sceneExitMode = (&D_800842E8[D_801D1B0C])->b;
  loadLevelPicture(D_801EA374, levelIdTable[id], 0);
  choice = 0;
  storeWithCacheFlush(&drawHudImageOverlay);
  setScreenFadeTarget(0x80, 0x80, 0x80, 6);
  waitTimer = -1;
  D_8009B80C = 0;
  b2 = (struct L *)D_800842E8;
  q = formatNumberedMessage(s0 + 0xF, s1);
  F(s0 + 0xF, 0, 0, 0x3C);
  if (q)
  {
    q[0] = 0x23; q[1] = 0x23;
  }
  do { } while (0);
  F(id + 0x13, 1, 0, 0x28);
  F(3, 3, 0x32, -0x36);
  t = D_801DCD24[D_801D1B0C];
  if (t == 0)
  {
    t = b2->e[D_801D1B0C].d * 10;
  }
  CH(0x10) = ((t / 10) % 10) + 0x30;
  CH(0x14) = (((t / 10) / 10) % 6) + 0x30;
  CH(0x1C) = ((((t / 10) / 10) / 6) % 10) + 0x30;
  CH(0x20) = ((((t / 10) / 10) / 6) / 10) + 0x30;
  CH(0x28) = (t % 10) + 0x30;
  F(4, 4, 0x3C, -0x44);
  F(5, 5, 0x30, -0x44);
  F(6, 6, 0x24, -0x46);
  F(7, 7, 0x18, -0x44);
  F(8, 8, 0xC, -0x44);
  F(9, 0xF, 0x45, -0x4C);
  F(0xA, 0x10, 0x4E, -0x44);
  F(0xB, 9, 0x32, -0x18);
  t = b2->e[D_801D1B0C].d * 10;
  CH(0x10) = ((t / 10) % 10) + 0x30;
  CH(0x14) = (((t / 10) / 10) % 6) + 0x30;
  CH(0x1C) = ((((t / 10) / 10) / 6) % 10) + 0x30;
  CH(0x20) = ((((t / 10) / 10) / 6) / 10) + 0x30;
  CH(0x28) = (t % 10) + 0x30;
  F(4, 0xA, 0x3C, -0x26);
  F(5, 0xB, 0x30, -0x26);
  F(6, 0xC, 0x24, -0x28);
  F(7, 0xD, 0x18, -0x26);
  F(8, 0xE, 0xC, -0x26);
  F(0x24, 0x11, 0, -0x64);
  D_8009B80C = 0x3FFFF;
  p = (struct T *) (((u8 *) runOptionsMenu) + 0x374);
  while ((p->a != id) || (p->b != sceneExitMode))
  {
    p++;
  }
  m1 = inline_fn(((p->f << 24) + (p->g << 16)) + (inline_fn2(p) << 8));
  showMessageInSlot(p->c, 2, p->d, p->e, m1, m1);
  frames = 0;
  do
  {
    frames++;
    stepFadeChannels();
    runFrameStep();
    if (frames >= 0x10)
    {
      if ((D_801D87CA & 0x4000) && (!(padButtonsPrev & 0x4000)))
      {
        choice = 1;
      }
      if ((D_801D87CA & 0x8000) && (!(padButtonsPrev & 0x8000)))
      {
        choice = 2;
      }
    }
  }
  while (choice == 0);
  setScreenFadeTarget(0, 0, 0, 6);
  runFadeSteps();
  return choice;
}

