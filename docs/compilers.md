# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 446: [drawTextPageOverlay](../src/menu/drawTextPageOverlay.c "[[drawTextPageOverlay]]"), [func\_800004B0\_raw\_slot\_17](../src/raw_slot_17_00/func_800004B0_raw_slot_17.c "[[func_800004B0_raw_slot_17]]"), [initLevelState](../src/level/initLevelState.c "[[initLevelState]]"), [snapToNearestWaypoint](../src/level/snapToNearestWaypoint.c "[[snapToNearestWaypoint]]"), [resetAnimPartTable](../src/anim/resetAnimPartTable.c "[[resetAnimPartTable]]"), … | 365 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 150: [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]"), [guScale](../src/libultra/guScale.c "[[guScale]]"), [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]"), [guRotate](../src/libultra/guRotate.c "[[guRotate]]"), [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]"), … | 150 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-cse-follow-jumps -fno-cse-skip-blocks -g` | 116: [noopRawSlotHook](../src/level/noopRawSlotHook.c "[[noopRawSlotHook]]"), [setDefaultSpawnPoint](../src/level/setDefaultSpawnPoint.c "[[setDefaultSpawnPoint]]"), [func\_800004C0\_raw\_slot\_14](../src/raw_slot_14_00/func_800004C0_raw_slot_14.c "[[func_800004C0_raw_slot_14]]"), [drawMenuHudImages](../src/hud/drawMenuHudImages.c "[[drawMenuHudImages]]"), [menuExitCleanupOverlay](../src/menu/menuExitCleanupOverlay.c "[[menuExitCleanupOverlay]]"), … | 116 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 104: [resetSpriteInfoTable](../src/sprite/resetSpriteInfoTable.c "[[resetSpriteInfoTable]]"), [resetSlotTable](../src/level/resetSlotTable.c "[[resetSlotTable]]"), [resetRunMenuState](../src/menu/resetRunMenuState.c "[[resetRunMenuState]]"), [spawnExitPathObjects](../src/raw_slot_01_00/spawnExitPathObjects.c "[[spawnExitPathObjects]]"), [resetSceneState](../src/level/resetSceneState.c "[[resetSceneState]]"), … | 104 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2` | 43: [initMenuSpriteTable](../src/sprite/initMenuSpriteTable.c "[[initMenuSpriteTable]]"), [initMenuSpriteTableAlt](../src/sprite/initMenuSpriteTableAlt.c "[[initMenuSpriteTableAlt]]"), [initMenuSpriteTableOverlayB](../src/sprite/initMenuSpriteTableOverlayB.c "[[initMenuSpriteTableOverlayB]]"), [initSpriteInfoFromRomCopy](../src/sprite/initSpriteInfoFromRomCopy.c "[[initSpriteInfoFromRomCopy]]"), [initSpriteInfoTableCopy](../src/sprite/initSpriteInfoTableCopy.c "[[initSpriteInfoTableCopy]]"), … | 43 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -g` | 42: [spinDelay](../src/util/spinDelay.c "[[spinDelay]]"), [resetFrameCounters](../src/util/resetFrameCounters.c "[[resetFrameCounters]]"), [setEffectFlags](../src/effect/setEffectFlags.c "[[setEffectFlags]]"), [setWaitTimer](../src/util/setWaitTimer.c "[[setWaitTimer]]"), [renderFrameAfterWait](../src/gfx/dl/renderFrameAfterWait.c "[[renderFrameAfterWait]]"), … | 42 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 15: [runTextPages](../src/menu/runTextPages.c "[[runTextPages]]"), [loadHiScoresFromPak](../src/save/loadHiScoresFromPak.c "[[loadHiScoresFromPak]]"), [loadLevel](../src/level/loadLevel.c "[[loadLevel]]"), [deleteHiScoreFile](../src/save/deleteHiScoreFile.c "[[deleteHiScoreFile]]"), [projectQuad](../src/camera/projectQuad.c "[[projectQuad]]"), … | 15 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 14: [updatePathFollower](../src/actor/updatePathFollower.c "[[updatePathFollower]]"), [buildHiScoreScreen](../src/menu/buildHiScoreScreen.c "[[buildHiScoreScreen]]"), [runSaveMainMenu](../src/save/runSaveMainMenu.cpp "[[runSaveMainMenu]]"), [updateLightSource](../src/gfx/light/updateLightSource.c "[[updateLightSource]]"), [updateActiveObjects](../src/actor/updateActiveObjects.c "[[updateActiveObjects]]"), … | 14 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g` | 4: [issueDiskCommand](../src/libultra/issueDiskCommand.c "[[issueDiskCommand]]"), [initRumblePak](../src/pak/initRumblePak.c "[[initRumblePak]]"), [stepCutsceneScript](../src/scene/stepCutsceneScript.c "[[stepCutsceneScript]]"), [findVoiceChannelValue](../src/audio/sfx/findVoiceChannelValue.c "[[findVoiceChannelValue]]") | 4 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 4: [clearObjectsExceptTypes](../src/actor/clearObjectsExceptTypes.c "[[clearObjectsExceptTypes]]"), [clearFourObjectEntries](../src/actor/clearFourObjectEntries.c "[[clearFourObjectEntries]]"), [setObjSlotState](../src/actor/setObjSlotState.c "[[setObjSlotState]]"), [clearObjSlotState](../src/actor/clearObjSlotState.c "[[clearObjSlotState]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 3: [clearPairTable](../src/util/clearPairTable.c "[[clearPairTable]]"), [clearPathObjectFlags](../src/actor/clearPathObjectFlags.c "[[clearPathObjectFlags]]"), [getCurrentRowValues](../src/util/getCurrentRowValues.c "[[getCurrentRowValues]]") | 3 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-O2 -G0 -mips3 -mgp32 -mfp32` | 2: [runSaveSlotMenu](../src/save/runSaveSlotMenu.c "[[runSaveSlotMenu]]"), [submitObjectQuads](../src/gfx/model/submitObjectQuads.c "[[submitObjectQuads]]") | 2 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -mgp32 -mfp32 -O2 -mgas -meb -mhard-float` | 2: [drawTimerDisplay](../src/hud/drawTimerDisplay.c "[[drawTimerDisplay]]"), [renderAnimPartsForCamera](../src/anim/renderAnimPartsForCamera.c "[[renderAnimPartsForCamera]]") | 2 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float -fno-rerun-cse-after-loop` | 1: [runLevelScoreScreen](../src/level/runLevelScoreScreen.c "[[runLevelScoreScreen]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float -fno-schedule-insns` | 1: [setScaledVolumes](../src/audio/sfx/setScaledVolumes.c "[[setScaledVolumes]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float -g` | 1: [playSoundClip](../src/audio/sfx/playSoundClip.c "[[playSoundClip]]") | 1 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 1: [spawnPlayerEffects](../src/player/spawnPlayerEffects.c "[[spawnPlayerEffects]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 1: [floatSqrt](../src/math/floatSqrt.c "[[floatSqrt]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 1: [stepPulseModulator](../src/audio/sfx/stepPulseModulator.c "[[stepPulseModulator]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G8 -mips2 -O2` | 1: [resetSeqChannel](../src/audio/music/resetSeqChannel.c "[[resetSeqChannel]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") | 1 |
| KMC GCC 2.7.2 | `-G8 -mips3 -mgp32 -mfp32 -O2` | 1: [computeAudioBufferSizes](../src/libaudio/computeAudioBufferSizes.c "[[computeAudioBufferSizes]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
