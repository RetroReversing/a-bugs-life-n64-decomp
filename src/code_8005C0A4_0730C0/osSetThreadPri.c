#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to osSetThreadPri in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_800731C4();
s32 __osEnqueueThread();
s32 func_8006ED80();
s32 func_8006EDA0();
s32 __osDequeueThread();
extern void *D_8008C808;
extern void *D_8008C810;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) D_8008C808) + arg0);
}

void osSetThreadPri(void *arg0, s32 arg1)
{
  int new_var;
  s32 temp_s2;
  arg0 = arg0;
  temp_s2 = func_8006ED80();
  if (arg0 == NULL)
  {
    arg0 = D_8008C810;
  }
  if ((*((s32 *) (((char *) arg0) + 4))) != arg1)
  {
    new_var = arg0 != D_8008C810;
    *((s32 *) (((char *) arg0) + 4)) = arg1;
    if (new_var && ((*((u16 *) (((char *) arg0) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
      __osEnqueueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
    }
    if ((*((s32 *) (((char *) D_8008C810) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) D_8008C810) + 0x10)) = 2;
      func_800731C4(&D_8008C808);
    }
  }
  func_8006EDA0(temp_s2);
}

