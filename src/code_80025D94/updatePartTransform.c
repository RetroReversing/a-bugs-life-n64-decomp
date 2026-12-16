#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern u16 sinTable;
inline static s32 inline_fn(s16 arg0, s32 arg1, int arg2)
{
  return ((s32) ((arg0 * arg1) - arg2)) >> 0xC;
}

/* Computes a part's world position and per-axis scale from its owner's angle and its record in the part table; uses sinTable for the rotation. */ void updatePartTransform(void *arg0)
{
  s16 sp0[4];
  s32 sp8[3];
  s16 scaleA;
  s16 partScale;
  s32 sinVal;
  s32 cosVal;
  s32 angle;
  void *partData;
  angle = *((s32 *) (((s8 *) arg0) + 0x14));
  partData = (*((s32 *) (((s8 *) arg0) + 0x74))) + ((*((s32 *) (((s8 *) arg0) + 0x44))) * 0x10);
  scaleA = *((s16 *) (((s8 *) partData) + 0));
  sinVal = ((s32) ((*((&sinTable) + ((angle + 0xC00) & 0xFFF))) << 0x10)) >> 0x12;
  partScale = *((s16 *) (((s8 *) partData) + 4));
  cosVal = ((s32) ((*((&sinTable) + ((angle + 0x800) & 0xFFF))) << 0x10)) >> 0x12;
  sp8[0] = (*((s32 *) (((s8 *) arg0) + 4))) + (((s32) ((scaleA * sinVal) + (partScale * cosVal))) >> 0xC);
  sp8[1] = (*((s32 *) (((s8 *) arg0) + 8))) + (*((s16 *) (((s8 *) partData) + 2)));
  sp8[2] = (*((s32 *) (((s8 *) arg0) + 0xC))) + inline_fn(partScale, sinVal, scaleA * cosVal);
  sp0[0] = (s16) (((s32) ((*((s16 *) (((s8 *) partData) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) partData) + 8)))));
  sp0[1] = (s16) (((s32) ((*((s16 *) (((s8 *) partData) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) partData) + 0xA)))));
  sp0[2] = (s16) (((s32) ((*((s16 *) (((s8 *) partData) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) partData) + 0xC)))));
  sp0[3] = (s16) (*((s32 *) (((s8 *) arg0) + 0x14)));
}


