#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osTimerList;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer into the sorted timer list __osTimerList (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so timer->value is made
 * relative to the entries before it. Returns the relative delay stored in timer. Interrupts
 * are masked around the list update. */
OSTime __osInsertTimer(OSTimer *timer) {
    OSTimer *cur;
    OSTime rel;
    u32 savedMask = __osDisableInt();

    cur = __osTimerList->next;
    rel = timer->value;
    for (; cur != __osTimerList && rel > cur->value; cur = cur->next) {
        rel -= cur->value;
    }

    timer->value = rel;

    if (cur != __osTimerList) {
        cur->value -= rel;
    }

    timer->next = cur;
    timer->prev = cur->prev;
    cur->prev->next = timer;
    cur->prev = timer;
    __osRestoreInt(savedMask);
    return rel;
}

