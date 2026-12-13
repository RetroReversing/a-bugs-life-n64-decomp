#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

void *allocParam();

/* Stops a voice by queuing a stop event: if the voice has a handler, allocates a parameter block, fills it with event type 0xF and the synth time plus the handler's offset, then sends it to the handler's owner as message 3. */
void alSynStopVoice(void *synth, void *voice) {
    s32 (*handler)(void *, s32, void *);
    s32 eventTime;
    void *stopEvent;
    void *ownerObj;
#ifdef PORT
    s32 handlerOffset;
#endif

    handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
    if (handler != NULL) {
        stopEvent = allocParam();
        if (stopEvent != NULL) {
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            eventTime = *(s32 *)((char *)synth + 0x1C);
            ownerObj = *(void * *)((char *)handler + 0xD8);
#ifdef PORT
            handlerOffset = *(s32 *)((char *)handler + 0xD8);
#endif
            handler = (s32 (*)(void *, s32, void *))0xF;
            *(s16 *)((char *)stopEvent + 8) = 0xF;
            *(s32 *)((char *)stopEvent + 0) = 0;
#ifdef PORT
            eventTime += handlerOffset;
#else
            eventTime += ownerObj;
#endif
            *(s32 *)((char *)stopEvent + 4) = eventTime;
            handler = M2C_FIELD(voice, s32 (**)(void *, s32, void *), 8);
            ownerObj = *(void * *)((char *)handler + 0xC);
            handler = M2C_FIELD(ownerObj, s32 (**)(void *, s32, void *), 8);
            handler(ownerObj, 3, stopEvent);
        }
    }
}
