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

s32 setSpriteInfoLevel();
extern u8 D_80085B1B[];
extern u8 worldLevelBits[];
extern struct { s16 value; } D_801EA25E;

/* Advances a world's level (cycling 0-7 in worldLevelBits) and pushes the sprite info to match; when the level reaches 1, appends the world index as a nibble to the packed list in D_801EA25E. */ void cycleWorldLevel(s32 worldIndex) {
    s32 doneBits;
    s32 indexNibble;
    s32 nibbleCount;
    s8 newLevelBits;

    indexNibble = worldIndex;
    newLevelBits = ((*(worldLevelBits + indexNibble) + 1) & 7) * 0x11;
    *(worldLevelBits + indexNibble) = newLevelBits;
    setSpriteInfoLevel(*(D_80085B1B + indexNibble), (newLevelBits & 7) - 1);
    if ((*(worldLevelBits + indexNibble) & 7) == 1) {
        doneBits = D_801EA25E.value;
        nibbleCount = 0;
for (;;)
{
        if (!(doneBits & 0xF)) {
            D_801EA25E.value = (u16) D_801EA25E.value | indexNibble;
            return;
        }
        doneBits >>= 4;
        nibbleCount += 1;
        indexNibble *= 0x10;
        if (nibbleCount >= 4) {

        } else {
            continue;
        }
break;
}
    }
}

