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

void clearSoundTables(void); /* matched callee */
void setMasterVolume(s32, s16); /* matched callee */
void initSoundBankOnce(); /* matched callee */
void relocateVoiceBank(s32); /* matched callee */
s32 getVoiceBankField4(void *); /* matched callee */
void setPendingVoiceBank(s32); /* matched callee */
void setVoiceBankField10(void *, s32); /* matched callee */
M2C_UNK loadFontFile(M2C_UNK *, s32);              /* extern */
s32 musDriverInit(s32 *, s32);                      /* extern */
extern M2C_UNK D_80082940;
extern M2C_UNK D_80082950;
extern s32 D_8009B7FC;
extern s32 D_801BE108;
extern s32 musFadeLevel;
extern s32 gMusFadeStep;
extern M2C_UNK D_801C4408;
extern s32 voiceLock;
extern s32 D_801D3E70;
extern s32 D_801E1E90;
extern M2C_UNK D_B08D1800;

/* Loads the sound bank and song list files, fills the audio driver parameter block, starts the music driver, and resets the sound state. */ void initSoundDriver(void) {
    s32 driverParams[17];

    clearSoundTables();
    loadFontFile(&D_80082940, voiceLock);
    loadFontFile(&D_80082950, D_8009B7FC);
    driverParams[0] = 0;
    driverParams[1] = 0x18;
    driverParams[2] = (s32) (&D_801C4408);
    driverParams[3] = 0xC;
    driverParams[4] = D_801D3E70;
    driverParams[6] = D_8009B7FC;
    driverParams[5] = 0x20000;
    driverParams[9] = 0x40;
    driverParams[7] = (s32) (&D_B08D1800);
    driverParams[11] = 0x5622;
    driverParams[10] = 0x100;
    driverParams[12] = 0x800;
    driverParams[13] = 1;
    driverParams[14] = 0x30;
    driverParams[8] = (s32) (&D_B08D1800);
    driverParams[15] = 0x400;
    D_801E1E90 = musDriverInit(driverParams, D_8009B7FC);
    setMasterVolume(2, 0);
    setMasterVolume(1, 0);
    initSoundBankOnce(D_8009B7FC, &D_B08D1800);
    relocateVoiceBank(voiceLock);
    do { setVoiceBankField10((void *) voiceLock, D_8009B7FC); } while (0);
    D_801BE108 = getVoiceBankField4((void *) voiceLock);
    setPendingVoiceBank(voiceLock);
    gMusFadeStep = 0;
    musFadeLevel = 0x80;
}

