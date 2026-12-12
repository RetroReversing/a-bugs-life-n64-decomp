#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8003586C();                                /* extern */
s32 func_80035944(M2C_UNK, void *);                 /* extern */
s32 func_8003598C(M2C_UNK, void *);                 /* extern */
extern void *D_801DDE90;
extern s16 D_801E0420;
extern s32 D_801E1998;
extern s32 D_801E199C;
extern s32 D_801E19A0;
extern s32 D_801E19B8;
extern s32 D_801E19E8;
extern s32 D_801E19EC;
extern s32 D_801E19F0;
extern s16 D_801E1A10;
extern s16 D_801E1A1C;
extern u8 D_801E0A28[];
extern u8 D_801E1A28[];
extern s32 D_801ECDF4;

void func_8001CCBC(void) {
  s32 temp_t0;
  s32 temp_v1_2;
  s32 var_a0;
  s32 var_t1;
  void **var_a2;
  void **var_a3;
  void *temp_s1;
  void *temp_t2;
  void *temp_v1;
  void *var_29;
  temp_s1 = D_801E1A28 - 0xE;
  M2C_FIELD(D_801E1A28, u16 *, 0) = (u16) (M2C_FIELD(D_801E1A28, u16 *, 0) & 0xFFF7);
  if ((M2C_FIELD(D_801E1A28, s16 *, -0xE) != 0) && (D_801E0420 == 0) && (func_8003586C() == 0) && (D_801E1A1C == 0) && (D_801ECDF4 != 6) && (func_8003598C(0, (D_801E1A28 - 0xE)) != 0) && (func_80035944(0, ((D_801E1A28 - 0xE))) != 4))
  {
    var_t1 = 0;
    var_a3 = &D_801DDE90;
    var_29 = (void *)0x29;
    temp_t2 = D_801E1A28 - 0x90;
    var_a2 = &D_801DDE90 + 0x20;
    loop_8:
    if ((!(M2C_FIELD(var_a2, u16 *, -0x24) & 0xA0) && (*var_a3 != NULL)) || (temp_v1 = *var_a3, (((u32) (temp_v1 - 0x27) < 2U) != 0)) || (temp_v1 == var_29))
    {
      do { temp_t0 = (s32) (M2C_FIELD(var_a2, s32 *, -0x58) - M2C_FIELD(temp_t2, s32 *, 0)) >> 8;
      temp_v1_2 = (s32) (M2C_FIELD(var_a2, s32 *, -0x50) - M2C_FIELD(temp_t2, s32 *, 8)) >> 8;
      if (((u32) ((*var_a3) - 0x27) < 2U) || ((*var_a3) == var_29))
      {
        var_a0 = M2C_FIELD(M2C_FIELD(var_a2, void **, 0), s16 *, 0x14) * 2;
      }
      else
      {
        var_a0 = M2C_FIELD(M2C_FIELD(var_a2, void **, 0), s16 *, 0x16) * 2;
      } } while (0);
      if (((temp_t0 * temp_t0) + (temp_v1_2 * temp_v1_2)) >= (var_a0 * var_a0))
      {
        goto block_19;
      }
      return;
    }
    block_19:
    var_a2 += 33;
    var_t1 += 1;
    var_a3 += 33;
    if (var_t1 >= 0x40)
    {
      (*(s32 *)((char *)D_801E1A28 - 0x40)) = D_801E1998;
      D_801E19EC = D_801E199C;
      D_801E19F0 = D_801E19A0;
      D_801E1A10 = (s16) D_801E19B8;
      M2C_FIELD(D_801E1A28, u16 *, 0) = (u16) (M2C_FIELD(D_801E1A28, u16 *, 0) | 8);
    }
    else
    {
      goto loop_8;
    }
  }
}

