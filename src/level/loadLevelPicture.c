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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void strcpy(u8 *, u8 *); /* matched callee */
M2C_UNK strcat(u8 *, s8 *);                  /* extern */
M2C_UNK loadFontFile(u8 *, s32);                   /* extern */
extern u8 levelPicPathPrefix;
extern s8 picSuffix;
extern u8 levelPicCount[];
extern s32 levelIdTable;

/* Builds the level picture path (level prefix, two-digit level index, letter for picIndex, -1 = last picture) and loads that file into dest. */ void loadLevelPicture(s32 dest, s32 levelId, s32 picIndex) {
    char path[0x40];
    s8 picCode[4];
    s32 *idCursor;
    s32 levelIndex;
    s32 pic;
    s32 var_v0;

    pic = picIndex;
    if (levelId >= 0x10) {
        levelIndex = levelId;
    } else {
        idCursor = &levelIdTable; __repair_rows: { }
if (0) goto __repair_rows;
        levelIndex = 0;
        while (*idCursor != levelId) {
            if (*idCursor == -1) {
                goto block_7;
            }
            idCursor++;
            levelIndex++;
        }
block_6:
        if ((&levelIdTable)[levelIndex] == -1) {
block_7:
            levelIndex = 1;
        }
    }
    if (pic == -1) {
        pic = levelPicCount[levelIndex] - 1;
    }
    strcpy(path, &levelPicPathPrefix);
    picCode[2] = pic + 0x41;
    picCode[3] = 0;
    picCode[0] = (levelIndex / 10) + 0x30;
    picCode[1] = (levelIndex % 10) + 0x30;
    strcat(path, picCode);
    strcat(path, &picSuffix);
    loadFontFile(path, dest);
}

