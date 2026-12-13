#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
void __osRestoreInt(s32);
extern char D_801BAD6E[];

/* Stores the two message words for event in its 8-byte table entry, with interrupts disabled. */
void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 savedInt;
  void *eventEntry;
  savedInt = __osDisableInt();
  eventEntry = (event * 8) + (D_801BAD6E + 0x75FA);
  *((s32 *) (((char *) eventEntry) + 0)) = msg0;
  *((s32 *) (((char *) eventEntry) + 4)) = msg1;
  __osRestoreInt(savedInt);
}

