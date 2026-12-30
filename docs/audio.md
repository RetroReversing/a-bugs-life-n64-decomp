# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 25: [alInit](../src/audio/alInit.c "[[alInit]]"), [alClose](../src/audio/alClose.c "[[alClose]]"), [alLink](../src/audio/alLink.c "[[alLink]]"), [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]"), [\_freePVoice](../src/audio/_freePVoice.c "[[_freePVoice]]"), … | 7,740 bytes | Its functions |
| libultra |  | 8: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alUnlink](../src/audio/alUnlink.c "[[alUnlink]]"), [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynSetVol](../src/libaudio/alSynSetVol.c "[[alSynSetVol]]"), [alSynStartVoice](../src/libaudio/alSynStartVoice.c "[[alSynStartVoice]]"), … | 1,808 bytes | Its functions |
| decompals/ultralib e24c836796df |  | 4: `alSynSetFXMix`, `alSynAddPlayer`, `alSavePull`, `alEnvmixerPull` | 1,836 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 3: `alSynSetPitch`, `alFxParamHdl`, `osAiSetFrequency` | 936 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 2: `func_8007DA80`, `func_8007DBA0` | 540 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| libmus sample | audio | 316 | 3,657,123 bytes | tentative | `0x008D1810` | 0 | PtrTablesV2 control graph, tuning arrays, sample extents, loops and predictor books checked. Exactly one marked WaveTables candidate fits every sample and ADPCM frame selector; table placement remains a static inference. The bank stores no rate: 22050 Hz is an editable preview default. Pitch, mixing, sequences and loop playback are not recreated. |
| libmus binary song | music sequence | 23 | 160,322 bytes | validated | `0x008AE648` | 0 | The aligned RNC sequence resolves every instrument to the validated wave bank. |
| libmus sample bank | audio | 1 | 38,730 bytes | validated | `0x008A4EF8` | 0 | PtrTablesV2 control graph, tuning arrays, sample extents, loops and predictor books checked. Exactly one marked WaveTables candidate fits every sample and ADPCM frame selector; table placement remains a static inference. The bank stores no rate: 22050 Hz is an editable preview default. Pitch, mixing, sequences and loop playback are not recreated. |
| libmus sequenced effects | audio sequence | 1 | 876 bytes | validated | `0x008A4B88` | 0 | The aligned RNC sequence resolves every instrument to the validated wave bank. |

## Samples

The recorded sounds in the banks above, by how they are encoded and the rate decompdecomp plays them at. Not every format stores its rate, so check it in the code before relying on it.

