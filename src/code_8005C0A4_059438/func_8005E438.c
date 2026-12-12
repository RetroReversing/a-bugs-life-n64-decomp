#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct 
{
  u8 width;
  u8 unk1;
  s8 yoff;
  u8 pad[5];
} Glyph8005E438;
extern Glyph8005E438 *D_801E1EEC;
extern Glyph8005E438 *D_801EB870[];
s32 func_8005E438(u8 *str, s32 x, s32 maxX)
{
  Glyph8005E438 *font = D_801E1EEC;
  s32 max = 0;
  u8 c;
  c = *str;
  if ((c != '\n') & (c != 0))
  {
    for (;;)
    {
    s32 code = (u8) c;
    if (code < 0x19)
    {
      if (code >= 0x10)
      {
        font = D_801EB870[code];
      }
    }
    if ((*str) > 0x20)
    {
      Glyph8005E438 *g = (Glyph8005E438 *) (((*str) * 8) + ((u32) font));
      s32 y = g[-0x20].yoff;
      s32 ay = abs(y);
      if (max < ay)
      {
        max = ay;
      }
      x += g[-0x20].width + 1;
      str++;
    }
    else
    {
      str++;
    }

      if (x < maxX)
      {
        c = *str;
        if ((c != '\n') & (c != 0))
        {
          continue;
        }
      }
      break;
    }
  }
  return max;
}

