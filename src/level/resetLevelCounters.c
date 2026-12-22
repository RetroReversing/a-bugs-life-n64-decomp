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

M2C_UNK fillBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s16 D_80092726;
extern s16 D_80092CE4;
extern s16 D_8009B7F4;
extern s16 D_8009B800;
extern M2C_UNK D_801C53A8;
extern s16 D_801D1A84;
extern s16 D_801D215C;
extern M2C_UNK D_801EA2F0;
extern s16 D_801EA592;
extern s16 D_801EA6BC;

/* Clears the level's state counters and its two work tables (0x80 and 0x200 bytes). */ void resetLevelCounters(void) {
    D_8009B800 = 0;
    D_80092726 = 0;
    D_80092CE4 = 0;
    D_8009B7F4 = 0;
    D_801D1A84 = 0;
    D_801EA592 = 0;
    D_801D215C = 0;
    D_801EA6BC = 0;
    fillBytes(&D_801EA2F0, 0, 0x80);
    fillBytes(&D_801C53A8, 0, 0x200);
}

