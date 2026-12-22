#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008E8BC in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in drainEventQueue in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK handleAudioEvent(s32);                         /* extern */
extern s32 eventReadIndex;
extern s32 eventWriteIndex;
extern s32 eventQueueSize;
extern s32 eventQueueBase;

/* Handles every queued audio event between the read and write indices, wrapping the read index at eventQueueSize. */ /* Handles every queued event between the read and write indices of the ring buffer, wrapping the read index at the queue size. */ void drainEventQueue(void) {
    s32 nextReadIndex;

    if (eventReadIndex != eventWriteIndex) {
        do {
            handleAudioEvent(eventQueueBase + (eventReadIndex * 8));
            nextReadIndex = eventReadIndex + 1;
            eventReadIndex = nextReadIndex;
            if (nextReadIndex == eventQueueSize) {
                eventReadIndex = 0;
            }
        } while (eventReadIndex != eventWriteIndex);
    }
}

