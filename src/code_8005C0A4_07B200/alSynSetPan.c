#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
void *allocParam();
/* Queues a pan change for a voice. If the voice has an owner and a parameter block can be
 * allocated, the block gets type 0xC, the pan value (low byte), a time of the synth's clock
 * (+0x1C) plus the owner's +0xD8 field, and no next link. The owner's unit at +0xC then
 * receives it through its handler (message 3). */
void alSynSetPan(void *synth, void *voice, s32 pan)
{
  s32 (*handler)(void *, s32, void *);
  s32 time;
  s32 panValue;
  void *param;
  void *unit;
  void *voicePtr;
  void *synthPtr;

  voicePtr = voice;
  handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
  synthPtr = synth;
  panValue = pan;
  if (handler != NULL)
  {
    param = allocParam();
    if (param != NULL)
    {
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      time = *((s32 *) (((char *) synthPtr) + 0x1C));
      unit = *((void **) (((char *) handler) + 0xD8));
      handler = (s32 (*)(void *, s32, void *)) 0xC;
      *((s16 *) (((char *) param) + 8)) = 0xC;
      do
      {
#ifdef PORT
        *((s32 *) (((char *) param) + 0xC)) = panValue & 0xFF;
        *((s32 *) (((char *) param) + 0)) = 0;
        time += *((s32 *) (((char *) handler) + 0xD8));
#else
        handler = (s32 (*)(void *, s32, void *)) (panValue & 0xFF);
        do { *((s32 (**)(void *, s32, void *)) (((char *) param) + 0xC)) = handler; *((s32 *) (((char *) param) + 0)) = 0; } while (0);
        time += unit;
#endif
        *((s32 *) (((char *) param) + 4)) = time;
      }
      while (0);
      handler = *((s32 (**)(void *, s32, void *)) (((char *) voicePtr) + 8));
      unit = *((void **) (((char *) handler) + 0xC));
      handler = *((s32 (**)(void *, s32, void *)) (((char *) unit) + 8));
      handler(unit, 3, param);
    }
  }
}
