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

M2C_UNK finishTextureSlots(void *, void **, s32, void **); /* extern */
extern void *D_8008AAE8;
extern void *spriteInfoTable;
extern void *D_801C47BC;
extern void *D_801C47C0;
extern void *D_801C47C4;
extern void *D_801C47C8;
extern void *D_801C47CC;
extern void *D_801C47D0;
extern void *D_801C47D4;
extern void *D_801C47D8;
extern void *D_801C47DC;
extern void *D_801C47E0;
extern void *D_801C47E4;
extern void *D_801C47E8;
extern void *D_801C47EC;
extern void *D_801C47F0;
extern void *D_801C47F4;
extern void *D_801C47F8;
extern void *D_801C47FC;
extern void *D_801C4800;
extern s32 D_801C489C;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 w[4]; } __repair_words4;
/* Resets texture info state: clears the words at D_801C489C, copies the default table from D_8008AAE8 into spriteInfoTable, then adjusts the +6 field of the listed entries. */ void initTextureInfoTable(void) {
    volatile u64 scratch;
    s32 *var_v0;
    s32 var_a2;
    
    void **var_a1;
    __repair_words4 *var_a2_2;
    void **var_a3;
    void *temp_a0;
    s16 temp;

    var_a2 = 0x7F;
    var_v0 = &D_801C489C;
    for (; var_a2 >= 0; var_a2--, var_v0--) { *var_v0 = 0; }
    var_a3 = &spriteInfoTable;
    var_a2_2 = (__repair_words4 *)&D_8008AAE8;
    do {
        *(__repair_words4 *)var_a3 = *var_a2_2;
        var_a2_2 += 1;
        var_a3 += 4;
    } while (var_a2_2 != (__repair_words4 *)((s8 *)&D_8008AAE8 + 0x1D0));
    *var_a3 = *(void **)var_a2_2;
    /*__repair_loop_weight*/do { var_a2 = 0; } while (0);
    var_a1 = &spriteInfoTable;
    do {
        temp_a0 = *var_a1;
        var_a2 += 1;
        if (temp_a0 != NULL) {
            void *temp;
            temp = (s16) M2C_FIELD(temp_a0, const s16 *, 0);
            M2C_FIELD(temp_a0, s16 *, 4) = temp;
            temp = *var_a1;
            M2C_FIELD(temp, s16 *, 6) = 0;
        }
        var_a1 += 1;
    } while (var_a2 < 0x80);
    finishTextureSlots(temp_a0, var_a1, var_a2, var_a3);
    M2C_FIELD(D_801C47BC, u16 *, 6) = (u16) (M2C_FIELD(D_801C47BC, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47C0, u16 *, 6) = (u16) (M2C_FIELD(D_801C47C0, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47C4, u16 *, 6) = (u16) (M2C_FIELD(D_801C47C4, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47C8, u16 *, 6) = (u16) (M2C_FIELD(D_801C47C8, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47CC, u16 *, 6) = (u16) (M2C_FIELD(D_801C47CC, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47D0, u16 *, 6) = (u16) (M2C_FIELD(D_801C47D0, const u16 *, 6) - 0x40);
    M2C_FIELD(D_801C47D4, u16 *, 6) = (u16) (M2C_FIELD(D_801C47D4, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47D8, u16 *, 6) = (u16) (M2C_FIELD(D_801C47D8, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47DC, u16 *, 6) = (u16) (M2C_FIELD(D_801C47DC, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47E0, u16 *, 6) = (u16) (M2C_FIELD(D_801C47E0, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47E4, u16 *, 6) = (u16) (M2C_FIELD(D_801C47E4, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47E8, u16 *, 6) = (u16) (M2C_FIELD(D_801C47E8, const u16 *, 6) - 0x80);
    M2C_FIELD(D_801C47EC, u16 *, 6) = (u16) (M2C_FIELD(D_801C47EC, const u16 *, 6) - 0xC0);
    M2C_FIELD(D_801C47F0, u16 *, 6) = (u16) (M2C_FIELD(D_801C47F0, const u16 *, 6) - 0xC0);
    M2C_FIELD(D_801C47F4, u16 *, 6) = (u16) (M2C_FIELD(D_801C47F4, const u16 *, 6) - 0xC0);
    M2C_FIELD(D_801C47F8, u16 *, 6) = (u16) (M2C_FIELD(D_801C47F8, const u16 *, 6) - 0xC0);
    M2C_FIELD(D_801C47FC, u16 *, 6) = (u16) (M2C_FIELD(D_801C47FC, const u16 *, 6) - 0xC0);
    M2C_FIELD(D_801C4800, u16 *, 6) = (u16) (M2C_FIELD(D_801C4800, const u16 *, 6) - 0xC0);
}


