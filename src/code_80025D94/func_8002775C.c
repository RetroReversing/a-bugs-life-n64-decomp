#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern u16 D_800881A0;
inline static s32 inline_fn(s16 arg0, s32 arg1, int arg2)
{
  return ((s32) ((arg0 * arg1) - arg2)) >> 0xC;
}

void func_8002775C(void *arg0)
{
  s16 sp0[4];
  s32 sp8[3];
  s16 temp_t1;
  s16 temp_v1_2;
  s32 temp_t0;
  s32 temp_v0;
  s32 temp_v1;
  void *temp_a3;
  temp_v1 = *((s32 *) (((s8 *) arg0) + 0x14));
  temp_a3 = (*((s32 *) (((s8 *) arg0) + 0x74))) + ((*((s32 *) (((s8 *) arg0) + 0x44))) * 0x10);
  temp_t1 = *((s16 *) (((s8 *) temp_a3) + 0));
  temp_t0 = ((s32) ((*((&D_800881A0) + ((temp_v1 + 0xC00) & 0xFFF))) << 0x10)) >> 0x12;
  temp_v1_2 = *((s16 *) (((s8 *) temp_a3) + 4));
  temp_v0 = ((s32) ((*((&D_800881A0) + ((temp_v1 + 0x800) & 0xFFF))) << 0x10)) >> 0x12;
  sp8[0] = (*((s32 *) (((s8 *) arg0) + 4))) + (((s32) ((temp_t1 * temp_t0) + (temp_v1_2 * temp_v0))) >> 0xC);
  sp8[1] = (*((s32 *) (((s8 *) arg0) + 8))) + (*((s16 *) (((s8 *) temp_a3) + 2)));
  sp8[2] = (*((s32 *) (((s8 *) arg0) + 0xC))) + inline_fn(temp_v1_2, temp_t0, temp_t1 * temp_v0);
  sp0[0] = (s16) (((s32) ((*((s16 *) (((s8 *) temp_a3) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) temp_a3) + 8)))));
  sp0[1] = (s16) (((s32) ((*((s16 *) (((s8 *) temp_a3) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) temp_a3) + 0xA)))));
  sp0[2] = (s16) (((s32) ((*((s16 *) (((s8 *) temp_a3) + 0xE))) << 0xD)) / ((s16) (*((s16 *) (((s8 *) temp_a3) + 0xC)))));
  sp0[3] = (s16) (*((s32 *) (((s8 *) arg0) + 0x14)));
}


