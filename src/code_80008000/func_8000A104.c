#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
typedef struct 
{
  s32 type;
  s32 x;
  s32 y;
  s32 z;
  u8 pad10[0x4C];
  u16 flags;
  u8 pad5E[8];
  s16 yOffset;
  u8 pad68[2];
  s16 radius;
} Obj_A104;
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
  s32 pad;
} Vec_A104;
extern Obj_A104 *D_8009B6F0[];
extern s16 *D_801E1790[];
extern s16 D_8009BFDC[];
int abs(int);
void func_8000A104(Vec_A104 *pos)
{
  Vec_A104 delta;
  Vec_A104 view;
  Obj_A104 *obj;
  s32 i;
 do { do { for (i = 0; D_8009B6F0[i] != 0; i++) { obj = D_8009B6F0[i]; obj->flags &= ~1; if ((*D_801E1790[obj->type]) != 0) { delta.x = (obj->x - pos->x) / 32; delta.y = ((obj->y + obj->yOffset) - pos->y) / 32; delta.z = (obj->z - pos->z) / 32; view.z = (((delta.x * D_8009BFDC[0]) + (delta.y * D_8009BFDC[1])) + (delta.z * D_8009BFDC[2])) / 4096; if ((-obj->radius) < view.z) { view.x = (((delta.x * D_8009BFDC[-6]) + (delta.y * D_8009BFDC[-5])) + (delta.z * D_8009BFDC[-4])) / 4096; if ((abs(view.x) - obj->radius) < view.z) { view.y = (((delta.x * D_8009BFDC[-3]) + (delta.y * D_8009BFDC[-2])) + (delta.z * D_8009BFDC[-1])) / 4096; if ((abs(view.y) - obj->radius) < view.z) { obj->flags++; } } } } } } while (0); } while (0);
}

