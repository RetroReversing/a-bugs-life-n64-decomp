#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct OSClient {
    struct OSClient* next;
    void* msgQ;
} OSClient;
typedef struct OSSched {
    u8 pad0[0x20];
    s16 prenmiMsg[0x10];
    u8 interruptQ[0x220];
    OSClient* clientList;
} OSSched;
extern s32 osRecvMesg(void*, void*, s32);
extern s32 osSendMesg(void*, void*, s32);
extern void __scHandleRetrace(OSSched*);
extern void __scHandleRSP(OSSched*);
extern void __scHandleRDP(OSSched*);

/* Scheduler thread loop: waits for retrace, RSP and RDP messages and dispatches each to its handler; on a frame-done message it notifies every registered client. */
void __scMain(void* schedArg) {
    s32 msg;
    OSSched* sched = (OSSched*)schedArg;
    OSClient* client;

    while (1) {
        osRecvMesg((u8*)sched + 0x40, &msg, 1);
        switch (msg) {
        case 0x29A:
            __scHandleRetrace(sched);
            break;
        case 0x29B:
            __scHandleRSP(sched);
            break;
        case 0x29C:
            __scHandleRDP(sched);
            break;
        case 0x29D:
            for (client = *(OSClient**)((u8*)sched + 0x260); client != 0; client = client->next) {
                osSendMesg(client->msgQ, (u8*)sched + 0x20, 0);
            }
            break;
        }
    }
}
