#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_80018A5C();
extern char D_80084C00[];
extern void *D_801BE104;
extern s32 D_801BE11C;
extern struct { u16 value; } D_801BE11E;
extern u8 D_801BE11F;
extern s16 D_801BE122;
extern s32 D_801BE134;
extern u8 D_801BE137;
extern u32 D_801BE914;
typedef struct { u16 value; } __repair_global_u16;
extern __repair_global_u16 D_801BE916;
extern u8 D_801BEB1F[];
extern s32 D_801BEB28;
void func_80018820(void)
{
  void **base;
  u16 temp_v0;
  u16 temp_v0_2;
  u16 temp_v0_3;
  u16 temp_v0_5;
  s32 temp_a0_2;
  s8 copy_s8;
  s8 temp_v0_4;
  u8 temp_v1;
  s32 bits;
  s8 temp_v1_2;
  void *temp_a1;
  loop_0:
  {
    base = &D_801BE104;
    temp_a1 = *base;
    *base = temp_a1 + 2;
    temp_v0_2 = *((u16 *) (((s8 *) temp_a1) + 0));
    D_801BE11E.value = temp_v0_2;
    *base = temp_a1 + 4;
    temp_v0_3 = temp_v0_2 & D_801BE916.value;
    D_801BE11E.value = temp_v0_3;
    temp_v0 = temp_v0_3 - (*((u16 *) (((s8 *) temp_a1) + 2)));
    D_801BE11E.value = temp_v0;
  }
  if ((temp_v0 << 0x10) != 0)
  {
    goto loop_0;
  }
  bits = *((u8 *) (((s8 *) D_801BE104) + 0x3C));
  temp_v0_4 = D_801BEB1F[0] - bits;
  *((u8 *) (((s8 *) (&D_801BE122)) + 0x1)) = bits;
  D_801BEB1F[0] = temp_v0_4;
  if (temp_v0_4 < 0)
  {
    func_80018A5C();
  }
  D_801BE914 = ((u32) D_801BE914) >> D_801BE122;
  temp_v1 = *((u8 *) (((s8 *) D_801BE104) + 0x3D));
  D_801BE11F = temp_v1;
  if (0, ((s8) temp_v1) >= 2)
  {
    do { temp_a0_2 = temp_v1 - 1; D_801BE11F = temp_a0_2; copy_s8 = temp_a0_2; } while (0);
    *((u8 *) (((s8 *) (&D_801BE122)) + 0x1)) = copy_s8;
    D_801BE137 = copy_s8;
    temp_v0_5 = *((u16 *) (((s8 *) D_801BE104) + 0x3E));
    D_801BE11E.value = temp_v0_5;
    D_801BE11E.value = temp_v0_5 & D_801BE916.value;
    temp_v1_2 = D_801BEB1F[0] - temp_a0_2;
    D_801BEB1F[0] = temp_v1_2;
    if (temp_v1_2 < 0)
    {
      func_80018A5C();
    }
    D_801BE914 = ((u32) D_801BE914) >> (((u16) D_801BE122) & 0x1F);
    D_801BEB28 = D_801BE11C;
    D_801BE11C |= *((s32 *) (D_80084C00 + ((D_801BE134 & 0x1F) * 4)));
  }
}

