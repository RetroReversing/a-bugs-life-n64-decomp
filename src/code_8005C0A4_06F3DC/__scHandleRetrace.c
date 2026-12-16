#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to __scHandleRetrace in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRetrace in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK __scAppendList(void *, s32);                /* extern */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scYield(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

typedef struct { unsigned char pad[636]; int value; } __repair_field_27C;
/* Handles a retrace: counts the frame, drains the retrace message queue, runs the scheduler, then notifies every registered client. */ void __scHandleRetrace(void *sched) {
    s32 msg;
    s32 cmd1;
    s32 cmd2;
    s32 flags;
    void *mq;
    void *node;

    cmd1 = 0;
    cmd2 = 0;
    ((__repair_field_27C *)sched)->value = (s32) (((__repair_field_27C *)sched)->value + 1);
    while (osRecvMesg((mq = sched + 0x78), &msg, 0) != -1) {
        __scAppendList(sched, msg);
        mq = sched + 0x78;
    }
    if (M2C_FIELD(sched, s32 *, 0x280) != 0) {
        if (M2C_FIELD(sched, s32 *, 0x274) != 0) {
            __scYield(sched);
        } else {
            goto block_7;
        }
    } else {
block_7:
        flags = (M2C_FIELD(sched, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(sched, s32 *, 0x278) == 0) {
            flags |= 1;
        }
        if (__scSchedule(sched, &cmd1, &cmd2, flags) != flags) {
            __scExec(sched, cmd1, cmd2);
        }
    }
    node = M2C_FIELD(sched, void **, 0x260);
    if (node != NULL) {
        do {
            osSendMesg(M2C_FIELD(node, s32 *, 4), sched, 0);
            node = M2C_FIELD(node, void **, 0);
        } while (node != NULL);
    }
}

