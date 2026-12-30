# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Compressed data | compressed | 314 | 13,134,243 bytes | validated | `0x000ABEC0` | 0 |
| libmus sample | audio | 316 | 3,657,123 bytes | tentative | `0x008D1810` | 0 |
| RNC tiled image | image | 134 | 2,487,445 bytes | validated | `0x000C9DA0` | 0 |
| RNC CI4 texture bank | image | 114 | 1,169,323 bytes | validated | `0x000BA980` | 0 |
| RNC scene meshes | 3d model | 23 | 590,731 bytes | validated | `0x00166788` | 0 |
| libmus binary song | music sequence | 23 | 160,322 bytes | validated | `0x008AE648` | 0 |
| Text candidates | strings | 39 | 103,107 bytes | tentative | `0x0005EBEC` | 135: `__osDevMgrMain`, [\_\_osSiRawStartDma](../src/libultra/__osSiRawStartDma.c "[[__osSiRawStartDma]]"), [\_\_osSpRawStartDma](../src/libultra/__osSpRawStartDma.c "[[__osSpRawStartDma]]"), [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_scAppendList](../src/libultra/__scAppendList.c "[[__scAppendList]]"), … |
| libmus sample bank | audio | 1 | 38,730 bytes | validated | `0x008A4EF8` | 0 |
| CI8 · runtime texture | image | 17 | 34,816 bytes | validated | `0x006ED8B0` | 0 |
| Runtime-backed packed textures | image | 2 | 8,912 bytes | validated | `0x000C6688` | 0 |
| libmus sequenced effects | audio sequence | 1 | 876 bytes | validated | `0x008A4B88` | 0 |
| Pointer candidates | pointer table | 2 | 264 bytes | tentative | `0x00088704` | 5: [applyDelayFxPreset](../src/libaudio/applyDelayFxPreset.c "[[applyDelayFxPreset]]"), [findMaxDelayFxPresetParam](../src/libaudio/findMaxDelayFxPresetParam.c "[[findMaxDelayFxPresetParam]]"), [findMaxDelayFxPresetValue](../src/libaudio/findMaxDelayFxPresetValue.c "[[findMaxDelayFxPresetValue]]"), [playSeqChannelNote](../src/audio/music/playSeqChannelNote.c "[[playSeqChannelNote]]"), [seqRunUntilMarker](../src/audio/music/seqRunUntilMarker.c "[[seqRunUntilMarker]]") |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| compressed | 314 | 5,043,446 bytes | 0 |
| audio | 317 | 3,034,893 bytes | 0 |
| image | 267 | 2,788,192 bytes | 0 |
| code | 1,023 | 548,948 bytes | 671: `__osBlockSum`, [\_\_osCheckId](../src/libultra/__osCheckId.c "[[__osCheckId]]"), `__osCheckPackId`, [\_\_osClearPage](../src/libultra/__osClearPage.c "[[__osClearPage]]"), `__osContRamRead`, … |
| padding | 770 | 434,743 bytes | 11: [buildAndSendFrameTask](../src/gfx/dl/buildAndSendFrameTask.c "[[buildAndSendFrameTask]]"), [controllerPakInit](../src/pak/controllerPakInit.c "[[controllerPakInit]]"), [initRumblePak](../src/pak/initRumblePak.c "[[initRumblePak]]"), `osCartRomInit`, `osCreatePiManager`, … |
| 3d model | 23 | 372,877 bytes | 0 |
| music sequence | 23 | 143,664 bytes | 0 |
| strings | 39 | 103,107 bytes | 135: `__osDevMgrMain`, [\_\_osSiRawStartDma](../src/libultra/__osSiRawStartDma.c "[[__osSiRawStartDma]]"), [\_\_osSpRawStartDma](../src/libultra/__osSpRawStartDma.c "[[__osSpRawStartDma]]"), [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]"), [\_\_scAppendList](../src/libultra/__scAppendList.c "[[__scAppendList]]"), … |
| unknown | 133 | 92,410 bytes | 79: `__scExec`, `alEnvmixerPull`, [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]"), [alResampleParam](../src/libaudio/alResampleParam.c "[[alResampleParam]]"), [alResamplePull](../src/libaudio/alResamplePull.c "[[alResamplePull]]"), … |
| data | 93 | 10,790 bytes | 158: `__osEnqueueAndYield`, [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]"), [\_\_osLeoAbnormalResume](../src/libultra/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]"), `__osLeoInterrupt`, [\_\_osLeoResume](../src/libultra/__osLeoResume.c "[[__osLeoResume]]"), … |
| repeated bytes | 1 | 4,606 bytes | 0 |
| rom header | 34 | 4,096 bytes | 0 |
| audio sequence | 1 | 876 bytes | 0 |
| pointer table | 2 | 264 bytes | 5: [applyDelayFxPreset](../src/libaudio/applyDelayFxPreset.c "[[applyDelayFxPreset]]"), [findMaxDelayFxPresetParam](../src/libaudio/findMaxDelayFxPresetParam.c "[[findMaxDelayFxPresetParam]]"), [findMaxDelayFxPresetValue](../src/libaudio/findMaxDelayFxPresetValue.c "[[findMaxDelayFxPresetValue]]"), [playSeqChannelNote](../src/audio/music/playSeqChannelNote.c "[[playSeqChannelNote]]"), [seqRunUntilMarker](../src/audio/music/seqRunUntilMarker.c "[[seqRunUntilMarker]]") |
