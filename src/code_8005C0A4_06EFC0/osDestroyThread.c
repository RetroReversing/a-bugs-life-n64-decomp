#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8003E0B0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 dispatchNextThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *activeThreadQueue;
extern void *__osRunningThread;

typedef struct OSThread
{
  u8 pad00[4];
  s32 priority;
  void *queue;
  struct OSThread *next;
  u16 state;
} OSThread;

/* Removes a thread (the running thread when arg is NULL) from the thread list and the
 * run queue, then restores the interrupt level saved on entry. The running thread is
 * cleared when it is destroyed. */
/* Removes a thread (the running thread when thread is NULL) from activeThreadQueue and its run queue, then dispatches if it was running and restores the saved interrupt level. */ void osDestroyThread(void *thread)
{
  s32 savedInt;
  OSThread *target;
  OSThread *prevThread;
  OSThread *walk;

  target = thread;
  savedInt = __osDisableInt();
  if (thread == NULL)
  {
    target = __osRunningThread;
  }
  else if (((OSThread *)target)->state != 1)
  {
    __osDequeueThread(((OSThread *)target)->queue, target);
  }

  if (activeThreadQueue == target)
  {
    activeThreadQueue = ((OSThread *)target)->next;
    goto done;
  }
  goto walk;
unlink:
  prevThread->next = ((OSThread *)target)->next;
  goto done;
walk:
  prevThread = activeThreadQueue;
  walk = prevThread->next;
  if (walk != NULL)
  {
    do
    {
      if (walk == target)
      {
        goto unlink;
      }
      prevThread = walk;
      walk = walk->next;
    }
    while (walk != NULL);
  }
done:
  if (target == __osRunningThread)
  {
    dispatchNextThread();
  }
  __osRestoreInt(savedInt);
}

