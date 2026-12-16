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

s32 setEffectDrawType();
extern char effectTemplateTable[];
extern u8 *effectRandPtr;
extern s32 effectCursor;
extern char itemList[];
extern char D_801EA6E2[];
extern u8 D_801EA6F3[];

/* Takes the next free effect slot from the pool, fills it from effect template templateIdx at the given position and velocity, and returns it. */ void *spawnEffectFromTemplate(s32 posX, s32 posY, s32 posZ, s32 vel0, s32 vel1, s32 vel2, s32 life, s32 templateIdx) {
    s16 tmpSize;
    s16 rawSpeed;
    s32 cursor;
    s32 randSpeed;
    s32 slotOff;
    s8 dirMode;
    u8 *randByte;
    void *tmpl;
    void *effect;

loop_1:
    cursor = effectCursor + 1;
    effectCursor = cursor;
    if (cursor >= 0x40) {
        effectCursor = 0;
    }
    slotOff = effectCursor * 0x38;
    if ((*(D_801EA6F3 + slotOff) & 0x80) && (*(s16 *)(D_801EA6E2 + slotOff) != 0)) {
        goto loop_1;
    }
    effect = slotOff + itemList;
    M2C_FIELD(effect, s32 *, 0x1C) = -1;
    M2C_FIELD(effect, s8 *, 0x32) = 0x20;
    M2C_FIELD(effect, s32 *, 4) = posY;
    tmpl = (templateIdx * 0x14) + effectTemplateTable;
    M2C_FIELD(effect, s32 *, 0) = posX;
    M2C_FIELD(effect, s32 *, 8) = posZ;
    M2C_FIELD(effect, s32 *, 0xC) = vel0;
    M2C_FIELD(effect, s32 *, 0x10) = vel1;
    M2C_FIELD(effect, s32 *, 0x14) = vel2;
    M2C_FIELD(effect, s32 *, 0x18) = life;
    M2C_FIELD(effect, u8 *, 0x33) = (u8) M2C_FIELD(tmpl, u8 *, 0x10);
    M2C_FIELD(effect, u16 *, 0x20) = (u16) M2C_FIELD(tmpl, u16 *, 0);
    tmpSize = M2C_FIELD(tmpl, s16 *, 2);
    if (tmpSize < 3) {
        M2C_FIELD(effect, s16 *, 0x22) = tmpSize;
    } else {
        M2C_FIELD(effect, s16 *, 0x22) = (s16) (tmpSize * 2);
    }
    M2C_FIELD(effect, u8 *, 0x30) = (u8) M2C_FIELD(tmpl, u8 *, 7);
    M2C_FIELD(effect, u8 *, 0x31) = (u8) M2C_FIELD(tmpl, u8 *, 6);
    rawSpeed = M2C_FIELD(tmpl, s16 *, 4);
    if (rawSpeed < 0) {
        randByte = effectRandPtr;
        effectRandPtr = randByte + 1;
        randSpeed = (*randByte & 3) - M2C_FIELD(tmpl, s16 *, 4);
        M2C_FIELD(effect, u16 *, 0x24) = (u16) (randSpeed * 2);
        M2C_FIELD(effect, s16 *, 0x22) = (s16) ((s16) (randSpeed * 2) * M2C_FIELD(effect, u8 *, 0x30));
    } else {
        M2C_FIELD(effect, u16 *, 0x24) = (u16) (rawSpeed * 2);
    }
    M2C_FIELD(effect, u16 *, 0x26) = (u16) M2C_FIELD(effect, u16 *, 0x24);
    M2C_FIELD(effect, u8 *, 0x34) = (u8) M2C_FIELD(tmpl, u8 *, 0x11);
    M2C_FIELD(effect, u8 *, 0x35) = (u8) M2C_FIELD(tmpl, u8 *, 0x12);
    M2C_FIELD(effect, u8 *, 0x36) = (u8) M2C_FIELD(tmpl, u8 *, 0x13);
    M2C_FIELD(effect, u16 *, 0x28) = (u16) M2C_FIELD(tmpl, u16 *, 8);
    M2C_FIELD(effect, u16 *, 0x2A) = (u16) M2C_FIELD(tmpl, u16 *, 0xA);
    M2C_FIELD(effect, u16 *, 0x2C) = (u16) M2C_FIELD(tmpl, u16 *, 0xC);
    M2C_FIELD(effect, u8 *, 0x2F) = (u8) M2C_FIELD(tmpl, u8 *, 0xF);
    dirMode = M2C_FIELD(tmpl, s8 *, 0xE);
    if (dirMode != 0) {
        if (dirMode == 1) {
            M2C_FIELD(effect, s8 *, 0x2E) = (s8) templateIdx;
        } else {
            M2C_FIELD(effect, s8 *, 0x2E) = (s8) -templateIdx;
        }
    } else {
        M2C_FIELD(effect, s8 *, 0x2E) = 0;
    }
    setEffectDrawType(effect, tmpl);
    return effect;
}

