#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8002FA10();
s32 func_8002FA44();
s32 func_8002FD54();
s32 func_8002FFF8();
extern s16 D_80084CC8;
extern s16 D_80084CD0;
extern s16 D_80084CD8;
extern s16 D_80084CE0;
extern s16 D_80084CE8;
extern char D_80084FBC[];
extern char D_80085000[];
extern char D_800857E0[];
extern s32 D_80099158;
extern char D_8009C000[];
extern char D_8009C004[];
extern char D_8009C008[];
extern char D_8009C00C[];
extern char D_8009C010[];
extern u8 *D_801BE0DC;
extern s16 D_801C43FC;
extern s16 D_801D87D0;
extern s16 D_801D87D2;
extern s32 D_801EA378;
extern s32 D_801EA6B0;

struct __rows_D_800857E0_2 { struct { s16 m0; } e[1]; };
void func_8001902C(s32 arg0, void *arg1) {
  s32 temp_a1_2;
  s32 temp_s1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 var_v1;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_v0_3;
  s32 temp_v1;
  s32 var_s1;
  u8 *temp_v1_4;
  void *temp_a1;
  void *temp_s0;
  if (arg0 < 0)
  {
    if (arg0 == -1)
    {
      if (D_80099158 == 0)
      {
        D_801EA378 = 0;
      }
      temp_v0 = (((struct __rows_D_800857E0_2 *)D_800857E0)->e[D_801EA378].m0);
      D_80099158 = 0x78;
      temp_a0 = D_801EA378 + 1;
      { s32 in_range = temp_a0 < 8;
      D_801EA378 = temp_a0;
      D_80084CC8 = temp_v0;
      temp_v0_2 = temp_v0 + 0xC00;
      D_80084CD0 = temp_v0_2;
      D_80084CD8 = temp_v0_2;
      D_80084CE0 = temp_v0_2;
      D_80084CE8 = temp_v0_2;
      if (!in_range)
      {
        D_801EA378 = 0;
      } }
    }
    temp_v1 = D_801EA6B0 * 0x14;
    *(s32 *)(D_8009C000 + temp_v1) = (*(s32 *)((s8 *)arg1 + 0));
    *(s32 *)(D_8009C004 + temp_v1) = (*(s32 *)((s8 *)arg1 + 4));
    *(s32 *)(D_8009C008 + temp_v1) = (*(s32 *)((s8 *)arg1 + 8));
    *(s32 *)(D_8009C00C + temp_v1) = *(s32 *)(D_80084FBC - (arg0 * 4));
    *(s16 *)(D_8009C010 + temp_v1) = 0;
    temp_a1 = *(s32 *)(D_8009C00C + temp_v1);
    *(s32 *)(D_8009C00C + temp_v1) = temp_a1 + 6;
    if ((((*(s16 *)((s8 *)temp_a1 + 0))) != 0) || ((*(s16 *)((s8 *)temp_a1 + 2)) != 0))
    {
      if (D_801D87D0 < ((*(s16 *)((s8 *)temp_a1 + 0))))
      {
        D_801D87D0 = ((*(s16 *)((s8 *)temp_a1 + 0)));
      }
      if (D_801D87D2 < ((*(s16 *)((s8 *)temp_a1 + 2))))
      {
        D_801D87D2 = ((*(s16 *)((s8 *)temp_a1 + 2)));
      }
      if (D_801C43FC < (*(s16 *)((s8 *)temp_a1 + 4)))
      {
        D_801C43FC = (*(s16 *)((s8 *)temp_a1 + 4));
      }
    }
    temp_v0_3 = D_801EA6B0 + 1;
    D_801EA6B0 = temp_v0_3;
    if (temp_v0_3 >= 8)
    {
      D_801EA6B0 = 0;
    }
  }
  else
  {
    temp_s0 = (arg0 * 0x10) + D_80085000;
    temp_v0_4 = (*(s16 *)((s8 *)temp_s0 + 0));
    var_s1 = 0x96;
    if (temp_v0_4 != 0)
    {
      temp_a1_2 = (*(s16 *)((s8 *)temp_s0 + 2));
      if (temp_a1_2 == 0)
      {
        var_v1 = (((temp_v0_4 - 1) & 0xF) << 7) + 0x1200;
      }
      else if ((*(s16 *)((s8 *)temp_s0 + 8)) >= 0)
      {
        temp_v1_4 = D_801BE0DC;
        D_801BE0DC = temp_v1_4 + 1;
        var_v1 = temp_a1_2 + ((s32) (*temp_v1_4 * 8) >> (*(s16 *)((s8 *)temp_s0 + 8)));
      }
      else
      {
        var_v1 = temp_a1_2;
      }
      if (arg1 == NULL)
      {
        temp_a0_2 = (*(s16 *)((s8 *)temp_s0 + 0));
        if (temp_a0_2 > 0)
        {
          func_8002FA10(temp_a0_2 - 1, var_v1, (*(s16 *)((s8 *)temp_s0 + 4)), (*(s16 *)((s8 *)temp_s0 + 6)));
        }
        else
        {
          func_8002FA44((*(s16 *)((s8 *)temp_s0 + 2)), ~temp_a0_2, var_v1, (*(s16 *)((s8 *)temp_s0 + 4)), (s32) (*(s16 *)((s8 *)temp_s0 + 6)));
        }
      }
      else
      {
        var_s1 = (((s32)((*(s16 *)((s8 *)temp_s0 + 0)))) > 0) ? func_8002FD54(((s32)((*(s16 *)((s8 *)temp_s0 + 0)))) - 1, var_v1, (*(s16 *)((s8 *)temp_s0 + 4)), arg1) : func_8002FFF8(arg1, ~((s32)((*(s16 *)((s8 *)temp_s0 + 0)))), var_v1, (*(s16 *)((s8 *)temp_s0 + 4)), arg1, (s32) (*(s16 *)((s8 *)temp_s0 + 6)));
      }
    }
    if (D_801D87D0 < (*(s16 *)((s8 *)temp_s0 + 0xA)))
    {
      D_801D87D0 = (*(s16 *)((s8 *)temp_s0 + 0xA));
    }
    if (D_801D87D2 < (*(s16 *)((s8 *)temp_s0 + 0xC)))
    {
      D_801D87D2 = (*(s16 *)((s8 *)temp_s0 + 0xC));
    }
    var_s1 = ((*(s16 *)((s8 *)temp_s0 + 0xE)) * var_s1) / 150;
    if (D_801C43FC < var_s1)
    {
      D_801C43FC = var_s1;
    }
  }
}



