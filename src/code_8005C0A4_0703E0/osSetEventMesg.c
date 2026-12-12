#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8006ED80();
void func_8006EDA0(s32);
extern char D_801BAD6E[];

/* Stores the two message words for event arg0 (8-byte entries at D_801BAD6E+0x75FA), with interrupts disabled. */
void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 saved;
  void *entry;
  saved = func_8006ED80();
  entry = (event * 8) + (D_801BAD6E + 0x75FA);
  *((s32 *) (((char *) entry) + 0)) = msg0;
  *((s32 *) (((char *) entry) + 4)) = msg1;
  func_8006EDA0(saved);
}

