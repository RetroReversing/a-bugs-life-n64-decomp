#include "decompdecomp_sync_8f14abd49563af6036b6.h"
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

s32 playSoundClipCentered();
s32 playSoundForOwner();
s32 updateSoundPanning();
s32 playPositionalSound();
extern s16 D_80084CC8;
extern s16 D_80084CD0;
extern s16 D_80084CD8;
extern s16 D_80084CE0;
extern s16 D_80084CE8;
extern char D_80084FBC[];
extern char D_80085000[];
extern char D_800857E0[];
extern s32 D_80099158;
extern char sndVoiceSlots[];
extern char D_8009C004[];
extern char D_8009C008[];
extern char D_8009C00C[];
extern char D_8009C010[];
extern u8 *effectRandPtr;
extern s16 D_801C43FC;
extern s16 D_801D87D0;
extern s16 D_801D87D2;
extern s32 D_801EA378;
extern s32 soundQueueHead;

struct __rows_D_800857E0_2 { struct { s16 m0; } e[1]; };
/* Plays sound event eventId at optional position pos. Non-negative ids index the event table; negative ids queue a command in the 8-slot ring and track peak values. */ void playSoundEvent(s32 eventId, void *pos) {
  s32 entryParam;
  s32 temp_s1;
  s32 tableValue;
  s32 baseValue;
  s32 entryCount;
  s32 soundId;
  s32 nextIndex;
  s32 entryCountSigned;
  s32 nextHead;
  s32 slotOffset;
  s32 volume;
  u8 *randBytePtr;
  void *cmdPtr;
  void *entry;
  if (eventId < 0)
  {
    if (eventId == -1)
    {
      if (D_80099158 == 0)
      {
        D_801EA378 = 0;
      }
      tableValue = (((struct __rows_D_800857E0_2 *)D_800857E0)->e[D_801EA378].m0);
      D_80099158 = 0x78;
      nextIndex = D_801EA378 + 1;
      { s32 in_range = nextIndex < 8;
      D_801EA378 = nextIndex;
      D_80084CC8 = tableValue;
      baseValue = tableValue + 0xC00;
      D_80084CD0 = baseValue;
      D_80084CD8 = baseValue;
      D_80084CE0 = baseValue;
      D_80084CE8 = baseValue;
      if (!in_range)
      {
        D_801EA378 = 0;
      } }
    }
    slotOffset = soundQueueHead * 0x14;
    *(s32 *)(sndVoiceSlots + slotOffset) = (*(s32 *)((s8 *)pos + 0));
    *(s32 *)(D_8009C004 + slotOffset) = (*(s32 *)((s8 *)pos + 4));
    *(s32 *)(D_8009C008 + slotOffset) = (*(s32 *)((s8 *)pos + 8));
    *(s32 *)(D_8009C00C + slotOffset) = *(s32 *)(D_80084FBC - (eventId * 4));
    *(s16 *)(D_8009C010 + slotOffset) = 0;
    cmdPtr = *(s32 *)(D_8009C00C + slotOffset);
    *(s32 *)(D_8009C00C + slotOffset) = cmdPtr + 6;
    if ((((*(s16 *)((s8 *)cmdPtr + 0))) != 0) || ((*(s16 *)((s8 *)cmdPtr + 2)) != 0))
    {
      if (D_801D87D0 < ((*(s16 *)((s8 *)cmdPtr + 0))))
      {
        D_801D87D0 = ((*(s16 *)((s8 *)cmdPtr + 0)));
      }
      if (D_801D87D2 < ((*(s16 *)((s8 *)cmdPtr + 2))))
      {
        D_801D87D2 = ((*(s16 *)((s8 *)cmdPtr + 2)));
      }
      if (D_801C43FC < (*(s16 *)((s8 *)cmdPtr + 4)))
      {
        D_801C43FC = (*(s16 *)((s8 *)cmdPtr + 4));
      }
    }
    nextHead = soundQueueHead + 1;
    soundQueueHead = nextHead;
    if (nextHead >= 8)
    {
      soundQueueHead = 0;
    }
  }
  else
  {
    entry = (eventId * 0x10) + D_80085000;
    entryCount = (*(s16 *)((s8 *)entry + 0));
    volume = 0x96;
    if (entryCount != 0)
    {
      entryParam = (*(s16 *)((s8 *)entry + 2));
      if (entryParam == 0)
      {
        soundId = (((entryCount - 1) & 0xF) << 7) + 0x1200;
      }
      else if ((*(s16 *)((s8 *)entry + 8)) >= 0)
      {
        randBytePtr = effectRandPtr;
        effectRandPtr = randBytePtr + 1;
        soundId = entryParam + ((s32) (*randBytePtr * 8) >> (*(s16 *)((s8 *)entry + 8)));
      }
      else
      {
        soundId = entryParam;
      }
      if (pos == NULL)
      {
        entryCountSigned = (*(s16 *)((s8 *)entry + 0));
        if (entryCountSigned > 0)
        {
          playSoundClipCentered(entryCountSigned - 1, soundId, (*(s16 *)((s8 *)entry + 4)), (*(s16 *)((s8 *)entry + 6)));
        }
        else
        {
          playSoundForOwner((*(s16 *)((s8 *)entry + 2)), ~entryCountSigned, soundId, (*(s16 *)((s8 *)entry + 4)), (s32) (*(s16 *)((s8 *)entry + 6)));
        }
      }
      else
      {
        volume = (((s32)((*(s16 *)((s8 *)entry + 0)))) > 0) ? updateSoundPanning(((s32)((*(s16 *)((s8 *)entry + 0)))) - 1, soundId, (*(s16 *)((s8 *)entry + 4)), pos) : playPositionalSound(pos, ~((s32)((*(s16 *)((s8 *)entry + 0)))), soundId, (*(s16 *)((s8 *)entry + 4)), pos, (s32) (*(s16 *)((s8 *)entry + 6)));
      }
    }
    if (D_801D87D0 < (*(s16 *)((s8 *)entry + 0xA)))
    {
      D_801D87D0 = (*(s16 *)((s8 *)entry + 0xA));
    }
    if (D_801D87D2 < (*(s16 *)((s8 *)entry + 0xC)))
    {
      D_801D87D2 = (*(s16 *)((s8 *)entry + 0xC));
    }
    volume = ((*(s16 *)((s8 *)entry + 0xE)) * volume) / 150;
    if (D_801C43FC < volume)
    {
      D_801C43FC = volume;
    }
  }
}



