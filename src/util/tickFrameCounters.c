#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
s32 setEffectFlags(s32);
s32 updateSoundVoices();
s32 setScreenFadeTarget(s32, s32, s32, s32);
s32 stepFadeChannels(void);
extern s32 sEffectNoiseTable;
extern s32 D_80099158;
extern s32 gFadeState;
extern u8 D_801BE0CA;
extern u8 D_801BE0CB;
extern u8 D_801BE0CC;
extern u8 D_801BE0CD;
extern u8 D_801BE0CE;
extern u8 D_801BE0CF;
extern u8 D_801BE0D0;
extern u8 D_801BE0D1;
extern u8 D_801BE0D2;
extern u8 D_801BE0D3;
extern u8 gEffectPhase;
extern u32 effectRandPtr;
extern s32 D_801BE0E0;
extern u16 D_801C43FC;
extern s16 sceneExitStarted;
extern s16 D_801D87D0;
extern s16 D_801D87D2;
extern s16 sceneTimer;
extern s32 D_801E0638;
/* Per-frame tick: advances the wrapping animation counters (D_801BE0CA..gEffectPhase), counts down the fade and timer globals, and calls the per-frame update subroutines. */ void tickFrameCounters(void)
{
  s32 var_a0;
  u8 temp_a0;
  u8 temp_v0;
  u8 __repair_temp_v0_1;
  u8 temp_v0_3;
  unsigned char temp_v1;
  if ((gFadeState == 0) && (sceneExitStarted == 0))
  {
    D_801E0638 += 1;
  }
  {
    u8 *p = &D_801BE0CA;
    temp_v1 = D_801BE0CB + 1;
    *p = (*p + 1) & 1;
    D_801BE0CB = temp_v1;
  }
  do
  {
    if (((u32) (temp_v1 & 0xFF)) >= 3U)
    {
      D_801BE0CB = 0;
    }
  }
  while (0);
  temp_v0 = D_801BE0CD + 1;
  D_801BE0CD = temp_v0;
  temp_v1 = D_801BE0CC + 1; D_801BE0CC = temp_v1 & 3;
  if (((u32) (temp_v0 & 0xFF)) >= 5U)
  {
    D_801BE0CD = 0;
  }
  __repair_temp_v0_1 = D_801BE0CE + 1;
  loop_goto_1:
  {
    D_801BE0CE = __repair_temp_v0_1;
    if (((u32) (__repair_temp_v0_1 & 0xFF)) >= 6U)
    {
      D_801BE0CE = 0;
    }
    temp_v0_3 = D_801BE0CF + 1;
    D_801BE0CF = temp_v0_3;
    if (((u32) (temp_v0_3 & 0xFF)) >= 7U)
    {
      D_801BE0CF = 0;
    }
    temp_a0 = D_801BE0D3 + 1;
    D_801BE0D3 = temp_a0;
    D_801BE0D0 = (D_801BE0D0 + 1) & 7;
    D_801BE0D1 = (D_801BE0D1 + 1) & 0xF;
    D_801BE0D2 = (D_801BE0D2 + 1) & 0x1F;
  }

  if (0)
  {
    goto loop_goto_1;
  }
  if (((u32) (temp_a0 & 0xFF)) >= 0xAU)
  {
    D_801BE0D3 = 0;
  }
  var_a0 = 0;
  gEffectPhase = (gEffectPhase + 1) & 0x3F;
  if (D_801D87D0 > 0)
  {
    D_801D87D0 -= 1;
    var_a0 = 1;
  }
  if (D_801D87D2 > 0)
  {
    D_801D87D2 -= 1;
    var_a0 |= D_801C43FC & 0xFE;
  }
  else
  {
    D_801C43FC = 0;
  }
  if (D_801BE0E0 != 1)
  {
    setEffectFlags(var_a0);
  }
  if (D_80099158 > 0)
  {
    D_80099158 -= 1;
  }
  updateSoundVoices();
  if (((u32) (&sEffectNoiseTable)) < ((u32) effectRandPtr))
  {
    effectRandPtr -= 0x5DC;
  }
  if ((sceneTimer == 0x2E) && (sceneExitStarted > 0))
  {
    setScreenFadeTarget(0, 0, 0, 3);
  }
  if ((sceneTimer == 1) && (gFadeState == sceneTimer))
  {
    sceneTimer += 1;
  }
  if (sceneTimer > 0)
  {
    sceneTimer -= 1;
  }
  stepFadeChannels();
}


