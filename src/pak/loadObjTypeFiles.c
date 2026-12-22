#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* Partial candidate from function #910533067343 in project #212; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void strcpy(u8 *, u8 *); /* matched callee */
M2C_UNK strcat(u8 *, M2C_UNK *);             /* extern */
M2C_UNK loadAnimParts(M2C_UNK, s32 *); /* extern */
M2C_UNK loadFontFile(u8 *, s32);     /* extern */
extern M2C_UNK allFileSuffix;

/* Builds the object-type file path from basePath plus allFileSuffix, loads its font file, then loads the anim parts for objTypeId. */ void loadObjTypeFiles(u8 *basePath, M2C_UNK objTypeId, s32 *countPtr) {
    u8 fullPath[0x80];

    strcpy(fullPath, basePath);
    strcat(fullPath, &allFileSuffix);
    loadFontFile(fullPath, *countPtr);
    loadAnimParts(objTypeId, countPtr);
}

