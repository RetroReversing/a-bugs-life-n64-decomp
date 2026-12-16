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

s32 setEffectDrawType();
extern char effectTemplateTable[];
extern u8 *effectRandPtr;
extern s32 effectCursor;
extern char itemList[];
extern char D_801EA6E2[];
extern u8 D_801EA6F3[];

/* Takes the next free slot in the 64-entry effect pool (0x38 bytes each), fills it from template templateIndex and the given position and size, and returns it. */
void *spawnEffectSlot(s32 x, s32 y, s32 z, s32 sizeX, s32 sizeY, s32 sizeZ, s32 spread, s32 templateIndex) {
    s16 tmplScale;
    s16 tmplRate;
    s32 randRate;
    s32 spreadHalf;
    s32 nextCursor;
    s32 slotOffset;
    s32 tmplSignMode;
    u8 *randByte;
    void *tmpl;
    void *slot;

loop_1:
    nextCursor = effectCursor + 1;
    effectCursor = nextCursor;
    if (nextCursor >= 0x40) {
        effectCursor = 0;
    }
    slotOffset = effectCursor * 0x38;
    if ((*(D_801EA6F3 + slotOffset) & 0x80) && (*(s16 *)(D_801EA6E2 + slotOffset) != 0)) {
        goto loop_1;
    }
    spreadHalf = spread;
    slot = slotOffset + itemList;
    M2C_FIELD(slot, s32 *, 0xC) = (s32) (sizeX / 2);
    M2C_FIELD(slot, s32 *, 0x10) = (s32) (sizeY / 2);
    M2C_FIELD(slot, s32 *, 4) = y;
    M2C_FIELD(slot, s32 *, 0x14) = (s32) (sizeZ / 2);
    tmpl = (templateIndex * 0x14) + effectTemplateTable;
    M2C_FIELD(slot, s32 *, 0) = x;
    M2C_FIELD(slot, s32 *, 8) = z;
    if (spreadHalf < 0) {
        spreadHalf += 3;
    }
    M2C_FIELD(slot, s32 *, 0x18) = (s32) (spreadHalf >> 2);
    M2C_FIELD(slot, s32 *, 0x1C) = -1;
    M2C_FIELD(slot, s8 *, 0x32) = 0x20;
    M2C_FIELD(slot, u8 *, 0x33) = (u8) M2C_FIELD(tmpl, u8 *, 0x10);
    M2C_FIELD(slot, u16 *, 0x20) = (u16) M2C_FIELD(tmpl, u16 *, 0);
    tmplScale = M2C_FIELD(tmpl, s16 *, 2);
    if (tmplScale < 3) {
        M2C_FIELD(slot, s16 *, 0x22) = tmplScale;
    } else {
        M2C_FIELD(slot, s16 *, 0x22) = (s16) (tmplScale * 2);
    }
    M2C_FIELD(slot, u8 *, 0x30) = (u8) M2C_FIELD(tmpl, u8 *, 7);
    M2C_FIELD(slot, u8 *, 0x31) = (u8) M2C_FIELD(tmpl, u8 *, 6);
    tmplRate = M2C_FIELD(tmpl, s16 *, 4);
    if (tmplRate < 0) {
        randByte = effectRandPtr;
        effectRandPtr = randByte + 1;
        randRate = (*randByte & 3) - M2C_FIELD(tmpl, s16 *, 4);
        M2C_FIELD(slot, u16 *, 0x24) = (u16) (randRate * 2);
        M2C_FIELD(slot, s16 *, 0x22) = (s16) ((s16) (randRate * 2) * M2C_FIELD(slot, u8 *, 0x30));
    } else {
        M2C_FIELD(slot, u16 *, 0x24) = (u16) (tmplRate * 2);
    }
    M2C_FIELD(slot, u16 *, 0x26) = (u16) M2C_FIELD(slot, u16 *, 0x24);
    M2C_FIELD(slot, u8 *, 0x34) = (u8) M2C_FIELD(tmpl, u8 *, 0x11);
    M2C_FIELD(slot, u8 *, 0x35) = (u8) M2C_FIELD(tmpl, u8 *, 0x12);
    M2C_FIELD(slot, u8 *, 0x36) = (u8) M2C_FIELD(tmpl, u8 *, 0x13);
    M2C_FIELD(slot, u16 *, 0x28) = (u16) M2C_FIELD(tmpl, u16 *, 8);
    M2C_FIELD(slot, u16 *, 0x2A) = (u16) M2C_FIELD(tmpl, u16 *, 0xA);
    M2C_FIELD(slot, u16 *, 0x2C) = (u16) M2C_FIELD(tmpl, u16 *, 0xC);
    M2C_FIELD(slot, u8 *, 0x2F) = (u8) M2C_FIELD(tmpl, u8 *, 0xF);
    tmplSignMode = M2C_FIELD(tmpl, s8 *, 0xE);
    if (tmplSignMode != 0) {
        if (tmplSignMode == 1) {
            M2C_FIELD(slot, s8 *, 0x2E) = (s8) templateIndex;
        } else {
            M2C_FIELD(slot, s8 *, 0x2E) = (s8) -templateIndex;
        }
    } else {
        M2C_FIELD(slot, s8 *, 0x2E) = 0;
    }
    setEffectDrawType(slot, tmpl);
    return slot;
}
