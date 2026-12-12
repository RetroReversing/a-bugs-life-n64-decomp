#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 func_800731C4();
s32 func_8006ED80();
s32 func_8006EDA0();
extern char D_8008C808[];
extern void *D_8008C810;
static inline char *inline_fn()
{
  return ((char *) D_8008C810) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = func_8006ED80();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_800731C4(&D_8008C808, 2);
  func_8006EDA0(temp_s0);
}

