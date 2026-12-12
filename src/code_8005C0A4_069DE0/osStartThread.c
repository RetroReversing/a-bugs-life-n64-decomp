#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

extern OSThread *D_8008C810;
extern OSThread *D_8008C808;
u32 func_8006ED80(void);
void func_8006EDA0(u32);
void func_800731C4(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void func_80073324(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void osStartThread(OSThread *thread) {
    register u32 saved_int_mask = func_8006ED80();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&D_8008C808, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &D_8008C808) {
                thread->state = (1 << 1);
                __osEnqueueThread(&D_8008C808, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&D_8008C808, __osPopThread(thread->queue));
            }
            break;
    }

    if (D_8008C810 == 0) {
        func_80073324();
    } else if (D_8008C810->priority < D_8008C808->priority) {
        D_8008C810->state = (1 << 1);
        func_800731C4(&D_8008C808);
    }

    func_8006EDA0(saved_int_mask);
}

