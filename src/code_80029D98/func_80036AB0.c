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

s32 func_800345DC();
extern char D_80084C80[];
extern u16 *D_801C4A7C[];

void func_80036AB0(void) {
  s32 sp10[5];
  s32 temp_v0;
  s32 var_s1;
  u16 *var_s0;
  char *var_s2;
  if ((D_801C4A7C[0]) != NULL)
  {
    s32 temp;
    temp = (s32) *D_801C4A7C[0];
    var_s2 = (char *) &D_801C4A7C[0];
    var_s2 = *(char **) var_s2 + 4;
    var_s1 = 0;
    if (temp > 0)
    {
      var_s0 = (void *)(D_801C4A7C[0]);
      var_s0 = (void *)((char *)var_s0 + (s32)(8));
      do
      {
        sp10[0] = *(s32 *)var_s2 << 5;
        sp10[2] = M2C_FIELD(var_s0, s32 *, var_s1 * 0x10 + 4) << 5;
        if (M2C_FIELD(var_s0, u8 *, var_s1 * 0x10 + 8) == 0x14)
        {
          sp10[1] = (M2C_FIELD(var_s0, s32 *, var_s1 * 0x10) - 0xC8) << 5;
          M2C_FIELD(var_s0, s16 *, var_s1 * 0x10 + 0xA) = (s16) (func_800345DC(sp10, 0) >> 5);
        }
        else
        {
          sp10[1] = 0xFE000000;
          temp_v0 = func_800345DC(sp10, 0) >> 5;
          M2C_FIELD(var_s0, s16 *, var_s1 * 0x10 + 0xA) = (s16) temp_v0;
          M2C_FIELD(var_s0, s32 *, var_s1 * 0x10) = (s32) ((s16) temp_v0 - *(s32 *)(((M2C_FIELD(var_s0, s32 *, var_s1 * 0x10) / -50) * 4) + D_80084C80));
        }
        var_s1 += 1;
        var_s2 += 0x10;
      }
      while (var_s1 < (s32) *D_801C4A7C[0]);
    }
  }
}


