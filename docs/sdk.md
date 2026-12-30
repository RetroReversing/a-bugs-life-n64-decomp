# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 101: [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]"), [guScale](../src/libultra/guScale.c "[[guScale]]"), [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]"), [guRotate](../src/libultra/guRotate.c "[[guRotate]]"), [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]"), … | 19,960 bytes |
| decompals/ultralib e24c836796df |  | 30: `osMotorInit`, `__osContRamRead`, `__osPackRamReadData`, `osPfsFindFile`, `guPerspectiveF`, … | 15,720 bytes |
| naudio |  | 25: [alInit](../src/audio/alInit.c "[[alInit]]"), [alClose](../src/audio/alClose.c "[[alClose]]"), [alLink](../src/audio/alLink.c "[[alLink]]"), [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]"), [\_freePVoice](../src/audio/_freePVoice.c "[[_freePVoice]]"), … | 7,740 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `readCop0Status`, `__osRestoreInt`, `func_80071160`, `func_80071180`, `__osGetCount`, … | 364 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 7: `guNormalize`, `__osLeoInterrupt`, `__osTimerServicesInit`, `func_80078AA0`, `alSynSetPitch`, … | 2,680 bytes |
| libultra handwritten assembly |  | 7: `func_80072B60`, `func_80072B70`, `func_800730D4`, `__osEnqueueAndYield`, `dispatchNextThread`, … | 2,452 bytes |
| libc |  | 3: [strcpy](../src/util/strcpy.c "[[strcpy]]"), [\_frexpf](../src/math/_frexpf.c "[[_frexpf]]"), [\_ldexpf](../src/math/_ldexpf.c "[[_ldexpf]]") | 328 bytes |
| libultra C library | libultra 2.0J–2.0L | 2: `func_8007DA80`, `func_8007DBA0` | 540 bytes |
| N64 C runtime |  | 1: `unsignedDivMod64` | 1,596 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra 2.0D |  | 1: `func_80070F40` | 528 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x800078D4` | `readCop0Status` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x8000C204` | [strcpy](../src/util/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x8006E020` | `unsignedDivMod64` | `__udivmoddi4` | N64 C runtime |  | Exact bytes |
| `0x8006E660` | [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]") | `guScaleF` | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8006E6C0` | [guScale](../src/libultra/guScale.c "[[guScale]]") | `guScale` | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x8006E740` | [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]") | `guRotateF` | libultra | Builds a floating-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006E89C` | [guRotate](../src/libultra/guRotate.c "[[guRotate]]") | `guRotate` | libultra | Builds a fixed-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006EA20` | [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]") | `guMtxF2L` | libultra | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Its name |
| `0x8006EAB8` | [guMtxL2F](../src/libultra/guMtxL2F.c "[[guMtxL2F]]") | `guMtxL2F` | libultra | Converts a fixed-point Mtx to a floating-point matrix. | Its name |
| `0x8006EB60` | [guMtxIdentF](../src/libultra/guMtxIdentF.c "[[guMtxIdentF]]") | `guMtxIdentF` | libultra | Sets a floating-point matrix to the identity. | Its name |
| `0x8006EBB0` | [guMtxIdent](../src/libultra/guMtxIdent.c "[[guMtxIdent]]") | `guMtxIdent` | libultra | Sets a fixed-point matrix to the identity. | Its name |
| `0x8006ECA0` | [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8006ED80` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x8006EDA0` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x8006EDE0` | [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8006EF00` | [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8006F0A0` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8006F0E0` | [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x8006F1A0` | [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x8006F2E0` | [osPiGetCmdQueue](../src/libultra/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x8006F680` | `osMotorInit` | `osMotorInit` | decompals/ultralib e24c836796df | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Exact bytes |
| `0x8006FC60` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x8006FE94` | `__osPackRamReadData` | `__osPackRamReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read Controller Pak memory. | Exact bytes |
| `0x80070040` | [\_\_osPfsGetStatus](../src/libultra/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x80070120` | [\_\_osPfsRequestOneChannel](../src/libultra/__osPfsRequestOneChannel.c "[[__osPfsRequestOneChannel]]") | `__osPfsRequestOneChannel` | libultra | Builds the joybus query for one channel's Controller Pak status. | Its name |
| `0x800701B0` | [\_\_osPfsGetOneChannelData](../src/libultra/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x80070288` | [\_\_osContDataCrc](../src/libultra/__osContDataCrc.c "[[__osContDataCrc]]") | `__osContDataCrc` | libultra | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Its name |
| `0x80070300` | [osPfsRepairId](../src/libultra/osPfsRepairId.c "[[osPfsRepairId]]") | `osPfsRepairId` | libultra | Repairs a Controller Pak's ID area from its backup copies. | Its name |
| `0x800704C0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80070660` | [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80070900` | [\_\_osDequeueThread](../src/libultra/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x80070940` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x800709E0` | [osContStartReadData](../src/libultra/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x80070A68` | [osContGetReadData](../src/libultra/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x80070B04` | [\_\_osPackReadData](../src/libultra/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x80070BC0` | `guPerspectiveF` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x80070D70` | `guPerspective` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x80070F40` | `func_80070F40` | `osInitialize` | libultra 2.0D |  | Exact bytes |
| `0x80071160` | `func_80071160` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80071180` | `func_80071180` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x800711A0` | `guNormalize` | `guNormalize` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x80071260` | [\_\_osSumcalc](../src/libultra/__osSumcalc.c "[[__osSumcalc]]") | `__osSumcalc` | libultra | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Its name |
| `0x80071298` | [\_\_osIdCheckSum](../src/libultra/__osIdCheckSum.c "[[__osIdCheckSum]]") | `__osIdCheckSum` | libultra | Computes the two checksums of a Controller Pak ID block. | Its name |
| `0x800712DC` | `__osRepairPackId` | `__osRepairPackId` | decompals/ultralib e24c836796df | Rewrites a damaged Controller Pak ID block. | Exact bytes |
| `0x800715BC` | `__osCheckPackId` | `__osCheckPackId` | decompals/ultralib e24c836796df | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Exact bytes |
| `0x80071720` | `__osGetId` | `__osGetId` | decompals/ultralib e24c836796df | Reads and validates the Controller Pak's ID block, repairing it if needed. | Exact bytes |
| `0x80071900` | [\_\_osCheckId](../src/libultra/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x800719C4` | `__osPfsRWInode` | `__osPfsRWInode` | decompals/ultralib e24c836796df | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x80071C9C` | [\_\_osPfsSelectBank](../src/libultra/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80071D00` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80071D80` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x80072110` | [\_\_osPfsDeclearPage](../src/libultra/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]") | `__osPfsDeclearPage` | libultra | Marks a Controller Pak file's pages free. | Its name |
| `0x800722DC` | [\_\_osClearPage](../src/libultra/__osClearPage.c "[[__osClearPage]]") | `__osClearPage` | libultra | Fills Controller Pak pages with a value, used when formatting or freeing them. | Its name |
| `0x80072380` | [guMtxCatL](../src/libultra/guMtxCatL.c "[[guMtxCatL]]") | `guMtxCatL` | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x800723F4` | [guMtxXFML](../src/libultra/guMtxXFML.c "[[guMtxXFML]]") | `guMtxXFML` | libultra | Transforms a point by a fixed-point matrix. | Its name |
| `0x80072480` | [guMtxCatF](../src/libultra/guMtxCatF.c "[[guMtxCatF]]") | `guMtxCatF` | libultra | Multiplies two floating-point 4x4 matrices. | Its name |
| `0x8007255C` | [guMtxXFMF](../src/libultra/guMtxXFMF.c "[[guMtxXFMF]]") | `guMtxXFMF` | libultra | Transforms a point by a floating-point matrix. | Its name |
| `0x80072620` | [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]") | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x80072920` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x80072B60` | `func_80072B60` | `__osExceptionPreamble` | libultra handwritten assembly |  | Exact bytes |
| `0x80072B70` | `func_80072B70` | `__osException` | libultra handwritten assembly |  | Exact bytes |
| `0x800730D4` | `func_800730D4` | `send_mesg` | libultra handwritten assembly |  | Exact bytes |
| `0x800731C4` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra handwritten assembly | Saves the running thread's context, queues it and dispatches the next thread. | Exact bytes |
| `0x800732CC` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x80073314` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80073324` | `dispatchNextThread` | `__osDispatchThread` | libultra handwritten assembly |  | Exact bytes |
| `0x800734A0` | `func_800734A0` | `__osCleanupThread` | libultra handwritten assembly |  | Exact bytes |
| `0x800734C0` | `__osLeoInterrupt` | `__osLeoInterrupt` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Handles a 64DD interrupt, moving sector data and signalling the driver. | Exact bytes |
| `0x800739CC` | [\_\_osLeoAbnormalResume](../src/libultra/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") | `__osLeoAbnormalResume` | libultra | Recovers the 64DD drive after an abnormal interrupt. | Its name |
| `0x80073A9C` | [\_\_osLeoResume](../src/libultra/__osLeoResume.c "[[__osLeoResume]]") | `__osLeoResume` | libultra | Resumes 64DD transfers after an interrupt. | Its name |
| `0x80073B60` | [osEPiRawStartDma](../src/libultra/osEPiRawStartDma.c "[[osEPiRawStartDma]]") | `osEPiRawStartDma` | libultra | Starts a PI DMA through the given handle directly, setting its domain timings, without the PI manager. | Its name |
| `0x80073D40` | `osSetIntMask` | `osSetIntMask` | libultra handwritten assembly | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x80073DE0` | [guTranslateF](../src/libultra/guTranslateF.c "[[guTranslateF]]") | `guTranslateF` | libultra | Builds a floating-point translation matrix. | Its name |
| `0x80073E34` | [guTranslate](../src/libultra/guTranslate.c "[[guTranslate]]") | `guTranslate` | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x80073EC0` | `osLeoDiskInit` | `osLeoDiskInit` | decompals/ultralib e24c836796df | Initialises and returns the PI handle for the 64DD disk drive. | Exact bytes |
| `0x80073FC0` | [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]") | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x800740A0` | [osCreateScheduler](../src/libultra/osCreateScheduler.c "[[osCreateScheduler]]") | `osCreateScheduler` | libultra | Creates the sample scheduler thread that coordinates graphics and audio RSP tasks with retrace interrupts. | Its name |
| `0x800741E8` | [osScAddClient](../src/libultra/osScAddClient.c "[[osScAddClient]]") | `osScAddClient` | libultra | Registers a client with the scheduler to receive retrace and pre-NMI messages on its queue. | Its name |
| `0x80074240` | [osScRemoveClient](../src/libultra/osScRemoveClient.c "[[osScRemoveClient]]") | `osScRemoveClient` | libultra | Unregisters a client from the scheduler's retrace notifications. | Its name |
| `0x800742D8` | [\_\_scMain](../src/libultra/__scMain.c "[[__scMain]]") | `__scMain` | libultra | Main loop of the scheduler thread (sched.c): waits for retrace, RSP and RDP events and dispatches them. | Its name |
| `0x800743DC` | [\_\_scHandleRetrace](../src/libultra/__scHandleRetrace.c "[[__scHandleRetrace]]") | `__scHandleRetrace` | libultra | Scheduler handler for vertical retrace: pulls new tasks, starts work and notifies client threads of the retrace. | Its name |
| `0x800744DC` | [\_\_scHandleRSP](../src/libultra/__scHandleRSP.c "[[__scHandleRSP]]") | `__scHandleRSP` | libultra | Scheduler handler for the RSP-done interrupt: completes or resumes yielded tasks and schedules the next. | Its name |
| `0x800745EC` | [\_\_scHandleRDP](../src/libultra/__scHandleRDP.c "[[__scHandleRDP]]") | `__scHandleRDP` | libultra | Scheduler handler for the RDP-done interrupt: finishes the graphics task and schedules the next work. | Its name |
| `0x800746CC` | [\_\_scTaskReady](../src/libultra/__scTaskReady.c "[[__scTaskReady]]") | `__scTaskReady` | libultra | Scheduler helper: returns whether a task's framebuffer is free so it can run (not still on screen). | Its name |
| `0x800747D0` | [\_\_scAppendList](../src/libultra/__scAppendList.c "[[__scAppendList]]") | `__scAppendList` | libultra | Scheduler helper: appends a task to the audio or graphics queue it belongs to. | Its name |
| `0x8007487C` | `__scExec` | `__scExec` | decompals/ultralib e24c836796df | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Exact bytes |
| `0x800749B0` | [\_\_scYield](../src/libultra/__scYield.c "[[__scYield]]") | `__scYield` | libultra | Scheduler helper: asks the running graphics task on the RSP to yield so an audio task can run. | Its name |
| `0x800749E8` | [\_\_scSchedule](../src/libultra/__scSchedule.c "[[__scSchedule]]") | `__scSchedule` | libultra | Scheduler helper: picks the next audio and graphics tasks that can run given which units are free. | Its name |
| `0x80074C00` | [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80074C60` | [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x80074E6C` | [osSpTaskStartGo](../src/libultra/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x80074EA0` | [\_\_osSpDeviceBusy](../src/libultra/__osSpDeviceBusy.c "[[__osSpDeviceBusy]]") | `__osSpDeviceBusy` | libultra | Returns whether the RSP's DMA is busy. | Its name |
| `0x80074EC0` | [osSpTaskYielded](../src/libultra/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x80074F20` | [\_\_osSpGetStatus](../src/libultra/__osSpGetStatus.c "[[__osSpGetStatus]]") | `__osSpGetStatus` | libultra | Reads the RSP status register. | Its name |
| `0x80074F40` | [\_\_osSpSetPc](../src/libultra/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x80074F80` | [\_\_osSpSetStatus](../src/libultra/__osSpSetStatus.c "[[__osSpSetStatus]]") | `__osSpSetStatus` | libultra | Writes the RSP status register. | Its name |
| `0x80074FC0` | [osDpSetNextBuffer](../src/libultra/osDpSetNextBuffer.c "[[osDpSetNextBuffer]]") | `osDpSetNextBuffer` | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x80075080` | [osViBlack](../src/libultra/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x800750E0` | [sinf](../src/math/sinf.c "[[sinf]]") | `sinf` | libultra | Returns the single-precision sine of an angle in radians. | Its name |
| `0x800752C0` | [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x80075300` | [\_\_osSiRawStartDma](../src/libultra/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x800753E0` | [osSetEventMesg](../src/libultra/osSetEventMesg.c "[[osSetEventMesg]]") | `osSetEventMesg` | libultra | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Its name |
| `0x80075500` | [osPiRawReadIo](../src/libultra/osPiRawReadIo.c "[[osPiRawReadIo]]") | `osPiRawReadIo` | libultra | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Its name |
| `0x800755A0` | [osContStartQuery](../src/libultra/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x80075620` | [osContGetQuery](../src/libultra/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x80075640` | `__osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80075660` | [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x800756C0` | `osContInit` | `osContInit` | decompals/ultralib e24c836796df | Initialises the serial interface and controllers, reporting which are present. | Exact bytes |
| `0x80075910` | [\_\_osPackRequestData](../src/libultra/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x800759E0` | [osSetTimer](../src/libultra/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x80075A80` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x80075AD4` | `__osTimerInterrupt` | `__osTimerInterrupt` | decompals/ultralib e24c836796df | Handles the timer interrupt: fires expired timers and schedules the next. | Exact bytes |
| `0x80075C10` | [\_\_osSetTimerIntr](../src/libultra/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x80075C70` | [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x80075D80` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80075DA0` | [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x80075EE0` | [\_\_osSpRawStartDma](../src/libultra/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80075FE0` | [osPfsIsPlug](../src/libultra/osPfsIsPlug.c "[[osPfsIsPlug]]") | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x8007615C` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80076200` | [\_\_osContGetInitData](../src/libultra/__osContGetInitData.c "[[__osContGetInitData]]") | `__osContGetInitData` | libultra | Reads which controllers are present and their status from the last controller query. | Its name |
| `0x800762C0` | `osPfsNumFiles` | `osPfsNumFiles` | decompals/ultralib e24c836796df | Reports the maximum and used number of notes on the Controller Pak. | Exact bytes |
| `0x800763E0` | [osPfsDeleteFile](../src/libultra/osPfsDeleteFile.c "[[osPfsDeleteFile]]") | `osPfsDeleteFile` | libultra | Deletes a Controller Pak note and frees its pages. | Its name |
| `0x8007660C` | `__osPfsReleasePages` | `__osPfsReleasePages` | decompals/ultralib e24c836796df | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x800767AC` | `__osBlockSum` | `__osBlockSum` | decompals/ultralib e24c836796df | Computes the checksum of a Controller Pak page. | Exact bytes |
| `0x80076880` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x80076940` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x800769C0` | `func_800769C0` | `osMapTLBRdb` | libultra handwritten assembly |  | Exact bytes |
| `0x80076A20` | [osCreateViManager](../src/libultra/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x80076BB8` | [viMgrMain](../src/libultra/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x80076D60` | [osGetThreadPri](../src/libultra/osGetThreadPri.c "[[osGetThreadPri]]") | `osGetThreadPri` | libultra | Returns the priority of the given thread, or of the running thread when passed NULL. | Its name |
| `0x80076DA0` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x80077120` | `osCartRomInit` | `osCartRomInit` | decompals/ultralib e24c836796df | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x80077200` | `__osDevMgrMain` | `__osDevMgrMain` | decompals/ultralib e24c836796df | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Exact bytes |
| `0x800775C0` | [\_\_osSetGlobalIntMask](../src/libultra/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80077600` | [osYieldThread](../src/libultra/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x80077860` | [osViSwapBuffer](../src/libultra/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x800778C0` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80077AE0` | `__osPackRamWriteData` | `__osPackRamWriteData` | decompals/ultralib e24c836796df | Builds the joybus command block to write Controller Pak memory. | Exact bytes |
| `0x80077C80` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x800780C0` | [osSetThreadPri](../src/libultra/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x800781A0` | [osPfsInitPak](../src/libultra/osPfsInitPak.c "[[osPfsInitPak]]") | `osPfsInitPak` | libultra | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Its name |
| `0x80078380` | `osPfsChecker` | `osPfsChecker` | decompals/ultralib e24c836796df | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Exact bytes |
| `0x80078AA0` | `func_80078AA0` | `osViSetXScale` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80078B80` | [osViSetYScale](../src/libultra/osViSetYScale.c "[[osViSetYScale]]") | `osViSetYScale` | libultra | Sets the vertical scale factor of the displayed image. | Its name |
| `0x80078BE0` | [osVirtualToPhysical](../src/libultra/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x80078C40` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x80078D00` | [osPfsFreeBlocks](../src/libultra/osPfsFreeBlocks.c "[[osPfsFreeBlocks]]") | `osPfsFreeBlocks` | libultra | Returns the number of free bytes on the Controller Pak. | Its name |
| `0x80078FC0` | [osGetTime](../src/libultra/osGetTime.c "[[osGetTime]]") | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x80079060` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80079380` | [cosf](../src/libultra/cosf.c "[[cosf]]") | `cosf` | libultra | Returns the single-precision cosine of an angle in radians. | Its name |
| `0x8007CC00` | [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x8007CDE0` | [alInit](../src/audio/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8007CE0C` | [alClose](../src/audio/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8007CE3C` | [alLink](../src/audio/alLink.c "[[alLink]]") | `alLink` | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x8007CE5C` | [alUnlink](../src/audio/alUnlink.c "[[alUnlink]]") | `alUnlink` | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x8007CEA0` | `alSynSetFXMix` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x8007CF40` | `alSynAddPlayer` | `alSynAddPlayer` | decompals/ultralib e24c836796df | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Exact bytes |
| `0x8007CFA0` | [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x8007D020` | [alSynSetVol](../src/libaudio/alSynSetVol.c "[[alSynSetVol]]") | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8007D0E0` | [alSynStartVoice](../src/libaudio/alSynStartVoice.c "[[alSynStartVoice]]") | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8007D180` | `alSynSetPitch` | `alSynSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x8007D240` | [alSynNew](../src/libaudio/alSynNew.c "[[alSynNew]]") | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8007D50C` | [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]") | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8007D754` | [\_freePVoice](../src/audio/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8007D8E0` | `alSavePull` | `alSavePull` | decompals/ultralib e24c836796df | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8007D9E0` | [alSaveParam](../src/libaudio/alSaveParam.c "[[alSaveParam]]") | `alSaveParam` | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8007DA20` | [alHeapDBAlloc](../src/libaudio/alHeapDBAlloc.c "[[alHeapDBAlloc]]") | `alHeapDBAlloc` | naudio | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Its name |
| `0x8007DA80` | `func_8007DA80` | `alAuxBusPull` | libultra C library |  | Exact bytes |
| `0x8007DBA0` | `func_8007DBA0` | `alMainBusPull` | libultra C library |  | Exact bytes |
| `0x8007DD20` | [alSynAllocFX](../src/libaudio/alSynAllocFX.c "[[alSynAllocFX]]") | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x8007DDC0` | `alEnvmixerPull` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x8007E30C` | [alEnvmixerParam](../src/libaudio/alEnvmixerParam.c "[[alEnvmixerParam]]") | `alEnvmixerParam` | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8007E6E0` | [\_frexpf](../src/math/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x8007E7C0` | [\_ldexpf](../src/math/_ldexpf.c "[[_ldexpf]]") | `_ldexpf` | libc | Multiplies a float by a power of two (ldexp for float). | Its name |
| `0x8007EB00` | [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8007EEC4` | `alFxParamHdl` | `alFxParamHdl` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets a parameter of one section of an effects unit, such as a delay or gain. | Exact bytes |
| `0x8007F0B4` | [\_loadOutputBuffer](../src/libaudio/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007F5AC` | [\_filterBuffer](../src/libaudio/_filterBuffer.c "[[_filterBuffer]]") | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8007F6E0` | [alResamplePull](../src/libaudio/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8007F8CC` | [alResampleParam](../src/libaudio/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8007FA44` | [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8007FEDC` | [alEnvmixerNew](../src/libaudio/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8007FF94` | [alLoadNew](../src/libaudio/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80080044` | [alResampleNew](../src/libaudio/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x800800D0` | [alAuxBusNew](../src/libaudio/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8008012C` | [alMainBusNew](../src/libaudio/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80080188` | [alSaveNew](../src/libaudio/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80080200` | [alSynSetPan](../src/libaudio/alSynSetPan.c "[[alSynSetPan]]") | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x800802A0` | [alAdpcmPull](../src/libaudio/alAdpcmPull.c "[[alAdpcmPull]]") | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x800806E4` | [alRaw16Pull](../src/libaudio/alRaw16Pull.c "[[alRaw16Pull]]") | `alRaw16Pull` | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80080A80` | [alLoadParam](../src/libaudio/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x80080DC0` | [alCopy](../src/libaudio/alCopy.c "[[alCopy]]") | `alCopy` | naudio | Copies a number of bytes from one buffer to another; a simple audio library helper. | Its name |
| `0x80081280` | [osEPiStartDma](../src/libaudio/osEPiStartDma.c "[[osEPiStartDma]]") | `osEPiStartDma` | libultra | Queues a DMA request for a PI handle with the PI manager, which reports completion to the request's message queue. | Its name |
| `0x800816E0` | `osAiSetFrequency` | `osAiSetFrequency` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80081C00` | [alHeapInit](../src/libaudio/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
