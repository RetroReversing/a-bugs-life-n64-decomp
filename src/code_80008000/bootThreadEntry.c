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

M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK piCmdQueue;
extern M2C_UNK piCmdBuffer;
extern M2C_UNK initThread;
extern M2C_UNK initBootSystems;

/* Entry point of the boot thread: creates the init thread (which runs initBootSystems),
 * starts the PI manager on it, starts the init thread, then drops this thread's priority to 0
 * and parks in an endless loop. */
void bootThreadEntry(s32 arg0) {
    osCreateThread(&initThread, 4, &initBootSystems, arg0, 0x803FF000, 0xA);
    osCreatePiManager(0x96, &piCmdQueue, &piCmdBuffer, 0x100);
    osStartThread(&initThread);
    osSetThreadPri(0, 0);
loop_1:
    goto loop_1;
}
