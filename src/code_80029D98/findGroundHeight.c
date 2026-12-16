#include "decompdecomp_sync_238a5dff092c142cdd41.h"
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

u16 *getScratchVecSlot(s32);
void snapPosToSurface(Pos34978 *);
extern s32 D_80099320;
extern s32 gGroundTriCount;
extern u16 gGroundTriObj[];
extern Face34978 *groundTris[];
extern s32 groundZoneCount;
extern s32 D_801DDE84;
extern u16 groundZoneIndices[];
extern Obj34978 sceneObjects[];
extern Zone34978 groundZones[];

/* Finds the ground height under a position: collects the ground triangles near it (from the zones and the dynamic objects) into groundTris, snaps the position onto them, and returns its height. */
s32 findGroundHeight(Pos34978 *posIn)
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
  pos = *posIn;
  saved = gGroundTriCount;
  gGroundTriCount = 0;
  px = pos.x + 0x1000;
  pz = pos.z + 0x1000;
  out = getScratchVecSlot(0);
  n = 0;
  for (i = 0; i < groundZoneCount; i++)
  {
    if ((((u32) (px - groundZones[i].x)) < ((u32) (groundZones[i].w + margin))) && (((u32) (pz - groundZones[i].z)) < ((u32) (groundZones[i].d + margin))))
    {
      src = &groundZoneIndices[groundZones[i].start];
      for (j = 0; j < groundZones[i].count; j++)
      {
        *(out++) = *(src++);
      }
      n += groundZones[i].count;
    }
  }
  i = D_801DDE84;
  o = &sceneObjects[i];
  for (; i < D_80099320; i++, o++)
  {
    if (o->active != 0)
    {
      *(out++) = i;
      n++;
    }
  }

  out = getScratchVecSlot(0);
  if (n > 0)
  {
    i = 0;
    do
    {
      o = &sceneObjects[((s16 *) out)[i]];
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
                groundTris[gGroundTriCount] = f;
                gGroundTriObj[gGroundTriCount++] = out[i];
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
  snapPosToSurface(&pos);
  gGroundTriCount = saved;
  return pos.y;
}
