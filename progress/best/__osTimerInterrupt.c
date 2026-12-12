/* identical to __osTimerInterrupt in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;

extern OSTimer *D_8008D680;
extern u32 D_801BE0FC;
extern s32 osSendMesg(OSMesgQueue *, OSMesg, s32);
extern void __osSetTimerIntr(OSTime);
extern void func_80075D80(u32);
extern u32 func_80075640(void);
extern OSTime func_80034530(OSTimer *);

void __osTimerInterrupt(void) {
    OSTimer* t;
    u32 count;
    u32 elapsed_cycles;

    if (D_8008D680->next == D_8008D680) {
        return;
    }
    for (;;) {
        t = D_8008D680->next;

        if (t == D_8008D680) {
            func_80075D80(0);
            D_801BE0FC = 0;
            break;
        }

        count = func_80075640();
        elapsed_cycles = count - D_801BE0FC;
        D_801BE0FC = count;

        if (elapsed_cycles < t->value) {
            t->value -= elapsed_cycles;
            __osSetTimerIntr(t->value);
            break;
        }

        t->prev->next = t->next;
        t->next->prev = t->prev;
        t->next = 0;
        t->prev = 0;

        if (t->mq != 0) {
            osSendMesg(t->mq, t->msg, 0);
        }

        if (t->interval != 0) {
            t->value = t->interval;
            func_80034530(t);
        }
    }
}