| Codec | Rate (Hz) | Samples | That loop | Size |
| --- | --- | --- | --- | --- |
| N64 VADPCM | 22,050 | 271 | 43 | 2,996,163 bytes |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80012488` | [clearAudioTables](../src/audio/clearAudioTables.c "[[clearAudioTables]]") |  | Its name | Matched C |
| `0x80017740` | [setScaledVolumes](../src/audio/sfx/setScaledVolumes.c "[[setScaledVolumes]]") |  | Filed in audio/sfx | Matched C |
| `0x8001782C` | [applyMusicVolume](../src/audio/music/applyMusicVolume.c "[[applyMusicVolume]]") |  | Its name | Matched C |
| `0x8001785C` | [clearSoundTables](../src/audio/sfx/clearSoundTables.c "[[clearSoundTables]]") |  | Its name | Matched C |
| `0x80017898` | [initSoundDriver](../src/audio/sfx/initSoundDriver.c "[[initSoundDriver]]") |  | Its name | Matched C |
| `0x80017A10` | [releaseTrackVoices](../src/audio/music/releaseTrackVoices.c "[[releaseTrackVoices]]") |  | Its name | Matched C |
| `0x80017AB0` | [playTrackByNumber](../src/audio/music/playTrackByNumber.c "[[playTrackByNumber]]") |  | Filed in audio/music | Matched C |
| `0x80017D18` | [stopAllVoiceHandles](../src/audio/sfx/stopAllVoiceHandles.c "[[stopAllVoiceHandles]]") |  | Its name | Matched C |
| `0x80017D7C` | [attenuationToGain](../src/audio/sfx/attenuationToGain.c "[[attenuationToGain]]") |  | Filed in audio/sfx | Matched C |
| `0x80017E08` | [setSoundVoiceVolume](../src/audio/sfx/setSoundVoiceVolume.c "[[setSoundVoiceVolume]]") |  | Its name | Matched C |
| `0x80017EDC` | [playSoundClip](../src/audio/sfx/playSoundClip.c "[[playSoundClip]]") |  | Its name | Matched C |
| `0x800180B0` | [startSoundVoice](../src/audio/sfx/startSoundVoice.c "[[startSoundVoice]]") |  | Its name | Matched C |
| `0x800181F0` | [musicTick](../src/audio/music/musicTick.c "[[musicTick]]") |  | Its name | Matched C |
| `0x80018338` | [startMusicFadeOut](../src/audio/music/startMusicFadeOut.c "[[startMusicFadeOut]]") |  | Its name | Matched C |
| `0x8001834C` | [startMusFadeOut](../src/audio/music/startMusFadeOut.c "[[startMusFadeOut]]") |  | Its name | Matched C |
| `0x8001902C` | [playSoundEvent](../src/audio/sfx/playSoundEvent.c "[[playSoundEvent]]") |  | Its name | Matched C |
| `0x800193EC` | [playSoundBySlot](../src/audio/sfx/playSoundBySlot.c "[[playSoundBySlot]]") |  | Its name | Matched C |
| `0x80019424` | [updateSoundVoices](../src/audio/sfx/updateSoundVoices.c "[[updateSoundVoices]]") |  | Its name | Matched C |
| `0x80019534` | [playVoiceLine](../src/audio/dialogue/playVoiceLine.c "[[playVoiceLine]]") |  | Its name | Matched C |
| `0x8001979C` | [triggerAmbientCue](../src/audio/dialogue/triggerAmbientCue.c "[[triggerAmbientCue]]") |  | Filed in audio/dialogue | Matched C |
| `0x8001983C` | [triggerObjectDialogue](../src/audio/dialogue/triggerObjectDialogue.c "[[triggerObjectDialogue]]") |  | Filed in audio/dialogue | Matched C |
| `0x80019890` | [maybeRequestDialogue](../src/audio/dialogue/maybeRequestDialogue.c "[[maybeRequestDialogue]]") |  | Filed in audio/dialogue | Matched C |
| `0x800198E4` | [requestDialogueIfIdle](../src/audio/dialogue/requestDialogueIfIdle.c "[[requestDialogueIfIdle]]") |  | Filed in audio/dialogue | Matched C |
| `0x80019920` | [triggerVoiceEvent](../src/audio/dialogue/triggerVoiceEvent.c "[[triggerVoiceEvent]]") |  | Its name | Matched C |
| `0x80019954` | [clearFinishedDialoguePending](../src/audio/dialogue/clearFinishedDialoguePending.c "[[clearFinishedDialoguePending]]") |  | Filed in audio/dialogue | Matched C |
| `0x80026DA4` | [playObjectStateSound](../src/audio/sfx/playObjectStateSound.c "[[playObjectStateSound]]") |  | Its name | Matched C |
| `0x80026E14` | [updateSoundCueObject](../src/audio/sfx/updateSoundCueObject.c "[[updateSoundCueObject]]") |  | Its name | Matched C |
| `0x80026E64` | [playLevelObjectSound](../src/audio/sfx/playLevelObjectSound.c "[[playLevelObjectSound]]") |  | Its name | Matched C |
| `0x80026E8C` | [updateSoundPosObject](../src/audio/sfx/updateSoundPosObject.c "[[updateSoundPosObject]]") |  | Its name | Matched C |
| `0x80026EB4` | [playSoundIfCountBelowTwo](../src/audio/sfx/playSoundIfCountBelowTwo.c "[[playSoundIfCountBelowTwo]]") |  | Its name | Matched C |
| `0x80026EE8` | [updateSoundEventObject](../src/audio/sfx/updateSoundEventObject.c "[[updateSoundEventObject]]") |  | Its name | Matched C |
| `0x80026F6C` | [playLevelObjectSoundAlt](../src/audio/sfx/playLevelObjectSoundAlt.c "[[playLevelObjectSoundAlt]]") |  | Its name | Matched C |
| `0x80028DC8` | [runObjectAnimScript](../progress/src/runObjectAnimScript.c "[[runObjectAnimScript]]") | Steps one object's animation script: runs opcodes until a wait, then moves the object along its animation frames and raises hud and sound events. | Its description | Matched C |
| `0x8002B9B0` | [spawnBurstWithSoundAtPos](../src/effect/spawnBurstWithSoundAtPos.c "[[spawnBurstWithSoundAtPos]]") |  | Its name | Matched C |
| `0x8002F988` | [playSelectedTrack](../src/audio/music/playSelectedTrack.c "[[playSelectedTrack]]") |  | Filed in audio/music | Matched C |
| `0x8002F9A8` | [playRequestedTrack](../src/audio/music/playRequestedTrack.c "[[playRequestedTrack]]") |  | Filed in audio/music | Matched C |
| `0x8002F9C8` | [playMenuTrack](../src/audio/music/playMenuTrack.c "[[playMenuTrack]]") |  | Filed in audio/music | Matched C |
| `0x8002F9E8` | [playRequestedTrackAlt](../src/audio/music/playRequestedTrackAlt.c "[[playRequestedTrackAlt]]") |  | Filed in audio/music | Matched C |
| `0x8002FA10` | [playSoundClipCentered](../src/audio/sfx/playSoundClipCentered.c "[[playSoundClipCentered]]") |  | Its name | Matched C |
| `0x8002FA44` | [playSoundForOwner](../src/audio/sfx/playSoundForOwner.c "[[playSoundForOwner]]") |  | Its name | Matched C |
| `0x8002FD54` | [updateSoundPanning](../src/audio/sfx/updateSoundPanning.c "[[updateSoundPanning]]") |  | Its name | Matched C |
| `0x8002FFF8` | [playPositionalSound](../src/audio/sfx/playPositionalSound.c "[[playPositionalSound]]") |  | Its name | Matched C |
| `0x800304B8` | [resetSoundVoices](../src/audio/sfx/resetSoundVoices.c "[[resetSoundVoices]]") |  | Its name | Matched C |
| `0x800304E0` | [expireSoundVoices](../src/audio/sfx/expireSoundVoices.c "[[expireSoundVoices]]") |  | Its name | Matched C |
| `0x800305E4` | [updateDialogueActive](../src/audio/dialogue/updateDialogueActive.c "[[updateDialogueActive]]") |  | Filed in audio/dialogue | Matched C |
| `0x800643E0` | [runSoundOptionsMenu](../src/menu/runSoundOptionsMenu.c "[[runSoundOptionsMenu]]") |  | Its name | Matched C |
| `0x80079560` | [clearMusicChannelState](../src/audio/music/clearMusicChannelState.c "[[clearMusicChannelState]]") |  | Its name | Matched C |
| `0x800795DC` | [readSeqEnvelopeHeader](../src/audio/music/readSeqEnvelopeHeader.c "[[readSeqEnvelopeHeader]]") |  | Filed in audio/music | Matched C |
| `0x800796F4` | [seqCmdChannelVolume](../src/audio/music/seqCmdChannelVolume.c "[[seqCmdChannelVolume]]") |  | Filed in audio/music | Matched C |
| `0x80079968` | [readDeltaSample](../src/audio/music/readDeltaSample.c "[[readDeltaSample]]") |  | Filed in audio/music | Matched C |
| `0x800799C0` | [readSeqEnvelopeIndex](../src/audio/music/readSeqEnvelopeIndex.c "[[readSeqEnvelopeIndex]]") |  | Filed in audio/music | Matched C |
| `0x80079BE4` | [setTrackEntryFromStream](../src/audio/music/setTrackEntryFromStream.c "[[setTrackEntryFromStream]]") |  | Filed in audio/music | Matched C |
| `0x80079CC0` | [decodeNoiseSamplePair](../src/audio/music/decodeNoiseSamplePair.c "[[decodeNoiseSamplePair]]") |  | Filed in audio/music | Matched C |
| `0x80079D14` | [readNoiseNoteBytes](../src/audio/music/readNoiseNoteBytes.c "[[readNoiseNoteBytes]]") |  | Filed in audio/music | Matched C |
| `0x80079D68` | [decodeNoiseSamplePairAlt](../src/audio/music/decodeNoiseSamplePairAlt.c "[[decodeNoiseSamplePairAlt]]") |  | Filed in audio/music | Matched C |
| `0x80079DCC` | [seqHandleChannelCommand](../src/audio/music/seqHandleChannelCommand.c "[[seqHandleChannelCommand]]") |  | Filed in audio/music | Matched C |
| `0x80079EA4` | [readScaleByte](../src/audio/music/readScaleByte.c "[[readScaleByte]]") |  | Filed in audio/music | Matched C |
| `0x80079EF0` | [seqCmdDelayFxPreset](../src/audio/music/seqCmdDelayFxPreset.c "[[seqCmdDelayFxPreset]]") |  | Filed in audio/music | Matched C |
| `0x80079FB8` | [musDriverInit](../src/audio/music/musDriverInit.c "[[musDriverInit]]") |  | Its name | Matched C |
| `0x8007A268` | [setMasterVolume](../src/audio/setMasterVolume.c "[[setMasterVolume]]") |  | Filed in audio | Matched C |
| `0x8007A294` | [startSeqAndQueueEvent](../src/audio/music/startSeqAndQueueEvent.c "[[startSeqAndQueueEvent]]") |  | Filed in audio/music | Matched C |
| `0x8007A2C8` | [seqRunUntilMarker](../src/audio/music/seqRunUntilMarker.c "[[seqRunUntilMarker]]") |  | Filed in audio/music | Matched C |
| `0x8007A51C` | [playBankSound](../src/audio/sfx/playBankSound.c "[[playBankSound]]") |  | Its name | Matched C |
| `0x8007A5A4` | [playVoiceClip](../src/audio/sfx/playVoiceClip.c "[[playVoiceClip]]") |  | Its name | Matched C |
| `0x8007A6C4` | [fadeVoiceChannels](../src/audio/sfx/fadeVoiceChannels.c "[[fadeVoiceChannels]]") |  | Its name | Matched C |
| `0x8007A790` | [countActiveVoices](../src/audio/sfx/countActiveVoices.c "[[countActiveVoices]]") |  | Its name | Matched C |
| `0x8007A814` | [setVoiceChannelsForOwner](../src/audio/sfx/setVoiceChannelsForOwner.c "[[setVoiceChannelsForOwner]]") |  | Its name | Matched C |
| `0x8007A8CC` | [countVoiceChannels](../src/audio/sfx/countVoiceChannels.c "[[countVoiceChannels]]") |  | Its name | Matched C |
| `0x8007A928` | [setVoiceParamByOwner](../src/audio/sfx/setVoiceParamByOwner.c "[[setVoiceParamByOwner]]") |  | Its name | Matched C |
| `0x8007A98C` | [setVoiceChannelsByOwner](../src/audio/sfx/setVoiceChannelsByOwner.c "[[setVoiceChannelsByOwner]]") |  | Its name | Matched C |
| `0x8007AA00` | [setVoiceGroupVolume](../src/audio/sfx/setVoiceGroupVolume.c "[[setVoiceGroupVolume]]") |  | Its name | Matched C |
| `0x8007AA70` | [setVoiceChannelVolume](../src/audio/sfx/setVoiceChannelVolume.c "[[setVoiceChannelVolume]]") |  | Its name | Matched C |
| `0x8007AB00` | [setVoiceVolumeById](../src/audio/sfx/setVoiceVolumeById.c "[[setVoiceVolumeById]]") |  | Its name | Matched C |
| `0x8007AB8C` | [initSoundBankOnce](../src/audio/sfx/initSoundBankOnce.c "[[initSoundBankOnce]]") |  | Its name | Matched C |
| `0x8007ABCC` | [latchActiveSeqSlot](../src/audio/latchActiveSeqSlot.c "[[latchActiveSeqSlot]]") |  | Filed in audio | Matched C |
| `0x8007ABF8` | [storeSoundBankHandle](../src/audio/sfx/storeSoundBankHandle.c "[[storeSoundBankHandle]]") |  | Its name | Matched C |
| `0x8007AC1C` | [getSoundBankHandle](../src/audio/sfx/getSoundBankHandle.c "[[getSoundBankHandle]]") |  | Its name | Matched C |
| `0x8007AC2C` | [lookupVoiceChannelId](../src/audio/sfx/lookupVoiceChannelId.c "[[lookupVoiceChannelId]]") |  | Its name | Matched C |
| `0x8007AC8C` | [queueMusicEvent](../src/audio/queueMusicEvent.c "[[queueMusicEvent]]") |  | Its name | Matched C |
| `0x8007ACB4` | [queueSeqStartEvent](../src/audio/queueSeqStartEvent.c "[[queueSeqStartEvent]]") |  | Filed in audio | Matched C |
| `0x8007ACE0` | [pushValueEvent](../src/audio/pushValueEvent.c "[[pushValueEvent]]") |  | Filed in audio | Matched C |
| `0x8007AD14` | [setPendingValue](../src/audio/setPendingValue.c "[[setPendingValue]]") |  | Filed in audio | Matched C |
| `0x8007AD60` | [relocateVoiceBank](../src/audio/sfx/relocateVoiceBank.c "[[relocateVoiceBank]]") |  | Its name | Matched C |
| `0x8007ADE4` | [getVoiceBankField4](../src/audio/sfx/getVoiceBankField4.c "[[getVoiceBankField4]]") |  | Its name | Matched C |
| `0x8007ADF0` | [setCurrentVoiceBank](../src/audio/sfx/setCurrentVoiceBank.c "[[setCurrentVoiceBank]]") |  | Its name | Matched C |
| `0x8007AE00` | [setPendingVoiceBank](../src/audio/sfx/setPendingVoiceBank.c "[[setPendingVoiceBank]]") |  | Its name | Matched C |
| `0x8007AE10` | [getCurrentVoiceBank](../src/audio/sfx/getCurrentVoiceBank.c "[[getCurrentVoiceBank]]") |  | Its name | Matched C |
| `0x8007AE20` | [setVoiceBankField10](../src/audio/sfx/setVoiceBankField10.c "[[setVoiceBankField10]]") |  | Its name | Matched C |
| `0x8007AE34` | [setVoiceFadeCurve](../src/audio/sfx/setVoiceFadeCurve.c "[[setVoiceFadeCurve]]") |  | Its name | Matched C |
| `0x8007AE44` | [findVoiceChannelValue](../src/audio/sfx/findVoiceChannelValue.c "[[findVoiceChannelValue]]") |  | Its name | Matched C |
| `0x8007AEB0` | [getVoiceChannelValue](../src/audio/sfx/getVoiceChannelValue.c "[[getVoiceChannelValue]]") |  | Its name | Matched C |
| `0x8007AF30` | [setActorCommandCallback](../src/audio/setActorCommandCallback.c "[[setActorCommandCallback]]") |  | Filed in audio | Matched C |
| `0x8007AF40` | [initEventQueue](../src/audio/initEventQueue.c "[[initEventQueue]]") |  | Filed in audio | Matched C |
| `0x8007AFA8` | [drainEventQueue](../src/audio/drainEventQueue.c "[[drainEventQueue]]") |  | Filed in audio | Matched C |
| `0x8007B034` | [handleAudioEvent](../src/audio/handleAudioEvent.c "[[handleAudioEvent]]") |  | Its name | Matched C |
| `0x8007B0BC` | [pushEventQueue](../src/audio/pushEventQueue.c "[[pushEventQueue]]") |  | Filed in audio | Matched C |
| `0x8007B158` | [musFrameTick](../src/audio/music/musFrameTick.c "[[musFrameTick]]") |  | Its name | Matched C |
| `0x8007B3E4` | [playSeqChannelNote](../src/audio/music/playSeqChannelNote.c "[[playSeqChannelNote]]") |  | Filed in audio/music | Matched C |
| `0x8007B848` | [chanStartVoice](../src/audio/sfx/chanStartVoice.c "[[chanStartVoice]]") |  | Its name | Matched C |
| `0x8007B8D8` | [updateChannelVolumePan](../src/audio/sfx/updateChannelVolumePan.c "[[updateChannelVolumePan]]") |  | Filed in audio/sfx | Matched C |
| `0x8007BA38` | [updateMusicVoicePitch](../src/audio/music/updateMusicVoicePitch.c "[[updateMusicVoicePitch]]") |  | Its name | Matched C |
| `0x8007BB48` | [updateSeqChannelTarget](../src/audio/music/updateSeqChannelTarget.c "[[updateSeqChannelTarget]]") |  | Filed in audio/music | Matched C |
| `0x8007BBB8` | [chanUpdateEnvelope](../src/audio/sfx/chanUpdateEnvelope.c "[[chanUpdateEnvelope]]") |  | Filed in audio/sfx | Matched C |
| `0x8007BD98` | [resetSeqChannelVoice](../src/audio/music/resetSeqChannelVoice.c "[[resetSeqChannelVoice]]") |  | Its name | Matched C |
| `0x8007BDB4` | [stepChannelVolumeRamp](../src/audio/sfx/stepChannelVolumeRamp.c "[[stepChannelVolumeRamp]]") |  | Filed in audio/sfx | Matched C |
| `0x8007BE6C` | [stepPulseModulator](../src/audio/sfx/stepPulseModulator.c "[[stepPulseModulator]]") |  | Filed in audio/sfx | Matched C |
| `0x8007BEC4` | [computeSpinOffset](../src/audio/sfx/computeSpinOffset.c "[[computeSpinOffset]]") |  | Filed in audio/sfx | Matched C |
| `0x8007BF2C` | [seqRunTrackTicks](../src/audio/music/seqRunTrackTicks.c "[[seqRunTrackTicks]]") |  | Filed in audio/music | Matched C |
| `0x8007BFF0` | [advanceVoiceSequence](../src/audio/advanceVoiceSequence.c "[[advanceVoiceSequence]]") |  | Its name | Matched C |
| `0x8007C2CC` | [relocateSoundBank](../src/audio/sfx/relocateSoundBank.c "[[relocateSoundBank]]") |  | Its name | Matched C |
| `0x8007C464` | [scaleByNoiseState](../src/audio/scaleByNoiseState.c "[[scaleByNoiseState]]") |  | Filed in audio | Matched C |
| `0x8007C4F4` | [resetSeqChannel](../src/audio/music/resetSeqChannel.c "[[resetSeqChannel]]") |  | Filed in audio/music | Matched C |
| `0x8007C624` | [allocSeqVoice](../src/audio/allocSeqVoice.c "[[allocSeqVoice]]") |  | Its name | Matched C |
| `0x8007C7EC` | [rebaseNonZeroWords](../src/audio/rebaseNonZeroWords.c "[[rebaseNonZeroWords]]") |  | Filed in audio | Matched C |
| `0x8007C824` | [startVoiceSeq](../src/audio/music/startVoiceSeq.c "[[startVoiceSeq]]") |  | Its name | Matched C |
| `0x8007C8D8` | [playDynVoice](../src/audio/sfx/playDynVoice.c "[[playDynVoice]]") |  | Its name | Matched C |
| `0x8007C9AC` | [seqStartChannels](../src/audio/music/seqStartChannels.c "[[seqStartChannels]]") |  | Filed in audio/music | Matched C |
| `0x8007CB90` | [setMusChannelFlags](../src/audio/music/setMusChannelFlags.c "[[setMusChannelFlags]]") |  | Its name | Matched C |
| `0x8007CD28` | [allocatePVoice](../src/audio/allocatePVoice.c "[[allocatePVoice]]") |  | Its name | Matched C |
| `0x8007D700` | [collectPVoices](../src/audio/collectPVoices.c "[[collectPVoices]]") |  | Its name | Matched C |
| `0x8007D794` | [timeToSamplesNoRound](../src/audio/timeToSamplesNoRound.c "[[timeToSamplesNoRound]]") |  | Filed in audio | Matched C |
| `0x8007D7DC` | [timeToSamples](../src/audio/timeToSamples.c "[[timeToSamples]]") |  | Filed in audio | Matched C |
| `0x80080C2C` | [adpcmDecodeChunk](../src/code_8005C0A4_07BC2C/adpcmDecodeChunk.c "[[adpcmDecodeChunk]]") |  | Its name | Matched C |
| `0x80081320` | [initAudioDriver](../src/libaudio/initAudioDriver.c "[[initAudioDriver]]") |  | Its name | Matched C |
| `0x8008145C` | [audioThreadLoop](../src/libaudio/audioThreadLoop.c "[[audioThreadLoop]]") |  | Its name | Matched C |
| `0x800815E0` | [getAudioDmaRemaining](../src/libaudio/getAudioDmaRemaining.c "[[getAudioDmaRemaining]]") |  | Its name | Matched C |
| `0x80081600` | [audioDmaStart](../src/libaudio/audioDmaStart.c "[[audioDmaStart]]") |  | Its name | Matched C |
| `0x80081820` | [computeAudioBufferSizes](../src/libaudio/computeAudioBufferSizes.c "[[computeAudioBufferSizes]]") |  | Its name | Matched C |
| `0x80081894` | [calcAudioFillBytes](../src/libaudio/calcAudioFillBytes.c "[[calcAudioFillBytes]]") |  | Its name | Matched C |
| `0x800818E0` | [setMusicScheduler](../src/libaudio/setMusicScheduler.c "[[setMusicScheduler]]") |  | Its name | Matched C |
| `0x800818F0` | [initMusicSchedClient](../src/libaudio/initMusicSchedClient.c "[[initMusicSchedClient]]") |  | Its name | Matched C |
| `0x80081958` | [waitMusicSchedReady](../src/libaudio/waitMusicSchedReady.c "[[waitMusicSchedReady]]") |  | Its name | Matched C |
| `0x80081AA0` | [initAudioHeap](../src/libaudio/initAudioHeap.c "[[initAudioHeap]]") |  | Its name | Matched C |
| `0x80081AF0` | [audioHeapAlloc](../src/libaudio/audioHeapAlloc.c "[[audioHeapAlloc]]") |  | Its name | Matched C |
| `0x80081B24` | [audioHeapFreeBytes](../src/libaudio/audioHeapFreeBytes.c "[[audioHeapFreeBytes]]") |  | Its name | Matched C |
| `0x80081B3C` | [getAudioHeap](../src/libaudio/getAudioHeap.c "[[getAudioHeap]]") |  | Its name | Matched C |
| `0x80081C9C` | [synthDriverInit](../src/libaudio/synthDriverInit.c "[[synthDriverInit]]") |  | Calls alAuxBusNew, alEnvmixerNew, alEnvmixerParam and 9 more | Matched C |
| `0x80082004` | [initDelayFx](../src/libaudio/initDelayFx.c "[[initDelayFx]]") |  | Calls alFxParamHdl, alFxPull, alHeapDBAlloc | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8007CC00` | [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x8007CDE0` | [alInit](../src/audio/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8007CE0C` | [alClose](../src/audio/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8007CE3C` | [alLink](../src/audio/alLink.c "[[alLink]]") | naudio | Inserts an element into a doubly linked list after another. | Its name |
| `0x8007CE5C` | [alUnlink](../src/audio/alUnlink.c "[[alUnlink]]") | libultra | Removes an element from the audio library's doubly linked list. | Its name |
| `0x8007CEA0` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x8007CF40` | `alSynAddPlayer` | decompals/ultralib e24c836796df | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Exact bytes |
| `0x8007CFA0` | [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x8007D020` | [alSynSetVol](../src/libaudio/alSynSetVol.c "[[alSynSetVol]]") | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8007D0E0` | [alSynStartVoice](../src/libaudio/alSynStartVoice.c "[[alSynStartVoice]]") | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8007D180` | `alSynSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of a synthesizer voice. | Exact bytes |
| `0x8007D240` | [alSynNew](../src/libaudio/alSynNew.c "[[alSynNew]]") | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8007D50C` | [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]") | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8007D754` | [\_freePVoice](../src/audio/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8007D8E0` | `alSavePull` | decompals/ultralib e24c836796df | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x8007D9E0` | [alSaveParam](../src/libaudio/alSaveParam.c "[[alSaveParam]]") | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8007DA20` | [alHeapDBAlloc](../src/libaudio/alHeapDBAlloc.c "[[alHeapDBAlloc]]") | naudio | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Its name |
| `0x8007DA80` | `func_8007DA80` | libultra C library |  | Exact bytes |
| `0x8007DBA0` | `func_8007DBA0` | libultra C library |  | Exact bytes |
| `0x8007DD20` | [alSynAllocFX](../src/libaudio/alSynAllocFX.c "[[alSynAllocFX]]") | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x8007DDC0` | `alEnvmixerPull` | decompals/ultralib e24c836796df | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Exact bytes |
| `0x8007E30C` | [alEnvmixerParam](../src/libaudio/alEnvmixerParam.c "[[alEnvmixerParam]]") | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8007EB00` | [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8007EEC4` | `alFxParamHdl` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets a parameter of one section of an effects unit, such as a delay or gain. | Exact bytes |
| `0x8007F0B4` | [\_loadOutputBuffer](../src/libaudio/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8007F5AC` | [\_filterBuffer](../src/libaudio/_filterBuffer.c "[[_filterBuffer]]") | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8007F6E0` | [alResamplePull](../src/libaudio/alResamplePull.c "[[alResamplePull]]") | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8007F8CC` | [alResampleParam](../src/libaudio/alResampleParam.c "[[alResampleParam]]") | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8007FA44` | [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8007FEDC` | [alEnvmixerNew](../src/libaudio/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8007FF94` | [alLoadNew](../src/libaudio/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x80080044` | [alResampleNew](../src/libaudio/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x800800D0` | [alAuxBusNew](../src/libaudio/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8008012C` | [alMainBusNew](../src/libaudio/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80080188` | [alSaveNew](../src/libaudio/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80080200` | [alSynSetPan](../src/libaudio/alSynSetPan.c "[[alSynSetPan]]") | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x800802A0` | [alAdpcmPull](../src/libaudio/alAdpcmPull.c "[[alAdpcmPull]]") | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x800806E4` | [alRaw16Pull](../src/libaudio/alRaw16Pull.c "[[alRaw16Pull]]") | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80080A80` | [alLoadParam](../src/libaudio/alLoadParam.c "[[alLoadParam]]") | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x80080DC0` | [alCopy](../src/libaudio/alCopy.c "[[alCopy]]") | naudio | Copies a number of bytes from one buffer to another; a simple audio library helper. | Its name |
| `0x800816E0` | `osAiSetFrequency` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x80081C00` | [alHeapInit](../src/libaudio/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
