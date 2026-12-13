#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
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

M2C_UNK osContGetQuery(M2C_UNK *);                  /* extern */
M2C_UNK osContGetReadData(M2C_UNK *);               /* extern */
M2C_UNK osContStartQuery(M2C_UNK *);                /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern s32 pakReadBusy;
extern s32 controllerPakState;
extern M2C_UNK D_80099338;
extern M2C_UNK pakMesgQueue;
extern M2C_UNK D_801EB988;

/* Polls the controller/pak query when the pak state is not 5: collects any finished read, then starts a new controller query and waits for its reply. */ void func_800145B8(void) {
    M2C_UNK queueMsg;

    if (controllerPakState != 5) {
        if (pakReadBusy != 0) {
            osRecvMesg(&pakMesgQueue, &queueMsg, 1);
            osContGetReadData(&D_801EB988);
            pakReadBusy = 0;
        }
        osContStartQuery(&pakMesgQueue);
        osRecvMesg(&pakMesgQueue, &queueMsg, 1);
        osContGetQuery(&D_80099338);
    }
}

