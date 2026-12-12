#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_800378C0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C8E0 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_8008C6E0[];
extern u8 D_80091DF8[];
extern u8 D_801D3E30[];
extern u8 D_801EB980;
extern u8 D_80091F00[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void func_8006FBB4(void);
void func_8006FC20(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

u32 func_8006F4C0(s32 *a)
{
  u8 sp10[0x28];
  u8 *p = D_801D3E30;
  s32 i;
  u32 r;

  if (D_8008C6E0[a[2]] == 0)
    return 5;
  func_8006FBB4();
  D_801EB980 = 3;
  __osSiRawStartDma(1, D_80091DF8 + (a[2] << 6));
  osRecvMesg(a[1], 0, 1);
  __osSiRawStartDma(0, p);
  osRecvMesg(a[1], 0, 1);
  if (a[2] != 0)
  {
    for (i = 0; i < a[2]; i++)
      p++;
  }
  memcpy(sp10, p, 0x28);
  r = (sp10[2] & 0xC0) >> 4;
  if (r == 0 && __osContDataCrc(D_80091F00) != sp10[0x26])
    r = 4;
  func_8006FC20();
  return r;
}

