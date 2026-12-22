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

void pollPakQuery(void); /* matched callee */
void startPakReadData(void); /* matched callee */
s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
s32 osPfsFileState(M2C_UNK *, s32, M2C_UNK *);      /* extern */
s32 osPfsNumFiles(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK pakFileSystem;
extern s32 totalPlayTime;
extern s32 pakChanged;
extern M2C_UNK hiScores;
extern M2C_UNK D_801D2164;
extern M2C_UNK D_801D2168;

/* Checks controller pak free blocks and file count; when the pak has no files, clears the high score slot record for each file whose state is bad. */ void validatePakSaveSlots(void) {
    M2C_UNK maxFiles; M2C_UNK filesUsed;
    s32 status;
    s32 unusedS0;
    s32 slot;

    pollPakQuery();
    if (osPfsFreeBlocks(&pakFileSystem, &totalPlayTime) == 2) {
        pakChanged = 1;
    }
    status = osPfsNumFiles(&pakFileSystem, &maxFiles, &filesUsed);
    if (status == 2) {
        pakChanged = 1;
    }
    if (status == 0) {
      M2C_UNK *slotState;
        s32 two, one;
        slot = 0;
        two = 2;
        one = 1;
        slotState = &hiScores;
        do {
            status = osPfsFileState(&pakFileSystem, slot, slotState);
            if (status == two) {
                pakChanged = one;
            }
            (s8 *)slotState += 0x20;
            if (status != 0) {
                *((M2C_UNK *)((s8 *)&hiScores + (slot << 5))) = 0;
                *((M2C_UNK *)((s8 *)&D_801D2164 + (slot << 5))) = 0;
                *((s16 *)((s8 *)&D_801D2168 + (slot << 5))) = 0;
            }
            slot += 1;
        } while (slot < 0x10);
    }
    startPakReadData();
}

