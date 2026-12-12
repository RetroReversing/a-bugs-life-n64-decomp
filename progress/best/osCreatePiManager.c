/* adapted from similar verified C in osCreatePiManager in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 osPiIsInitialized;
extern void *D_8008D6C4, *osPiCommandQueue, *__osPiEventQueue, *D_8008D6D0, *D_8008D6D4, *D_8008D6D8;
extern s32 D_8008D700;
extern u8 gGameState[], gOrderState[];
extern u8 D_80090700[], D_800918B0[], D_800918C8[], D_801C22F8[];
extern void __osDevMgrMain(void), func_80077040(void), osEPiRawStartDma(void), piCaptureBusTiming(void);
extern s32 func_80076D60(s32), func_80076F40(void), func_8006ED80(void), func_8006EDA0(s32);
extern s32 osCreateMesgQueue(void *, void *, s32), osCreateThread(void *, s32, void (*)(void), void *, void *, s32), osStartThread(void *), osSetEventMesg(s32, void *, s32), osSetThreadPri(s32, s32);

/* Starts the PI manager once: saves the PI timing, creates the command and event queues,
 * the PI access queue, and the dev manager thread at priority pri. */
void osCreatePiManager(s32 pri, void *cmdQueue, void *cmdBuf, s32 cmdMsgCnt) {
    s32 *initialized = &osPiIsInitialized;
    s32 prevPri, savedMask, restorePri;
    void *eventQueue, *thread;

    if (*initialized) return;
    piCaptureBusTiming();
    osCreateMesgQueue(cmdQueue, cmdBuf, cmdMsgCnt);
    eventQueue = D_800918B0;
    osCreateMesgQueue(eventQueue, D_800918C8, 1);
    if (D_8008D700 == 0) func_80076F40();
    osSetEventMesg(8, eventQueue, 0x22222222);
    restorePri = -1;
    prevPri = func_80076D60(0);
    if (prevPri < pri) {
        restorePri = prevPri;
        osSetThreadPri(0, pri);
    }
    savedMask = func_8006ED80();
    thread = D_80090700;
    *initialized = 1;
    D_8008D6D0 = gOrderState + 0x87A8;
    D_8008D6D4 = func_80077040;
    D_8008D6D8 = osEPiRawStartDma;
    __osPiEventQueue = eventQueue;
    D_8008D6C4 = thread;
    osPiCommandQueue = cmdQueue;
    osCreateThread(thread, 0, __osDevMgrMain, initialized, gGameState + 0x57B0, pri);
    osStartThread(thread);
    func_8006EDA0(savedMask);
    if (restorePri != -1) osSetThreadPri(0, restorePri);
}
