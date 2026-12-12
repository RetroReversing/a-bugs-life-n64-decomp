#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#define CMD(a, b) { G *_g = D_801BE558++; _g->w0 = (a); _g->w1 = (b); }
#define SET(Y) v->y = (Y); v->z = -0x9D; v->s = 0; v->t = 0; v->rg = 0xFFFF; v->ba = 0xFF00 | alpha;
typedef struct 
{
  u32 w0;
  u32 w1;
} G;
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
} V;
extern s32 D_8008A704;
extern s32 D_8008A708;
extern s32 D_8008A70C;
extern s32 D_8008A710;
extern s32 D_8008A714;
extern s32 D_8008A718;
extern V *D_8009B804;
extern G *D_801BE558;
inline static long long inline_fn(int arg0)
{
  return (long long) arg0;
}

void func_80060B84(void)
{
  u8 alpha;
  u32 c;
  V *v;
  D_8008A708 = D_8008A708 + D_8008A70C;
 do { if (D_8008A708 >= 0x100) { D_8008A708 = 0x100; } D_8008A714 = D_8008A710 + (((D_8008A718 - D_8008A710) * D_8008A708) / 256); if (D_8008A714 != 0) { CMD(0xBB000000, 0); CMD(0xB7000000, 4); CMD(0xFCFFFFFF, 0xFFFE793C); CMD((unsigned int) 0xB900031D, 0x504B50); if (D_8008A704 == 1) { CMD(0x0400103F, (u32) D_8009B804); CMD(0xB1040200, 0x60400); c = 0xBB000001; *((s16 *) D_8009B804) = -0xA0; v = D_8009B804++; SET(-0x78); *((s16 *) D_8009B804) = 0xA0; v = D_8009B804++; SET(-0x78); *((s16 *) D_8009B804) = 0xA0; v = D_8009B804; SET(0x78); D_8009B804++; v = D_8009B804; v->x = -0xA0; SET(inline_fn(0x78)); D_8009B804++; CMD(c, 0); CMD(0xFC127E24, 0xFFFFF3F9); } } } while (0);
}


