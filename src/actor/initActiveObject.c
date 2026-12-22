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

extern char D_80086BDC[];
extern s32 D_80086F40;
extern u8 D_80092D08[];
extern u8 D_801E1A2F[];

/* Initialises an active object from its level spawn record: copies position and type, scales the spawn position by 32, picks the sprite and flags, and zeroes the motion state. */ void initActiveObject(void *arg0) {
    s32 temp_a0;
    s32 temp_v1_2;
    void *spawn;
    void *temp;

    temp = (*(void **)((s8 *)arg0 + 0x80));
    spawn = temp;
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) (*(u8 *)((s8 *)spawn + 0xC));
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s32 *)((s8 *)spawn + 0)) << 5);
    (*(s32 *)((s8 *)arg0 + 8)) = (s32) ((*(s32 *)((s8 *)spawn + 4)) << 5);
    (*(s32 *)((s8 *)arg0 + 0xC)) = (s32) ((*(s32 *)((s8 *)spawn + 8)) << 5);
    (*(s32 *)((s8 *)arg0 + 0x70)) = (s32) *(s32 *)(D_80086BDC + ((*(u8 *)((s8 *)spawn + 0xD)) * 4));
    (*(s16 *)((s8 *)arg0 + 0x6E)) = (s16) (*(u8 *)((s8 *)spawn + 0x10));
    (*(u16 *)((s8 *)arg0 + 0x5C)) = (u16) (*(u16 *)((s8 *)spawn + 0x12));
    (*(s16 *)((s8 *)arg0 + 0x62)) = (s16) ((*(u8 *)((s8 *)spawn + 0x11)) * 2);
    if ((*(u16 *)((s8 *)arg0 + 0x5C)) & 0x20) {
        (*(s16 *)((s8 *)arg0 + 0x62)) = 0xC6;
        (*(s32 *)((s8 *)arg0 + 4)) = (s32) (*(s32 *)((s8 *)spawn + 0));
        (*(s32 *)((s8 *)arg0 + 8)) = (s32) (*(s32 *)((s8 *)spawn + 4));
        (*(s32 *)((s8 *)arg0 + 0xC)) = (s32) (*(s32 *)((s8 *)spawn + 8));
    }
    if ((*(s16 *)((s8 *)arg0 + 0x62)) == 0xC8) {
        if ((u8) *((*(u8 *) D_801E1A2F + D_80092D08) + (((*(s32 *)((s8 *)arg0 + 0)) * 5))) < 0x40U) {
            *((*(u8 *) D_801E1A2F + D_80092D08) + (((*(s32 *)((s8 *)arg0 + 0)) * 5))) = 0x40;
        }
        (*(s16 *)((s8 *)arg0 + 0x62)) = (s16) (*(((*(s32 *)((s8 *)arg0 + 0)) * 5) + *(u8 *) D_801E1A2F + D_80092D08) * 8);
    }
    (*(s32 *)((s8 *)arg0 + 0x10)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x14)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x18)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x1C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x24)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x40)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x44)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x28)) = (s32) (*(s32 *)((s8 *)arg0 + 4));
    (*(s32 *)((s8 *)arg0 + 0x2C)) = ((s32) (*(s32 *)((s8 *)arg0 + 8)));
    (*(s32 *)((s8 *)arg0 + 0x30)) = (s32) (*(s32 *)((s8 *)arg0 + 0xC));
    (*(s32 *)((s8 *)arg0 + 0x34)) = (s32) (*(s32 *)((s8 *)arg0 + 4));
    (*(s32 *)((s8 *)arg0 + 0x38)) = (s32) (*(s32 *)((s8 *)arg0 + 8));
    (*(s32 *)((s8 *)arg0 + 0x3C)) = ((s32) (*(s32 *)((s8 *)arg0 + 0xC)));
    (*(s32 *)((s8 *)arg0 + 0x4C)) = (s32) D_80086F40;
    (*(s16 *)((s8 *)arg0 + 0x5E)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x60)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x6C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x50)) = 0x80000000;
    if ((*(u16 *)((s8 *)arg0 + 0x5C)) & 0x20) {
        (*(s8 *)((s8 *)spawn + 0x18)) = 0;
        (*(s8 *)((s8 *)spawn + 0xE)) = (s8) ((*(u8 *)((s8 *)spawn + 0xF)) & 0xF);
        temp_v1_2 = (*(u8 *)((s8 *)spawn + 0xD));
        (*(s32 *)((s8 *)arg0 + 0x40)) = (s32) temp_v1_2;
        if ((s32) temp_v1_2 >= 3) {
            (*(s32 *)((s8 *)arg0 + 0x20)) = -0x5B0;
        } else {
            (*(s32 *)((s8 *)arg0 + 0x20)) = -0x680;
        }
        (*(s32 *)((s8 *)arg0 + 0x50)) = (s32) (((*(s32 *)((s8 *)arg0 + 8)) - 0x3200) & ~1);
    }
    if ((*(u8 *)((s8 *)spawn + 0x11)) == 0x64) {
        temp_a0 = (*(s32 *)((s8 *)arg0 + 0));
        if (((u8) *(D_80092D08 + ((temp_a0 * 5) + *(u8 *) D_801E1A2F)) >= 0x64U)) {
            if ((temp_a0 != 0xF)) {
                (*(u16 *)((s8 *)arg0 + 0x5C)) &= 0xFFFD;
            }
        }
    }
}

