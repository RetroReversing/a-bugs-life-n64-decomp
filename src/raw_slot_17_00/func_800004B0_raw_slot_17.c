#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 setSpriteFrame();
unsigned int func_800004B0_raw_slot_17(s32 arg0, s32 arg1, s32 arg3)
{
  int __repair_constant = 0x33;
  s32 var_a0;
  s32 var_a2;
  s32 __repair_phase_var_a2;
  s32 sep___repair_phase_var_a2;
  s32 var_a3_1;
  s32 var_a3_2;
  if (arg0 == 8)
  {
    arg0 = 9;
  }
  else
    if (arg0 == 9)
  {
    arg0 = 8;
  }
  if (arg0 >= 0)
  {
    if (arg0 < 2)
    {
      setSpriteFrame(0x32, 0, arg0);
      var_a0 = 0x33;
      if (arg1 >= 0)
      {
        __repair_phase_var_a2 = arg0 * 6;
        sep___repair_phase_var_a2 = 5 + __repair_phase_var_a2; __repair_phase_var_a2 = sep___repair_phase_var_a2;
        __repair_phase_var_a2 -= arg1 % 6;
        var_a3_1 = arg1 / 6;
        {
          setSpriteFrame(var_a0, 0, __repair_phase_var_a2);
          return;
        }
      }
    }
    else
      if (arg0 < 4)
    {
      setSpriteFrame(0x32, 0, arg0);
      var_a0 = __repair_constant;
      if (arg1 >= 0)
      {
        var_a2 = ((arg0 * 3) - (arg1 % 3)) + 8;
        var_a3_2 = arg1 / 3;
        {
          setSpriteFrame(var_a0, 0, var_a2);
          return;
        }
      }
    }
    else
    {
      goto block_11;
    }
  }
  else
  {
    block_11:
    var_a0 = 0x32;

    var_a2 = arg0;
    setSpriteFrame(var_a0, 0, var_a2);
  }
}


