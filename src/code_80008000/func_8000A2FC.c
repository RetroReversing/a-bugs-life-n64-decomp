#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

M2C_UNK func_80008FC8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800091A0();                            /* extern */
M2C_UNK *func_8000C570(M2C_UNK);                    /* extern */
M2C_UNK func_8006730C();                            /* extern */
extern M2C_UNK D_80092E50;
extern s16 D_8009915C;
extern s16 D_8009931C;
extern M2C_UNK D_801C4980;
extern M2C_UNK D_801E1F08;
extern s16 D_801EB4C0;

void func_8000A2FC(void) {
    func_80008FC8(&D_801C4980, 0, 0x100);
    func_80008FC8(&D_80092E50, 0, 0x6270);
    func_80008FC8(&D_801E1F08, 0, 0x8340);
    func_80008FC8(func_8000C570(0), 0, 0x400);
    D_8009931C = 0;
    D_8009915C = 0;
    D_801EB4C0 = 0;
    func_800091A0();
    func_8006730C();
}

