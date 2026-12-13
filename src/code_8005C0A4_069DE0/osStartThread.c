#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to osStartThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *__osRunningThread;
extern OSThread *__osRunQueue;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
void __osEnqueueAndYield(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void dispatchNextThread(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
/* Makes a libultra thread runnable: a stopped thread goes onto the run queue, a thread waiting on a queue is moved to the run queue, and the running thread is preempted if the new head has higher priority. */ void osStartThread(OSThread *thread) {
    register u32 savedIntMask = __osDisableInt();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&__osRunQueue, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &__osRunQueue) {
                thread->state = (1 << 1);
                __osEnqueueThread(&__osRunQueue, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&__osRunQueue, __osPopThread(thread->queue));
            }
            break;
    }

    if (__osRunningThread == 0) {
        dispatchNextThread();
    } else if (__osRunningThread->priority < __osRunQueue->priority) {
        __osRunningThread->state = (1 << 1);
        __osEnqueueAndYield(&__osRunQueue);
    }

    __osRestoreInt(savedIntMask);
}

