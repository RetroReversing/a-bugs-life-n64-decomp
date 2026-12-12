#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"

typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
  s32 w;
} Pos34978;
typedef struct 
{
  s16 start;
  s16 count;
  s32 x;
  s32 z;
  s32 w;
  s32 d;
} Zone34978;
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
  s32 pad;
  s16 *data;
  s32 minX;
  s32 pad18;
  s32 minZ;
  s32 pad20;
  s32 width;
  s32 depth;
  s16 active;
} Obj34978;
typedef struct 
{
  u8 pad0[0xA];
  s16 z;
  u8 padC[0xC];
  s16 x;
  s16 w;
  u8 pad1C[2];
  s8 zHi;
  s8 d;
} Face34978;
typedef struct 
{
  s16 flag;
  s16 count;
  s16 x;
  s16 w;
  s16 z;
  s16 d;
} Group34978;
u16 *func_8000C570(s32);
void func_800353CC(Pos34978 *);
extern s32 D_80099320;
extern s32 D_801BE0F4;
extern u16 D_801BE5F0[];
extern Face34978 *D_801D1B18[];
extern s32 D_801DDE38;
extern s32 D_801DDE84;
extern u16 D_801E0640[];
extern Obj34978 D_801E1F08[];
extern Zone34978 D_801EB9B0[];
s32 func_80034978(Pos34978 *arg0)
{
  Pos34978 unused;
  Pos34978 pos;
  s32 saved;
  s32 n;
  s32 i;
  s32 j;
  s32 px;
  s32 pz;
  s32 dx;
  s32 dz;
  Obj34978 *o;
  u16 *out;
  u16 *src;
  Group34978 *g;
  Face34978 *f;
  s32 margin = 0x2000;
  s32 edge = 0x100;
  pos = *arg0;
  saved = D_801BE0F4;
  D_801BE0F4 = 0;
  px = pos.x + 0x1000;
  pz = pos.z + 0x1000;
  out = func_8000C570(0);
  n = 0;
  for (i = 0; i < D_801DDE38; i++)
  {
    if ((((u32) (px - D_801EB9B0[i].x)) < ((u32) (D_801EB9B0[i].w + margin))) && (((u32) (pz - D_801EB9B0[i].z)) < ((u32) (D_801EB9B0[i].d + margin))))
    {
      src = &D_801E0640[D_801EB9B0[i].start];
      for (j = 0; j < D_801EB9B0[i].count; j++)
      {
        *(out++) = *(src++);
      }
      n += D_801EB9B0[i].count;
    }
  }
  i = D_801DDE84;
  o = &D_801E1F08[i];
  for (; i < D_80099320; i++, o++)
  {
    if (o->active != 0)
    {
      *(out++) = i;
      n++;
    }
  }

  out = func_8000C570(0);
  if (n > 0)
  {
    i = 0;
    do
    {
      o = &D_801E1F08[((s16 *) out)[i]];
      if (((((u32) (px - o->minX)) < ((u32) (o->width + margin))) && (((u32) (pz - o->minZ)) < ((u32) (o->depth + margin)))) && (o->active != 0))
      {
        dx = (px - o->x) / 32;
        dz = (pz - o->z) / 32;
        g = (Group34978 *) o->data;
        while (g->flag >= 0)
        {
          j = g->count;
          f = (Face34978 *) (g + 1);
          if ((((u32) (dx - g->x)) < ((u32) (g->w + edge))) && (((u32) (dz - g->z)) < ((u32) (g->d + edge))))
          {
            for (; j > 0; f++, j--)
            {
              if ((((u32) (dx - f->x)) < ((u32) (f->w + edge))) && (((u32) (dz - ((f->zHi << 6) + f->z))) < ((u32) ((f->d << 6) + edge))))
              {
                D_801D1B18[D_801BE0F4] = f;
                D_801BE5F0[D_801BE0F4++] = out[i];
              }
            }

            g = (Group34978 *) f; do { } while (0);
          }
          else
          {
            g = (Group34978 *) (f + j);
          }
        }

      }
      i++;
    }
    while (((s32) (&out[i])) < ((s32) ((n * 2) + ((s32) out))));
  }
  func_800353CC(&pos);
  D_801BE0F4 = saved;
  return pos.y;
}


