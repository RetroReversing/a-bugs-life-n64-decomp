#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define CH(o) (((u8 **)D_801ECDC4)[(o)/4][1])
#define F(a,b,c,d) func_8005E7FC(a,b,c,d,m1,m1)
void func_80008008();
void func_800113D4();
void func_80011920();
void func_8001413C();
void func_8001CAEC();
s32 func_8001CB24();
s32 func_8005E7FC();
u8 *func_8005EB3C();
struct E { s16 a; s16 b; s16 c; s16 d; };
struct L { struct E e[1]; };
extern struct E D_800842E8[];
extern u32 D_80085EC0[];
extern s32 D_8009B80C;
extern s16 D_8009BFF0;
extern s32 D_801C4A90;
extern s32 D_801D1B0C;
extern s16 D_801D87CA;
extern s16 D_801DCD24[];
extern s32 D_801DDC48;
extern s32 D_801EA374;
extern s32 **D_801ECDC4;
extern s32 func_800006A4_raw_slot_19;
struct T { u8 a; u8 b; u8 c; u8 d; u8 e; u8 f; u8 g; u8 h; };
extern struct T func_80002EB8_raw_slot_20[];
inline static int inline_fn(int arg0) { return arg0 + 0xFF; }
inline static u8 inline_fn2(struct T *arg0) { return arg0->h; }

s32 func_80000744_raw_slot_19(void)
{
  s32 s0;
  s32 s1;
  s32 id;
  s32 t;
  s32 r;
  s32 i;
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
  D_801C4A90 = (&D_800842E8[D_801D1B0C])->b;
  func_8001413C(D_801EA374, D_80085EC0[id], 0);
  r = 0;
  func_80008008(&func_800006A4_raw_slot_19);
  func_8001CAEC(0x80, 0x80, 0x80, 6);
  D_801DDC48 = -1;
  D_8009B80C = 0;
  b2 = (struct L *)D_800842E8;
  q = func_8005EB3C(s0 + 0xF, s1);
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
  p = (struct T *) (((u8 *) func_80002EB8_raw_slot_20) + 0x374);
  while ((p->a != id) || (p->b != D_801C4A90))
  {
    p++;
  }
  m1 = inline_fn(((p->f << 24) + (p->g << 16)) + (inline_fn2(p) << 8));
  func_8005E7FC(p->c, 2, p->d, p->e, m1, m1);
  i = 0;
  do
  {
    i++;
    func_8001CB24();
    func_800113D4();
    if (i >= 0x10)
    {
      if ((D_801D87CA & 0x4000) && (!(D_8009BFF0 & 0x4000)))
      {
        r = 1;
      }
      if ((D_801D87CA & 0x8000) && (!(D_8009BFF0 & 0x8000)))
      {
        r = 2;
      }
    }
  }
  while (r == 0);
  func_8001CAEC(0, 0, 0, 6);
  func_80011920();
  return r;
}

