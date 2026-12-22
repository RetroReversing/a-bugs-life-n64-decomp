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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f32 attenuationToGain();
s32 setVoiceParamByOwner();
s32 setVoiceChannelsByOwner();
s32 setVoiceGroupVolume(s32, f32);                    /* extern */
extern char voiceHandles[];

/* Sets a voice slot's volume, pan and group gain; the louder of left/right is the volume and their difference gives the pan. */ void setSoundVoiceVolume(s32 voiceSlot, s32 leftVolume, s32 rightVolume, s32 attenuation) {
    char *voiceHandlesBase;
    f32 gain;
    s32 *handle;
    s32 rawPan;
    s32 pan;
    s32 volume;
    s32 slotOffset;

    volume = leftVolume;
    if (volume < rightVolume) {
        volume = rightVolume;
    }
    rawPan = ((s32) (rightVolume - leftVolume) / 2) + 0x80;
    pan = rawPan;
    pan &= (((s32) ~rawPan >> 0x1F));
    if (pan >= 0x100) {
        pan = 0xFF;
    }
    slotOffset = (((voiceSlot - 1) & 0xF) << 7) + 0x100;
    gain = attenuationToGain(attenuation - slotOffset);
    voiceHandlesBase = voiceHandles;
    handle = (voiceSlot * 4) + voiceHandlesBase;
    setVoiceParamByOwner(*handle, volume);
    setVoiceChannelsByOwner(*handle, pan);
    setVoiceGroupVolume(*handle, gain);
}

