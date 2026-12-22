#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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
/* Walks one line of text from text while x stays below maxX, and returns the largest absolute glyph y-offset, using font glyphs from char 0x20 up and font switch codes below 0x19. */ s32 measureTextMaxYoff(u8 *text, s32 x, s32 maxX)
{
  Glyph8005E438 *font = D_801E1EEC;
  s32 maxAbsYoff = 0;
  u8 c;
  c = *text;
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
    if ((*text) > 0x20)
    {
      Glyph8005E438 *glyph = (Glyph8005E438 *) (((*text) * 8) + ((u32) font));
      s32 y = glyph[-0x20].yoff;
      s32 absYoff = abs(y);
      if (maxAbsYoff < absYoff)
      {
        maxAbsYoff = absYoff;
      }
      x += glyph[-0x20].width + 1;
      text++;
    }
    else
    {
      text++;
    }

      if (x < maxX)
      {
        c = *text;
        if ((c != '\n') & (c != 0))
        {
          continue;
        }
      }
      break;
    }
  }
  return maxAbsYoff;
}

