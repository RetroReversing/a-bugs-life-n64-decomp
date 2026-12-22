#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern s32 recordsScroll;
extern s32 recordsCursor;
extern s32 D_80003480;
extern s8 D_80003485[];
extern s32 D_800034C8;
inline static int inline_fn(int arg0, s32 arg1, s32 arg2)
{
  return (arg0 + arg1) + arg2;
}

/* Draws a scrolling strip of 8x8 glyph cells into a texture image: picks each cell's glyph from the scroll-text table, colours it, and blits its pixels into the 32-wide rows. */ void drawScrollingTextStrip(u8 *glyphs, u8 *table, u8 *image)
{
  s32 i;
  s32 x;
  s32 y;
  s32 k;
  s32 ch = 0;
  s32 done;
  s32 top;
  s32 col;
  s32 row;
  s32 page;
  s32 bx;
  u8 color;
  u8 *src;
  u8 *dst;
  D_80003480++;
  for (i = 0, done = 0; i < 0x18; i++)
  {
    if (i < 2)
    {
      ch = i + 0x3D;
    }
    else if (i == 2)
    {
      ch = 0x3C;
      if (recordsScroll != 0)
      {
        ch = (D_80003480 & 8) ? (0x3F) : (0x3C);
      }
    }
    else if (i == 0x14)
    {
      ch = 0x3C;
      if ((D_800034C8 >= 0x11) && ((recordsScroll + 0x10) < ((long) D_800034C8)))
      {
        if (D_80003480 & 8)
        {
          ch = 0x40;
        }
      }
    }
    else if (i == 0x16)
    {
      ch = 0x41;
    }
    else if (i >= 0x15)
    {
      ch = 0x3C;
    }
    else if (!done)
    {
      ch = D_80003485[recordsScroll + i];
    }
    if (ch == (-1))
    {
      done = 1;
      ch = 0x3C;
    }
    if (ch < 0xC)
    {
      color = 1;
    }
    else if (ch < 0x1C)
    {
      color = 2;
    }
    else if (ch < 0x2C)
    {
      color = 3;
    }
    else
    {
      color = ((-(ch >= 0x3C)) & 5) | 4;
    }
    top = recordsScroll - 3;
    if (i == (recordsCursor - top))
    {
      do { do { color += 0x10; } while (0); } while (0);
    }
    page = i;
    if (page < 0) page += 3;
    do {
    row = (i & 3) * 8;
    for (x = 0; x < 0x20; x++)
    {
      bx = x / 8;
      dst = image + 0x208;
      dst += ((page >> 2) * 0x2000) + (bx * 0x800);
      col = (x & 7) * 8;
      src = glyphs + (table[inline_fn(bx * 8, ch * 32, col / 8)] * 64);
      for (y = 0; y < 8; y++)
      {
        for (k = 0; k < 8; k++)
        {
          if ((x == 0) | (x == 0x1E))
          {
            if (color > 0x10)
            {
              if ((*(src++)) != 0)
              {
                dst[inline_fn((row + y) * 64, col, k)] = 5;
              }
              else
              {
                dst[inline_fn((row + y) * 64, col, k)] = 0;
              }
            }
            else
            {
              dst[inline_fn((row + y) * 64, col, k)] = 0;
            }
          }
          else if ((*(src++)) != 0)
          {
            dst[inline_fn((row + y) * 64, col, k)] = color;
          }
          else
          {
            dst[inline_fn((row + y) * 64, col, k)] = 0;
          }
        }
      }
    }
    } while (0);
  }
}

