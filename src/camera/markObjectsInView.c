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
extern Obj_A104 *activeObjects[];
extern s16 *objTypeDataTable[];
extern s16 viewMatrix[];
int abs(int);
/* Flags each active object whose bounding sphere lies in front of the camera and inside the view cone (flags bit 0 set when visible). */ void markObjectsInView(Vec_A104 *camPos)
{
  Vec_A104 rel;
  Vec_A104 viewPos;
  Obj_A104 *obj;
  s32 i;
 do { do { for (i = 0; activeObjects[i] != 0; i++) { obj = activeObjects[i]; obj->flags &= ~1; if ((*objTypeDataTable[obj->type]) != 0) { rel.x = (obj->x - camPos->x) / 32; rel.y = ((obj->y + obj->yOffset) - camPos->y) / 32; rel.z = (obj->z - camPos->z) / 32; viewPos.z = (((rel.x * viewMatrix[0]) + (rel.y * viewMatrix[1])) + (rel.z * viewMatrix[2])) / 4096; if ((-obj->radius) < viewPos.z) { viewPos.x = (((rel.x * viewMatrix[-6]) + (rel.y * viewMatrix[-5])) + (rel.z * viewMatrix[-4])) / 4096; if ((abs(viewPos.x) - obj->radius) < viewPos.z) { viewPos.y = (((rel.x * viewMatrix[-3]) + (rel.y * viewMatrix[-2])) + (rel.z * viewMatrix[-1])) / 4096; if ((abs(viewPos.y) - obj->radius) < viewPos.z) { obj->flags++; } } } } } } while (0); } while (0);
}

