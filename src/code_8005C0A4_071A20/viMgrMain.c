#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to viMgrMain in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 D_8008F4E0;
extern u32 D_80092334, D_80091F20;
extern u64 D_80092718;
void *getViNextContext(void);
void __osViSwapContext(void);
u32 __osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits on the retrace message queue, applies the VI context every frame, posts the vertical-retrace message every few frames, and tracks frame counts. */ void viMgrMain(void *arg0) {
    u16 *msgBuf = NULL;
    s32 firstFrame = 0;
    u32 count;
    void *ctx;
    void *queue;

    ctx = arg0;
    D_8008F4E0 = F(getViNextContext(), u16, 2);
    if (!D_8008F4E0) {
        D_8008F4E0 = 1;
    }
    firstFrame = 0;
    queue = ctx;
    for (;;) {
        osRecvMesg(F(queue, s32, 12), &msgBuf, 1);
        switch (*msgBuf) {
        case 13:
            __osViSwapContext();
            if (--D_8008F4E0 == 0) {
                ctx = getViNextContext();
                if (F(ctx, s32, 16)) {
                    osSendMesg(F(ctx, s32, 16), F(ctx, s32, 20), 0);
                }
                D_8008F4E0 = F(ctx, u16, 2);
            }
            D_80092334++;
            if (firstFrame) {
                firstFrame = 0;
                count = __osGetCount();
                D_80092718 = count;
            }
            count = D_80091F20;
            D_80091F20 = __osGetCount();
            count = D_80091F20 - count;
            D_80092718 += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
