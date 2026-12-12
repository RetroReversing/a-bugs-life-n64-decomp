#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to _doModFunc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _doModFunc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_80083F68;
extern f64 D_80083F70;
extern f64 D_80083F78;
f32 _doModFunc(void *arg0, s32 arg1)
{
  f32 var_ft0;
  f64 new_var;
  f32 var_fv1;
  f64 temp_ft0;
  var_fv1 = (*((f32 *) (((char *) arg0) + 0x14))) + ((*((f32 *) (((char *) arg0) + 0x10))) * ((f32) arg1));
  temp_ft0 = (f64) var_fv1;
  new_var = D_80083F68;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (new_var < temp_ft0)
  {
    var_fv1 = (f32) (temp_ft0 - D_80083F70);
  }
  var_ft0 = var_fv1;
  *((f32 *) (((char *) arg0) + 0x14)) = var_fv1;
  if (var_fv1 < 0.0f)
  {
    var_ft0 = -var_fv1;
  }
  var_fv1 = ((f64) var_ft0) - D_80083F78;
  return (*((f32 *) (((char *) arg0) + 0x1C))) * ((f32) var_fv1);
}

