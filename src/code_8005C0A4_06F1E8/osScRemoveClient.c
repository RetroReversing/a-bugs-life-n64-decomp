#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800378DC in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 osSetIntMask(s32);
/* Unlinks client from the scheduler's client list at sched+0x260, with interrupts masked during the update. */ void osScRemoveClient(void *sched, s32 client)
{
  s32 *cur;
  s32 *prev;
  s32 savedMask;
  cur = *((s32 **) (((char *) sched) + 0x260));
  prev = NULL;
  savedMask = osSetIntMask(1);
  if (cur != NULL)
  {
    loop_1:
    if (!(cur != client))
    {
      if (NULL != prev)
      {
        *prev = *cur;
      }
      else
      {
        *((s32 **) (((char *) sched) + 0x260)) = (s32 *) (*cur);
      }
    }
    else
    {
      prev = cur;
      cur = *cur;
      if (cur != NULL)
      {
        goto loop_1;
      }
    }

  }
  osSetIntMask(savedMask);
}


