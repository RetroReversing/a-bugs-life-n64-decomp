# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_activeObjectPool` | 43 | 132 bytes | 0 | 43: [setAnimPartRunFlags](../src/anim/setAnimPartRunFlags.c "[[setAnimPartRunFlags]]"), [updatePathFollower](../src/actor/updatePathFollower.c "[[updatePathFollower]]"), [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [faceAndSpawnBurst](../src/level/faceAndSpawnBurst.c "[[faceAndSpawnBurst]]"), … |
| `S_playerPosX` | 33 | 164 bytes | 0 | 43: [updateFollowActor](../src/actor/updateFollowActor.c "[[updateFollowActor]]"), [updatePathFollower](../src/actor/updatePathFollower.c "[[updatePathFollower]]"), [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateFocusMarkers](../src/level/updateFocusMarkers.c "[[updateFocusMarkers]]"), … |
| `S_effectRandTable` | 4 | 4 bytes | 0 | 43: [updatePathFollower](../src/actor/updatePathFollower.c "[[updatePathFollower]]"), [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [updateUnlockSlot](../src/level/updateUnlockSlot.c "[[updateUnlockSlot]]"), … |
| `S_D_001EA280` | 94 | 660 bytes | 5 | 42: [buildHiScoreScreen](../src/menu/buildHiScoreScreen.c "[[buildHiScoreScreen]]"), [copySaveSector](../src/save/copySaveSector.c "[[copySaveSector]]"), [copySectorToSaveSlot](../src/save/copySectorToSaveSlot.c "[[copySectorToSaveSlot]]"), [runSaveSlotMenu](../src/save/runSaveSlotMenu.c "[[runSaveSlotMenu]]"), [runSaveMainMenu](../src/save/runSaveMainMenu.cpp "[[runSaveMainMenu]]"), … |
| `S_sinTable` | 2 | 1,026 bytes | 0 | 37: [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateFocusMarkers](../src/level/updateFocusMarkers.c "[[updateFocusMarkers]]"), [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [updateSceneDirector](../src/level/updateSceneDirector.c "[[updateSceneDirector]]"), … |
| `S_drawTextPageOverlay_ret` | 106 | 424 bytes | 1 | 36: [drawTextPageOverlay](../src/menu/drawTextPageOverlay.c "[[drawTextPageOverlay]]"), [func\_800004C8\_raw\_slot\_20](../src/raw_slot_20_01/func_800004C8_raw_slot_20.c "[[func_800004C8_raw_slot_20]]"), [drawHudImages](../src/hud/drawHudImages.c "[[drawHudImages]]"), [drawHudImageOverlay](../src/hud/drawHudImageOverlay.c "[[drawHudImageOverlay]]"), [appendClearScreenDl](../src/gfx/dl/appendClearScreenDl.c "[[appendClearScreenDl]]"), … |
| `S_clearMusicChannelState_arg0` | 89 | 224 bytes | 0 | 35: [clearMusicChannelState](../src/audio/music/clearMusicChannelState.c "[[clearMusicChannelState]]"), [readSeqEnvelopeHeader](../src/audio/music/readSeqEnvelopeHeader.c "[[readSeqEnvelopeHeader]]"), [seqCmdChannelVolume](../src/audio/music/seqCmdChannelVolume.c "[[seqCmdChannelVolume]]"), [readSeqEnvelopeIndex](../src/audio/music/readSeqEnvelopeIndex.c "[[readSeqEnvelopeIndex]]"), [seqHandleChannelCommand](../src/audio/music/seqHandleChannelCommand.c "[[seqHandleChannelCommand]]"), … |
| `S_D_801E1A28` | 4 | 20 bytes | 0 | 30: [snapToNearestWaypoint](../src/level/snapToNearestWaypoint.c "[[snapToNearestWaypoint]]"), [updateFollowActor](../src/actor/updateFollowActor.c "[[updateFollowActor]]"), [snapSavedPointToGround](../src/actor/snapSavedPointToGround.c "[[snapSavedPointToGround]]"), [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [snapToNearestGroundPoint](../src/actor/snapToNearestGroundPoint.c "[[snapToNearestGroundPoint]]"), … |
| `S_itemList` | 25 | 56 bytes | 0 | 23: [setEffectDrawType](../src/effect/setEffectDrawType.c "[[setEffectDrawType]]"), [spawnEffectAtNearestTarget](../src/effect/spawnEffectAtNearestTarget.c "[[spawnEffectAtNearestTarget]]"), [spawnEffectCluster](../src/effect/spawnEffectCluster.c "[[spawnEffectCluster]]"), [spawnObjectBurst](../src/effect/spawnObjectBurst.c "[[spawnObjectBurst]]"), [spawnEffectRandomBurst](../src/effect/spawnEffectRandomBurst.c "[[spawnEffectRandomBurst]]"), … |
| `S_gMusSynth` | 19 | 76 bytes | 0 | 23: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]"), [allocatePVoice](../src/audio/allocatePVoice.c "[[allocatePVoice]]"), `alSynSetFXMix`, `alSynAddPlayer`, [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), … |
| `S_pakFileSystem` | 13 | 102 bytes | 0 | 21: [controllerReadStatus](../src/libultra/controllerReadStatus.c "[[controllerReadStatus]]"), [controllerReadStatusAlt](../src/libultra/controllerReadStatusAlt.c "[[controllerReadStatusAlt]]"), `osMotorInit`, [osPfsRepairId](../src/libultra/osPfsRepairId.c "[[osPfsRepairId]]"), `osPfsFindFile`, … |
| `S_animPartPool` | 33 | 84 bytes | 1 | 18: [resetAnimPartTable](../src/anim/resetAnimPartTable.c "[[resetAnimPartTable]]"), [setAnimPartRunFlags](../src/anim/setAnimPartRunFlags.c "[[setAnimPartRunFlags]]"), [initObjTypeParts](../src/actor/initObjTypeParts.c "[[initObjTypeParts]]"), [sampleAnimParts](../src/anim/sampleAnimParts.c "[[sampleAnimParts]]"), [blendAnimParts](../src/anim/blendAnimParts.c "[[blendAnimParts]]"), … |
| `S_drawSceneMeshPackets_arg1` | 40 | 136 bytes | 5 | 17: [setCameraAndUpdateWaves](../src/camera/setCameraAndUpdateWaves.c "[[setCameraAndUpdateWaves]]"), [drawFrameLayers](../src/code_80008000/drawFrameLayers.c "[[drawFrameLayers]]"), [drawSceneNodeList](../src/gfx/dl/drawSceneNodeList.c "[[drawSceneNodeList]]"), [updateSoundPanning](../src/audio/sfx/updateSoundPanning.c "[[updateSoundPanning]]"), [playPositionalSound](../src/audio/sfx/playPositionalSound.c "[[playPositionalSound]]"), … |
| `S_D_801C1BE0` | 16 | 28 bytes | 0 | 16: [updatePathFollower](../src/actor/updatePathFollower.c "[[updatePathFollower]]"), [faceAndSpawnBurst](../src/level/faceAndSpawnBurst.c "[[faceAndSpawnBurst]]"), [isObjectInView](../src/camera/isObjectInView.c "[[isObjectInView]]"), [collectPageIds](../src/level/collectPageIds.c "[[collectPageIds]]"), [updateSafePoint](../src/player/updateSafePoint.c "[[updateSafePoint]]"), … |
| `S_objTypeRangeBuf` | 14 | 140 bytes | 2 | 15: [resetAnimPartTable](../src/anim/resetAnimPartTable.c "[[resetAnimPartTable]]"), [setAnimPartRunFlags](../src/anim/setAnimPartRunFlags.c "[[setAnimPartRunFlags]]"), [markObjectsInView](../src/camera/markObjectsInView.c "[[markObjectsInView]]"), [isObjectInView](../src/camera/isObjectInView.c "[[isObjectInView]]"), [updatePlayerAnimState](../src/player/updatePlayerAnimState.c "[[updatePlayerAnimState]]"), … |
| `S_D_801E1A1A` | 3 | 30 bytes | 0 | 15: [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateFocusMarkers](../src/level/updateFocusMarkers.c "[[updateFocusMarkers]]"), [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [updateSceneEventScript](../src/level/updateSceneEventScript.c "[[updateSceneEventScript]]"), … |
| `S_D_801E1A20` | 2 | 4 bytes | 0 | 15: [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [updateSceneEventScript](../src/level/updateSceneEventScript.c "[[updateSceneEventScript]]"), [updateCameraTrail](../src/camera/updateCameraTrail.c "[[updateCameraTrail]]"), [spawnPlayerEffects](../src/player/spawnPlayerEffects.c "[[spawnPlayerEffects]]"), … |
| `S_D_801EB8E0` | 38 | 64 bytes | 0 | 14: [drawBoneQuadModel](../src/gfx/model/drawBoneQuadModel.c "[[drawBoneQuadModel]]"), [emitMeshQuads](../src/gfx/model/emitMeshQuads.c "[[emitMeshQuads]]"), [drawGroundShadows](../src/effect/drawGroundShadows.c "[[drawGroundShadows]]"), [drawParticleSprites](../src/effect/drawParticleSprites.c "[[drawParticleSprites]]"), [renderSpriteEntities](../src/sprite/renderSpriteEntities.c "[[renderSpriteEntities]]"), … |
| `S_activeObjects` | 2 | 8 bytes | 0 | 14: [updateFinaleSequence](../src/level/updateFinaleSequence.c "[[updateFinaleSequence]]"), [updateSceneDirector](../src/level/updateSceneDirector.c "[[updateSceneDirector]]"), [markObjectsInView](../src/camera/markObjectsInView.c "[[markObjectsInView]]"), [aimAtNearestTarget](../src/player/aimAtNearestTarget.c "[[aimAtNearestTarget]]"), [updatePlayerTargeting](../src/player/updatePlayerTargeting.c "[[updatePlayerTargeting]]"), … |
| `S_viContextBuf` | 12 | 48 bytes | 0 | 12: [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [initViManagerContexts](../src/libultra/initViManagerContexts.c "[[initViManagerContexts]]"), [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), [osViBlack](../src/libultra/osViBlack.c "[[osViBlack]]"), … |
| `S_sceneObjects` | 10 | 46 bytes | 0 | 12: [loadSceneObjects](../src/level/loadSceneObjects.c "[[loadSceneObjects]]"), [buildSceneCollisionGrid](../src/collision/buildSceneCollisionGrid.c "[[buildSceneCollisionGrid]]"), [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]"), [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]"), [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]"), … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 11: [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]"), `func_80072B70`, `__osEnqueueAndYield`, … |
| `S_projectionMatrix` | 22 | 102 bytes | 0 | 10: [drawFrameLayers](../src/code_80008000/drawFrameLayers.c "[[drawFrameLayers]]"), [loadRotMatrix](../src/math/loadRotMatrix.c "[[loadRotMatrix]]"), [projectPointToScreen](../src/camera/projectPointToScreen.c "[[projectPointToScreen]]"), [multiplyMatrix3x3Global](../src/math/multiplyMatrix3x3Global.c "[[multiplyMatrix3x3Global]]"), [multiplyMatrix3x3Scaled](../src/math/multiplyMatrix3x3Scaled.c "[[multiplyMatrix3x3Scaled]]"), … |
| `S_playerPos` | 6 | 18 bytes | 0 | 10: [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]"), [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [updateProximityPickup](../src/level/updateProximityPickup.c "[[updateProximityPickup]]"), [setCameraAndUpdateWaves](../src/camera/setCameraAndUpdateWaves.c "[[setCameraAndUpdateWaves]]"), [markObjectsInView](../src/camera/markObjectsInView.c "[[markObjectsInView]]"), … |
| `S_spriteInfoTable` | 4 | 16 bytes | 0 | 10: [setSpriteInfoLevel](../src/sprite/setSpriteInfoLevel.c "[[setSpriteInfoLevel]]"), [drawParticleSprites](../src/effect/drawParticleSprites.c "[[drawParticleSprites]]"), [renderSpriteEntities](../src/sprite/renderSpriteEntities.c "[[renderSpriteEntities]]"), [drawQuadList](../src/gfx/dl/drawQuadList.c "[[drawQuadList]]"), [setSpriteFrame](../src/sprite/setSpriteFrame.c "[[setSpriteFrame]]"), … |
| `S_D_801C5750` | 7 | 20 bytes | 0 | 9: [setupLevelObjects](../src/raw_slot_17_00/setupLevelObjects.c "[[setupLevelObjects]]"), [resetPageSpecEntries](../src/assets/resetPageSpecEntries.c "[[resetPageSpecEntries]]"), [clearPageSpecsById](../src/assets/clearPageSpecsById.c "[[clearPageSpecsById]]"), [invalidatePageSpecEntries](../src/assets/invalidatePageSpecEntries.c "[[invalidatePageSpecEntries]]"), [loadSceneData](../src/assets/loadSceneData.c "[[loadSceneData]]"), … |
| `S___scMain_arg0` | 9 | 644 bytes | 0 | 8: [\_\_scMain](../src/libultra/__scMain.c "[[__scMain]]"), [\_\_scHandleRetrace](../src/libultra/__scHandleRetrace.c "[[__scHandleRetrace]]"), [\_\_scHandleRSP](../src/libultra/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/libultra/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scAppendList](../src/libultra/__scAppendList.c "[[__scAppendList]]"), … |
| `S_D_801D3E30` | 6 | 41 bytes | 2 | 8: [controllerReadStatus](../src/libultra/controllerReadStatus.c "[[controllerReadStatus]]"), [controllerReadStatusAlt](../src/libultra/controllerReadStatusAlt.c "[[controllerReadStatusAlt]]"), `__osContRamRead`, `__osPackRamReadData`, [\_\_osPfsGetOneChannelData](../src/libultra/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]"), … |
| `S_slotX` | 10 | 266 bytes | 0 | 7: [runSaveSlotMenu](../src/save/runSaveSlotMenu.c "[[runSaveSlotMenu]]"), [loadLevelFonts](../src/font/loadLevelFonts.c "[[loadLevelFonts]]"), [drawDialogueMessage](../src/dialogue/drawDialogueMessage.c "[[drawDialogueMessage]]"), [showMessageInSlotDefault](../src/dialogue/showMessageInSlotDefault.c "[[showMessageInSlotDefault]]"), [showMessageInSlot](../src/dialogue/showMessageInSlot.c "[[showMessageInSlot]]"), … |
| `S_scTaskComplete_arg1` | 9 | 88 bytes | 0 | 7: [\_\_scHandleRSP](../src/libultra/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../src/libultra/__scHandleRDP.c "[[__scHandleRDP]]"), [scTaskComplete](../src/libultra/scTaskComplete.c "[[scTaskComplete]]"), [\_\_scAppendList](../src/libultra/__scAppendList.c "[[__scAppendList]]"), `__scExec`, … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]"), `alSynSetFXMix`, [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynSetVol](../src/libaudio/alSynSetVol.c "[[alSynSetVol]]"), [alSynStartVoice](../src/libaudio/alSynStartVoice.c "[[alSynStartVoice]]"), … |
| `S_D_800994D0` | 3 | 16 bytes | 0 | 7: [buildSceneCollisionGrid](../src/collision/buildSceneCollisionGrid.c "[[buildSceneCollisionGrid]]"), [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]"), [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]"), [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]"), [findTrackedSlot](../src/actor/findTrackedSlot.c "[[findTrackedSlot]]"), … |
| `S_animSlots` | 17 | 48 bytes | 1 | 6: [updatePlayerTargeting](../src/player/updatePlayerTargeting.c "[[updatePlayerTargeting]]"), [resetLevelVars](../src/level/resetLevelVars.c "[[resetLevelVars]]"), [spawnAnimSlot](../src/anim/spawnAnimSlot.c "[[spawnAnimSlot]]"), [updateSpecialObjectSlots](../src/anim/updateSpecialObjectSlots.c "[[updateSpecialObjectSlots]]"), [updateAnimSlots](../src/anim/updateAnimSlots.c "[[updateAnimSlots]]"), … |
| `S_getVoiceBankField4_arg0` | 13 | 178 bytes | 0 | 6: [playVoiceClip](../src/audio/sfx/playVoiceClip.c "[[playVoiceClip]]"), [getVoiceBankField4](../src/audio/sfx/getVoiceBankField4.c "[[getVoiceBankField4]]"), [setVoiceBankField10](../src/audio/sfx/setVoiceBankField10.c "[[setVoiceBankField10]]"), [allocSeqVoice](../src/audio/allocSeqVoice.c "[[allocSeqVoice]]"), [startVoiceSeq](../src/audio/music/startVoiceSeq.c "[[startVoiceSeq]]"), … |
| `S_projectPointOntoPlane_arg0` | 12 | 24 bytes | 0 | 6: [projectPointOntoPlane](../src/collision/projectPointOntoPlane.c "[[projectPointOntoPlane]]"), [reflectVelocityOffFace](../src/collision/reflectVelocityOffFace.c "[[reflectVelocityOffFace]]"), [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]"), [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]"), [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]"), … |
| `S_D_801E19F4` | 6 | 54 bytes | 0 | 6: [resetTrackedObject](../src/actor/resetTrackedObject.c "[[resetTrackedObject]]"), [updatePlayerTargeting](../src/player/updatePlayerTargeting.c "[[updatePlayerTargeting]]"), [updateFloatingObject](../src/actor/updateFloatingObject.c "[[updateFloatingObject]]"), [resetLevelVars](../src/level/resetLevelVars.c "[[resetLevelVars]]"), [updateSpecialObjectSlots](../src/anim/updateSpecialObjectSlots.c "[[updateSpecialObjectSlots]]"), … |
| `S_hiScores` | 5 | 15 bytes | 0 | 6: [buildHiScoreScreen](../src/menu/buildHiScoreScreen.c "[[buildHiScoreScreen]]"), [loadHiScoresFromPak](../src/save/loadHiScoresFromPak.c "[[loadHiScoresFromPak]]"), [runHiScoreEntry](../src/menu/runHiScoreEntry.c "[[runHiScoreEntry]]"), [deleteHiScoreFile](../src/save/deleteHiScoreFile.c "[[deleteHiScoreFile]]"), [validatePakSaveSlots](../src/pak/validatePakSaveSlots.c "[[validatePakSaveSlots]]"), … |
| `S_D_801EB5AC` | 2 | 4 bytes | 0 | 6: [updateProximityPickup](../src/level/updateProximityPickup.c "[[updateProximityPickup]]"), [updateRisingEffect](../src/effect/updateRisingEffect.c "[[updateRisingEffect]]"), [updateEffectList](../src/effect/updateEffectList.c "[[updateEffectList]]"), [spawnGroundShadow](../src/effect/spawnGroundShadow.c "[[spawnGroundShadow]]"), [addShadowQuad](../src/effect/addShadowQuad.c "[[addShadowQuad]]"), … |
| `S_fontPrimeCount` | 2 | 2 bytes | 0 | 6: [decompressFontData](../src/font/decompressFontData.c "[[decompressFontData]]"), [decompressFontChunk](../src/font/decompressFontChunk.c "[[decompressFontChunk]]"), [consumeFontBits](../src/font/consumeFontBits.c "[[consumeFontBits]]"), [refillFontBitBuf](../src/font/refillFontBitBuf.c "[[refillFontBitBuf]]"), [primeFontBitBuffer](../src/font/primeFontBitBuffer.c "[[primeFontBitBuffer]]"), … |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 5: `__osLeoInterrupt`, [\_\_osLeoAbnormalResume](../src/libultra/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]"), [osEPiRawStartDma](../src/libultra/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [epiRawReadWord](../src/libultra/epiRawReadWord.c "[[epiRawReadWord]]"), [piStartAccess](../src/libultra/piStartAccess.c "[[piStartAccess]]") |
| `S_D_8008C8E0` | 13 | 60 bytes | 0 | 5: [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [initViManagerContexts](../src/libultra/initViManagerContexts.c "[[initViManagerContexts]]"), [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]"), [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]"), `func_80078AA0` |
| `S_pushSynthNode_arg0` | 10 | 28 bytes | 0 | 5: [alSynNew](../src/libaudio/alSynNew.c "[[alSynNew]]"), [allocParam](../src/libaudio/allocParam.c "[[allocParam]]"), [pushSynthNode](../src/libaudio/pushSynthNode.c "[[pushSynthNode]]"), `alEnvmixerPull`, [synthDriverInit](../src/libaudio/synthDriverInit.c "[[synthDriverInit]]") |
| `S_fontBitBuf` | 3 | 4 bytes | 0 | 5: [decompressFontData](../src/font/decompressFontData.c "[[decompressFontData]]"), [decompressFontChunk](../src/font/decompressFontChunk.c "[[decompressFontChunk]]"), [consumeFontBits](../src/font/consumeFontBits.c "[[consumeFontBits]]"), [refillFontBitBuf](../src/font/refillFontBitBuf.c "[[refillFontBitBuf]]"), [huffmanBuildTable](../src/font/huffmanBuildTable.c "[[huffmanBuildTable]]") |
| `S_slidePointAlongDir_arg1` | 3 | 12 bytes | 0 | 5: [slidePointAlongDir](../src/collision/slidePointAlongDir.c "[[slidePointAlongDir]]"), [projectPointOntoPlane](../src/collision/projectPointOntoPlane.c "[[projectPointOntoPlane]]"), [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]"), [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]"), [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]") |
| `S_deflectVelocityAlongNormal_arg1` | 3 | 6 bytes | 0 | 5: [deflectVelocityAlongNormal](../src/collision/deflectVelocityAlongNormal.c "[[deflectVelocityAlongNormal]]"), [reflectVelocityOffFace](../src/collision/reflectVelocityOffFace.c "[[reflectVelocityOffFace]]"), [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]"), [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]"), [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]") |
| `S_soundVoices` | 2 | 4 bytes | 0 | 5: [startSoundVoice](../src/audio/sfx/startSoundVoice.c "[[startSoundVoice]]"), [playSoundForOwner](../src/audio/sfx/playSoundForOwner.c "[[playSoundForOwner]]"), [playPositionalSound](../src/audio/sfx/playPositionalSound.c "[[playPositionalSound]]"), [resetSoundVoices](../src/audio/sfx/resetSoundVoices.c "[[resetSoundVoices]]"), [expireSoundVoices](../src/audio/sfx/expireSoundVoices.c "[[expireSoundVoices]]") |
| `S_groundZones` | 2 | 4 bytes | 0 | 5: [buildSceneCollisionGrid](../src/collision/buildSceneCollisionGrid.c "[[buildSceneCollisionGrid]]"), [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]"), [findGroundHeightWithEffect](../src/collision/findGroundHeightWithEffect.c "[[findGroundHeightWithEffect]]"), [findGroundHeight](../src/collision/findGroundHeight.c "[[findGroundHeight]]"), [findGroundHeightAndNormal](../src/collision/findGroundHeightAndNormal.c "[[findGroundHeightAndNormal]]") |
| `S_D_80092400` | 36 | 114 bytes | 0 | 4: [fixedToMtx](../src/math/fixedToMtx.c "[[fixedToMtx]]"), [setCameraAndUpdateWaves](../src/camera/setCameraAndUpdateWaves.c "[[setCameraAndUpdateWaves]]"), [multiplyMatrix3x3Global](../src/math/multiplyMatrix3x3Global.c "[[multiplyMatrix3x3Global]]"), [multiplyMatrix3x3Scaled](../src/math/multiplyMatrix3x3Scaled.c "[[multiplyMatrix3x3Scaled]]") |
| `S_fireShot_arg0` | 31 | 164 bytes | 0 | 4: [fireShot](../src/player/fireShot.c "[[fireShot]]"), [updatePlayerMovement](../src/player/updatePlayerMovement.c "[[updatePlayerMovement]]"), [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]"), [sampleGroundHeight](../src/collision/sampleGroundHeight.c "[[sampleGroundHeight]]") |
| `S_D_801C2310` | 15 | 48 bytes | 0 | 4: [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [placePlayerAtSpawn](../src/player/placePlayerAtSpawn.c "[[placePlayerAtSpawn]]"), [updateOrbitCamera](../src/camera/updateOrbitCamera.c "[[updateOrbitCamera]]"), [updateFadeAndCameraState](../src/camera/updateFadeAndCameraState.c "[[updateFadeAndCameraState]]") |
| `S_addSpriteParticleRect_ret` | 10 | 20 bytes | 0 | 4: [pushSpriteParticle](../src/effect/pushSpriteParticle.c "[[pushSpriteParticle]]"), [addSpriteParticle](../src/effect/addSpriteParticle.c "[[addSpriteParticle]]"), [spawnSpriteParticle](../src/effect/spawnSpriteParticle.c "[[spawnSpriteParticle]]"), [drawSpriteParticles](../src/effect/drawSpriteParticles.c "[[drawSpriteParticles]]") |
| `S_rowTable` | 8 | 32 bytes | 0 | 4: [initPathObject](../src/actor/initPathObject.c "[[initPathObject]]"), [drawRopeSegments](../src/physics/drawRopeSegments.c "[[drawRopeSegments]]"), [updatePathObjects](../src/actor/updatePathObjects.c "[[updatePathObjects]]"), [getCurrentRowValues](../src/util/getCurrentRowValues.c "[[getCurrentRowValues]]") |
| `S_osSetTimer_arg0` | 8 | 32 bytes | 0 | 4: [osSetTimer](../src/libultra/osSetTimer.c "[[osSetTimer]]"), `__osTimerServicesInit`, `__osTimerInterrupt`, [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_startSeqAndQueueEvent_arg0` | 8 | 44 bytes | 0 | 4: [readSeqEnvelopeIndex](../src/audio/music/readSeqEnvelopeIndex.c "[[readSeqEnvelopeIndex]]"), [playSeqChannelNote](../src/audio/music/playSeqChannelNote.c "[[playSeqChannelNote]]"), [allocSeqVoice](../src/audio/allocSeqVoice.c "[[allocSeqVoice]]"), [seqStartChannels](../src/audio/music/seqStartChannels.c "[[seqStartChannels]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/libaudio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [loadBufferCmds](../src/libaudio/loadBufferCmds.c "[[loadBufferCmds]]"), [saveBufferCmds](../src/libaudio/saveBufferCmds.c "[[saveBufferCmds]]") |
| `S_dmaCacheSweep_ret` | 6 | 24 bytes | 0 | 4: [initDmaPool](../src/libaudio/initDmaPool.c "[[initDmaPool]]"), [dmaCacheSweep](../src/libaudio/dmaCacheSweep.c "[[dmaCacheSweep]]"), [dmaRomAddrToRam](../src/libaudio/dmaRomAddrToRam.c "[[dmaRomAddrToRam]]"), [dmaCacheGet](../src/libaudio/dmaCacheGet.c "[[dmaCacheGet]]") |
| `S_D_801EA250` | 4 | 14 bytes | 0 | 4: [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]"), [updateMenuFrame](../src/menu/updateMenuFrame.c "[[updateMenuFrame]]"), [resetLevelState](../src/level/resetLevelState.c "[[resetLevelState]]"), [updateDialogueScroll](../src/dialogue/updateDialogueScroll.c "[[updateDialogueScroll]]") |
| `S_gHudImages` | 3 | 12 bytes | 0 | 4: [func\_800004C8\_raw\_slot\_20](../src/raw_slot_20_01/func_800004C8_raw_slot_20.c "[[func_800004C8_raw_slot_20]]"), [buildAndSendFrameTask](../src/gfx/dl/buildAndSendFrameTask.c "[[buildAndSendFrameTask]]"), [loadLevelAssetBundle](../src/assets/loadLevelAssetBundle.c "[[loadLevelAssetBundle]]"), [drawMenuHudImage](../src/menu/drawMenuHudImage.c "[[drawMenuHudImage]]") |
| `S_D_801EB4C8` | 25 | 208 bytes | 0 | 3: [pollFrameInput](../src/input/pollFrameInput.c "[[pollFrameInput]]"), [submitFrameDisplayList](../src/gfx/dl/submitFrameDisplayList.c "[[submitFrameDisplayList]]"), [buildAndSendFrameTask](../src/gfx/dl/buildAndSendFrameTask.c "[[buildAndSendFrameTask]]") |
| `S_effectTemplateTable` | 14 | 20 bytes | 0 | 3: [spawnEffect](../src/effect/spawnEffect.c "[[spawnEffect]]"), [spawnEffectSlot](../src/effect/spawnEffectSlot.c "[[spawnEffectSlot]]"), [spawnEffectFromTemplate](../src/effect/spawnEffectFromTemplate.c "[[spawnEffectFromTemplate]]") |
| `S_gXfVerts0` | 12 | 262 bytes | 0 | 3: [transformLitObjectQuads](../src/gfx/model/transformLitObjectQuads.c "[[transformLitObjectQuads]]"), [emitObjectQuads](../src/gfx/model/emitObjectQuads.c "[[emitObjectQuads]]"), [transformObjectQuads](../src/gfx/model/transformObjectQuads.c "[[transformObjectQuads]]") |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/libaudio/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [updateModulator](../src/libaudio/updateModulator.c "[[updateModulator]]") |
| `S_setSceneSlotParams_ret` | 9 | 24 bytes | 0 | 3: [setSlotScale](../src/sprite/setSlotScale.c "[[setSlotScale]]"), [setSlotOffsetRotation](../src/actor/setSlotOffsetRotation.c "[[setSlotOffsetRotation]]"), [setSceneSlotParams](../src/scene/setSceneSlotParams.c "[[setSceneSlotParams]]") |
| `S_fontBuffers` | 9 | 36 bytes | 0 | 3: [loadLevelFonts](../src/font/loadLevelFonts.c "[[loadLevelFonts]]"), [measureTextWidth](../src/hud/measureTextWidth.c "[[measureTextWidth]]"), [layoutAndDrawText](../src/hud/layoutAndDrawText.c "[[layoutAndDrawText]]") |
| `S_hiScoreEntry` | 8 | 32 bytes | 0 | 3: [loadHiScoresFromPak](../src/save/loadHiScoresFromPak.c "[[loadHiScoresFromPak]]"), [readSaveFile](../src/save/readSaveFile.c "[[readSaveFile]]"), [deleteHiScoreFile](../src/save/deleteHiScoreFile.c "[[deleteHiScoreFile]]") |
| `S_gSpriteXform` | 8 | 32 bytes | 1 | 3: [setCameraAndUpdateWaves](../src/camera/setCameraAndUpdateWaves.c "[[setCameraAndUpdateWaves]]"), [isObjectInView](../src/camera/isObjectInView.c "[[isObjectInView]]"), [appendBackdropStripDl](../src/gfx/dl/appendBackdropStripDl.c "[[appendBackdropStripDl]]") |
| `S_alBusAddSource_arg0` | 8 | 69 bytes | 0 | 3: [alBusAddSource](../src/libaudio/alBusAddSource.c "[[alBusAddSource]]"), [alAuxBusNew](../src/libaudio/alAuxBusNew.c "[[alAuxBusNew]]"), [loadDelayFxParams](../src/libaudio/loadDelayFxParams.c "[[loadDelayFxParams]]") |
| `S_initSynthDriverOnce_arg1` | 7 | 36 bytes | 0 | 3: [synthDriverInit](../src/libaudio/synthDriverInit.c "[[synthDriverInit]]"), [initDelayFx](../src/libaudio/initDelayFx.c "[[initDelayFx]]"), [initSynthNode](../src/libaudio/initSynthNode.c "[[initSynthNode]]") |
| `S_saveSectorBuffer` | 6 | 28 bytes | 0 | 3: [copySaveSector](../src/save/copySaveSector.c "[[copySaveSector]]"), [copySectorToSaveSlot](../src/save/copySectorToSaveSlot.c "[[copySectorToSaveSlot]]"), [runSoundOptionsMenu](../src/menu/runSoundOptionsMenu.c "[[runSoundOptionsMenu]]") |
| `S_D_801D4780` | 5 | 2,068 bytes | 0 | 3: [drawSceneNodeList](../src/gfx/dl/drawSceneNodeList.c "[[drawSceneNodeList]]"), [drawSpriteBatches](../src/sprite/drawSpriteBatches.c "[[drawSpriteBatches]]"), [clearAudioTables](../src/audio/clearAudioTables.c "[[clearAudioTables]]") |
| `S_decompressFontData_arg0` | 5 | 64 bytes | 1 | 3: [decompressFontChunk](../src/font/decompressFontChunk.c "[[decompressFontChunk]]"), [primeFontBitBuffer](../src/font/primeFontBitBuffer.c "[[primeFontBitBuffer]]"), [huffmanBuildTable](../src/font/huffmanBuildTable.c "[[huffmanBuildTable]]") |
| `S_sndVoiceSlots` | 5 | 18 bytes | 0 | 3: [playSoundEvent](../src/audio/sfx/playSoundEvent.c "[[playSoundEvent]]"), [updateSoundVoices](../src/audio/sfx/updateSoundVoices.c "[[updateSoundVoices]]"), [updateSoundPanning](../src/audio/sfx/updateSoundPanning.c "[[updateSoundPanning]]") |
| `S_D_8009BB20` | 5 | 20 bytes | 0 | 3: [updateRisingEffect](../src/effect/updateRisingEffect.c "[[updateRisingEffect]]"), [updateEffectSprites](../src/effect/updateEffectSprites.c "[[updateEffectSprites]]"), [resetLevelState](../src/level/resetLevelState.c "[[resetLevelState]]") |
| `S_initSoundBankOnce_arg0` | 5 | 48 bytes | 0 | 3: [latchActiveSeqSlot](../src/audio/latchActiveSeqSlot.c "[[latchActiveSeqSlot]]"), [storeSoundBankHandle](../src/audio/sfx/storeSoundBankHandle.c "[[storeSoundBankHandle]]"), [relocateSoundBank](../src/audio/sfx/relocateSoundBank.c "[[relocateSoundBank]]") |
| `S_alSaveParam_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]"), [alSaveParam](../src/libaudio/alSaveParam.c "[[alSaveParam]]"), [alSaveNew](../src/libaudio/alSaveNew.c "[[alSaveNew]]") |
| `S_D_801D2384` | 4 | 28 bytes | 0 | 3: [initPathObject](../src/actor/initPathObject.c "[[initPathObject]]"), [updateRopeSwing](../src/physics/updateRopeSwing.c "[[updateRopeSwing]]"), [updatePathObjects](../src/actor/updatePathObjects.c "[[updatePathObjects]]") |
| `S_sLevelSelectWipeCurve` | 3 | 2,054 bytes | 0 | 3: [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [updateFocusMarkers](../src/level/updateFocusMarkers.c "[[updateFocusMarkers]]"), [runLevelSelectMenu](../src/menu/runLevelSelectMenu.c "[[runLevelSelectMenu]]") |
| `S_viewMatrix` | 3 | 6 bytes | 0 | 3: [markObjectsInView](../src/camera/markObjectsInView.c "[[markObjectsInView]]"), [isObjectInView](../src/camera/isObjectInView.c "[[isObjectInView]]"), [appendBackdropStripDl](../src/gfx/dl/appendBackdropStripDl.c "[[appendBackdropStripDl]]") |
| `S_D_801BEBA0` | 3 | 6 bytes | 0 | 3: [drawSceneMeshPackets](../progress/src/drawSceneMeshPackets.c "[[drawSceneMeshPackets]]"), [submitObjectPrimitives](../src/gfx/model/submitObjectPrimitives.c "[[submitObjectPrimitives]]"), [transformLitObjectQuads](../src/gfx/model/transformLitObjectQuads.c "[[transformLitObjectQuads]]") |
| `S_gXfVerts1` | 3 | 6 bytes | 0 | 3: [transformLitObjectQuads](../src/gfx/model/transformLitObjectQuads.c "[[transformLitObjectQuads]]"), [emitObjectQuads](../src/gfx/model/emitObjectQuads.c "[[emitObjectQuads]]"), [transformObjectQuads](../src/gfx/model/transformObjectQuads.c "[[transformObjectQuads]]") |
| `S_gXfVerts2` | 3 | 6 bytes | 0 | 3: [transformLitObjectQuads](../src/gfx/model/transformLitObjectQuads.c "[[transformLitObjectQuads]]"), [emitObjectQuads](../src/gfx/model/emitObjectQuads.c "[[emitObjectQuads]]"), [transformObjectQuads](../src/gfx/model/transformObjectQuads.c "[[transformObjectQuads]]") |
| `S_D_80085CC0` | 2 | 16 bytes | 0 | 3: [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [pollFrameInput](../src/input/pollFrameInput.c "[[pollFrameInput]]"), [updateOrbitCamera](../src/camera/updateOrbitCamera.c "[[updateOrbitCamera]]") |
| `S_drawScrollingTextStrip_arg2` | 2 | 521 bytes | 0 | 3: [drawScrollingTextStrip](../src/menu/drawScrollingTextStrip.c "[[drawScrollingTextStrip]]"), [clearScratchBuffer](../src/menu/clearScratchBuffer.c "[[clearScratchBuffer]]"), [buildAndSendFrameTask](../src/gfx/dl/buildAndSendFrameTask.c "[[buildAndSendFrameTask]]") |
| `S_D_801E1EDA` | 2 | 6 bytes | 0 | 3: [updateRotatingSprites](../src/sprite/updateRotatingSprites.c "[[updateRotatingSprites]]"), [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]"), [resetLevelState](../src/level/resetLevelState.c "[[resetLevelState]]") |
| `S_textureBuckets` | 2 | 16 bytes | 0 | 3: [loadObjTypeData](../src/actor/loadObjTypeData.c "[[loadObjTypeData]]"), [loadObjectTypeTable](../src/actor/loadObjectTypeTable.c "[[loadObjectTypeTable]]"), [uploadTextureFrame](../src/gfx/texture/uploadTextureFrame.c "[[uploadTextureFrame]]") |
| `S_groundNormal` | 2 | 6 bytes | 0 | 3: [spawnGroundShadow](../src/effect/spawnGroundShadow.c "[[spawnGroundShadow]]"), [findGroundHeightAndNormal](../src/collision/findGroundHeightAndNormal.c "[[findGroundHeightAndNormal]]"), [snapPosToSurface](../src/collision/snapPosToSurface.c "[[snapPosToSurface]]") |
| `S_musPlayer` | 2 | 20 bytes | 0 | 3: [musDriverInit](../src/audio/music/musDriverInit.c "[[musDriverInit]]"), `alSynAddPlayer`, [nextSampleTime](../src/libaudio/nextSampleTime.c "[[nextSampleTime]]") |
| `S_gSynthNodeTemplate` | 2 | 8 bytes | 0 | 3: [loadDelayFxParams](../src/libaudio/loadDelayFxParams.c "[[loadDelayFxParams]]"), [findMaxDelayFxPresetValue](../src/libaudio/findMaxDelayFxPresetValue.c "[[findMaxDelayFxPresetValue]]"), [findMaxDelayFxPresetParam](../src/libaudio/findMaxDelayFxPresetParam.c "[[findMaxDelayFxPresetParam]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: `alEnvmixerPull`, [envMixerPullSubFrame](../src/libaudio/envMixerPullSubFrame.c "[[envMixerPullSubFrame]]") |
| `S_setAnimScaleBitsFromHeader_arg0` | 18 | 36 bytes | 0 | 2: [setAnimScaleBitsFromHeader](../src/anim/setAnimScaleBitsFromHeader.c "[[setAnimScaleBitsFromHeader]]"), [sampleAnimParts](../src/anim/sampleAnimParts.c "[[sampleAnimParts]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]") |
| `S_musDriverInit_arg0` | 17 | 68 bytes | 0 | 2: [musDriverInit](../src/audio/music/musDriverInit.c "[[musDriverInit]]"), [initAudioDriver](../src/libaudio/initAudioDriver.c "[[initAudioDriver]]") |
| `S_D_801DE9E8` | 15 | 132 bytes | 0 | 2: [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]"), [maybeRequestDialogue](../src/audio/dialogue/maybeRequestDialogue.c "[[maybeRequestDialogue]]") |
| `S_D_801DEF10` | 14 | 132 bytes | 0 | 2: [initObjectAtBasePos](../src/actor/initObjectAtBasePos.c "[[initObjectAtBasePos]]"), [updateSceneEventScript](../src/level/updateSceneEventScript.c "[[updateSceneEventScript]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/libaudio/alAdpcmPull.c "[[alAdpcmPull]]"), [adpcmDecodeChunk](../src/code_8005C0A4_07BC2C/adpcmDecodeChunk.c "[[adpcmDecodeChunk]]") |
| `S_D_801C4408` | 10 | 640 bytes | 0 | 2: [osCreateScheduler](../src/libultra/osCreateScheduler.c "[[osCreateScheduler]]"), [osScAddClient](../src/libultra/osScAddClient.c "[[osScAddClient]]") |
| `S_adpcmDecodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/libaudio/alAdpcmPull.c "[[alAdpcmPull]]"), [adpcmDecodeChunk](../src/code_8005C0A4_07BC2C/adpcmDecodeChunk.c "[[adpcmDecodeChunk]]") |
| `S_rnc_unpack_method2_arg1` | 8 | 8 bytes | 0 | 2: `rnc_unpack_method2`, [loadFontFile](../src/font/loadFontFile.c "[[loadFontFile]]") |
| `S_alInit_arg1` | 7 | 36 bytes | 0 | 2: [alSynNew](../src/libaudio/alSynNew.c "[[alSynNew]]"), [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_osEPiStartDma_arg1` | 7 | 24 bytes | 0 | 2: [dmaCacheGet](../src/libaudio/dmaCacheGet.c "[[dmaCacheGet]]"), [osEPiStartDma](../src/libaudio/osEPiStartDma.c "[[osEPiStartDma]]") |
| `S_effectSlots` | 5 | 8 bytes | 0 | 2: [updateEffectSlots](../src/effect/updateEffectSlots.c "[[updateEffectSlots]]"), [initLevelObjects](../src/actor/initLevelObjects.c "[[initLevelObjects]]") |
| `S_relocateVoiceBank_arg0` | 5 | 28 bytes | 0 | 2: [playBankSound](../src/audio/sfx/playBankSound.c "[[playBankSound]]"), [relocateVoiceBank](../src/audio/sfx/relocateVoiceBank.c "[[relocateVoiceBank]]") |
| `S_D_800858D0` | 4 | 20 bytes | 0 | 2: [updateFinaleSequence](../src/level/updateFinaleSequence.c "[[updateFinaleSequence]]"), [updateLightSource](../src/gfx/light/updateLightSource.c "[[updateLightSource]]") |
| `S_clearMusicChannelState_arg0_4` | 4 | 4 bytes | 0 | 2: [seqRunUntilMarker](../src/audio/music/seqRunUntilMarker.c "[[seqRunUntilMarker]]"), [playSeqChannelNote](../src/audio/music/playSeqChannelNote.c "[[playSeqChannelNote]]") |
| `S_audioHeap` | 4 | 16 bytes | 0 | 2: [audioHeapFreeBytes](../src/libaudio/audioHeapFreeBytes.c "[[audioHeapFreeBytes]]"), [alHeapInit](../src/libaudio/alHeapInit.c "[[alHeapInit]]") |
| `S_D_801E1A68` | 4 | 16 bytes | 0 | 2: [initDelayFx](../src/libaudio/initDelayFx.c "[[initDelayFx]]"), [loadDelayFxParams](../src/libaudio/loadDelayFxParams.c "[[loadDelayFxParams]]") |
| `S_D_800846A0` | 3 | 4 bytes | 0 | 2: [pollFrameInput](../src/input/pollFrameInput.c "[[pollFrameInput]]"), [pollControllers](../src/input/pollControllers.c "[[pollControllers]]") |
| `S_decompressFontData_arg1` | 3 | 12 bytes | 0 | 2: [decompressFontData](../src/font/decompressFontData.c "[[decompressFontData]]"), [huffmanBuildTable](../src/font/huffmanBuildTable.c "[[huffmanBuildTable]]") |
| `S_contPifRam` | 3 | 64 bytes | 0 | 2: [\_\_osPackReadData](../src/libultra/__osPackReadData.c "[[__osPackReadData]]"), [\_\_osPackRequestData](../src/libultra/__osPackRequestData.c "[[__osPackRequestData]]") |
| `S_alUnlink_arg0` | 3 | 220 bytes | 0 | 2: [alUnlink](../src/audio/alUnlink.c "[[alUnlink]]"), `alEnvmixerPull` |
| `S_appendSynFxEntry_arg0` | 3 | 32 bytes | 0 | 2: [appendSynFxEntry](../src/libaudio/appendSynFxEntry.c "[[appendSynFxEntry]]"), [alMainBusNew](../src/libaudio/alMainBusNew.c "[[alMainBusNew]]") |
| `S_D_801C2332` | 2 | 2 bytes | 0 | 2: [pollFrameInput](../src/input/pollFrameInput.c "[[pollFrameInput]]"), [resetLevelVars](../src/level/resetLevelVars.c "[[resetLevelVars]]") |
| `S_D_801C4A98` | 2 | 8 bytes | 0 | 2: [drawFrameLayers](../src/code_80008000/drawFrameLayers.c "[[drawFrameLayers]]"), [drawSceneNodeList](../src/gfx/dl/drawSceneNodeList.c "[[drawSceneNodeList]]") |
| `S_D_801EA256` | 2 | 2 bytes | 0 | 2: [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]"), [resetLevelState](../src/level/resetLevelState.c "[[resetLevelState]]") |
| `S_D_801EA262` | 2 | 2 bytes | 0 | 2: [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]"), [resetLevelState](../src/level/resetLevelState.c "[[resetLevelState]]") |
| `S_effectColors` | 2 | 2 bytes | 0 | 2: [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]"), [spawnSparkRing](../src/effect/spawnSparkRing.c "[[spawnSparkRing]]") |
| `S_stageDataBuffer` | 2 | 4 bytes | 0 | 2: [runGameFrame](../src/level/runGameFrame.c "[[runGameFrame]]"), [runLevelLoop](../src/level/runLevelLoop.c "[[runLevelLoop]]") |
| `S_lastGroundNormal` | 2 | 6 bytes | 0 | 2: [addShadowQuad](../src/effect/addShadowQuad.c "[[addShadowQuad]]"), [findGroundHeightAndNormal](../src/collision/findGroundHeightAndNormal.c "[[findGroundHeightAndNormal]]") |
| `S_D_801EA630` | 2 | 12 bytes | 0 | 2: [layoutAndDrawText](../src/hud/layoutAndDrawText.c "[[layoutAndDrawText]]"), [drawTextSlots](../progress/src/drawTextSlots.c "[[drawTextSlots]]") |
| `S_audioBufferPools_0` | 2 | 8 bytes | 0 | 2: [initAudioDriver](../src/libaudio/initAudioDriver.c "[[initAudioDriver]]"), [audioThreadLoop](../src/libaudio/audioThreadLoop.c "[[audioThreadLoop]]") |
| `S_D_8008DD60` | 75 | 832 bytes | 0 | 1: `func_800078EC` |
| `S_D_801D1958` | 32 | 64 bytes | 0 | 1: [fixedToMtx](../src/math/fixedToMtx.c "[[fixedToMtx]]") |
| `S_resetSeqChannel_arg0` | 30 | 212 bytes | 0 | 1: [resetSeqChannel](../src/audio/music/resetSeqChannel.c "[[resetSeqChannel]]") |
| `S_loadSaveData_arg0` | 24 | 660 bytes | 0 | 1: [loadSaveData](../src/save/loadSaveData.c "[[loadSaveData]]") |
| `S_initPaletteState_arg0` | 23 | 660 bytes | 0 | 1: [initPaletteState](../src/gfx/texture/initPaletteState.c "[[initPaletteState]]") |
| `S_packSaveRecord_arg0` | 22 | 660 bytes | 0 | 1: [packSaveRecord](../src/save/packSaveRecord.c "[[packSaveRecord]]") |
| `S_type3103` | 18 | 46 bytes | 0 | 1: [drawRopeSegments](../src/physics/drawRopeSegments.c "[[drawRopeSegments]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../src/libaudio/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_stepActorSegment_arg0` | 17 | 300 bytes | 0 | 1: [stepActorSegment](../src/actor/stepActorSegment.c "[[stepActorSegment]]") |
| `S_blendAnimParts_arg0` | 15 | 30 bytes | 0 | 1: [blendAnimParts](../src/anim/blendAnimParts.c "[[blendAnimParts]]") |
| `S_pushMotionSlot_arg0` | 15 | 300 bytes | 0 | 1: [pushMotionSlot](../src/actor/pushMotionSlot.c "[[pushMotionSlot]]") |
| `S_drawBoneQuadModel_arg0` | 14 | 36 bytes | 0 | 1: [drawBoneQuadModel](../src/gfx/model/drawBoneQuadModel.c "[[drawBoneQuadModel]]") |
| `S_D_801DE2B0` | 13 | 132 bytes | 0 | 1: [updateFollowActor](../src/actor/updateFollowActor.c "[[updateFollowActor]]") |
| `S_fixupDisplayList_arg0` | 13 | 64 bytes | 0 | 1: [fixupDisplayList](../src/gfx/dl/fixupDisplayList.c "[[fixupDisplayList]]") |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: [guMtxXFMF](../src/libultra/guMtxXFMF.c "[[guMtxXFMF]]") |
| `S_updateCameraFollow_arg0` | 11 | 40 bytes | 0 | 1: [updateCameraFollow](../src/camera/updateCameraFollow.c "[[updateCameraFollow]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: `__osRepairPackId` |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_D_801E1A60_0` | 11 | 40 bytes | 0 | 1: [loadDelayFxParams](../src/libaudio/loadDelayFxParams.c "[[loadDelayFxParams]]") |
| `S_D_801DF120` | 10 | 132 bytes | 0 | 1: [updateSceneEventScript](../src/level/updateSceneEventScript.c "[[updateSceneEventScript]]") |
| `S_drawBoneQuadModel_arg1` | 10 | 32 bytes | 0 | 1: [drawBoneQuadModel](../src/gfx/model/drawBoneQuadModel.c "[[drawBoneQuadModel]]") |
| `S_emitMeshQuads_arg0` | 10 | 16 bytes | 0 | 1: [emitMeshQuads](../src/gfx/model/emitMeshQuads.c "[[emitMeshQuads]]") |
| `S_blendAnimParts_arg2` | 10 | 30 bytes | 0 | 1: [blendAnimParts](../src/anim/blendAnimParts.c "[[blendAnimParts]]") |
| `S_D_801DEE8C` | 9 | 132 bytes | 0 | 1: [updateSceneEventScript](../src/level/updateSceneEventScript.c "[[updateSceneEventScript]]") |
| `S_emitMeshQuads_arg1` | 9 | 18 bytes | 0 | 1: [emitMeshQuads](../src/gfx/model/emitMeshQuads.c "[[emitMeshQuads]]") |
| `S_loadRotMatrix_arg0` | 9 | 18 bytes | 0 | 1: [loadRotMatrix](../src/math/loadRotMatrix.c "[[loadRotMatrix]]") |
| `S_multiplyMatrix3x3_arg0` | 9 | 18 bytes | 0 | 1: [multiplyMatrix3x3](../src/math/multiplyMatrix3x3.c "[[multiplyMatrix3x3]]") |
| `S_multiplyMatrix3x3_arg1` | 9 | 18 bytes | 0 | 1: [multiplyMatrix3x3](../src/math/multiplyMatrix3x3.c "[[multiplyMatrix3x3]]") |
| `S_multiplyMatrix3x3_arg2` | 9 | 18 bytes | 0 | 1: [multiplyMatrix3x3](../src/math/multiplyMatrix3x3.c "[[multiplyMatrix3x3]]") |
| `S_rotMatrixFromAngles_arg1` | 9 | 18 bytes | 0 | 1: [rotMatrixFromAngles](../src/math/rotMatrixFromAngles.c "[[rotMatrixFromAngles]]") |
| `S_multiplyMatrix3x3Global_arg1` | 9 | 18 bytes | 0 | 1: [multiplyMatrix3x3Global](../src/math/multiplyMatrix3x3Global.c "[[multiplyMatrix3x3Global]]") |
| `S_multiplyMatrix3x3Scaled_arg1` | 9 | 18 bytes | 0 | 1: [multiplyMatrix3x3Scaled](../src/math/multiplyMatrix3x3Scaled.c "[[multiplyMatrix3x3Scaled]]") |
| `S_drawSceneMeshPackets_arg0` | 9 | 20 bytes | 0 | 1: [drawSceneMeshPackets](../progress/src/drawSceneMeshPackets.c "[[drawSceneMeshPackets]]") |
| `S_drawRopeSegments_arg1` | 9 | 18 bytes | 0 | 1: [drawRopeSegments](../src/physics/drawRopeSegments.c "[[drawRopeSegments]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/libaudio/alLoadParam.c "[[alLoadParam]]") |
| `S_D_801D3D90` | 8 | 32 bytes | 0 | 1: [setCameraAndUpdateWaves](../src/camera/setCameraAndUpdateWaves.c "[[setCameraAndUpdateWaves]]") |
| `S_sceneDataBase_0` | 8 | 56 bytes | 0 | 1: [loadSceneData](../src/assets/loadSceneData.c "[[loadSceneData]]") |
| `S_rnc_unpack_method2_arg0` | 8 | 8 bytes | 0 | 1: `rnc_unpack_method2` |
| `S_D_80085000` | 8 | 16 bytes | 0 | 1: [playSoundEvent](../src/audio/sfx/playSoundEvent.c "[[playSoundEvent]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/libaudio/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/libaudio/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_sceneActorTable` | 7 | 1,344 bytes | 0 | 1: [updateSceneDirector](../src/level/updateSceneDirector.c "[[updateSceneDirector]]") |
| `S_optionMenuValues` | 7 | 7 bytes | 0 | 1: [runOptionsMenu](../src/raw_slot_20_02/runOptionsMenu.c "[[runOptionsMenu]]") |
| `S_osPiStartDma_arg0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/libultra/osPiStartDma.c "[[osPiStartDma]]") |
| `S_D_80091DF8` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_D_801E1D28` | 7 | 64 bytes | 0 | 1: `osMotorInit` |
| `S_readSeqEnvelopeHeader_arg1` | 7 | 7 bytes | 0 | 1: [readSeqEnvelopeHeader](../src/audio/music/readSeqEnvelopeHeader.c "[[readSeqEnvelopeHeader]]") |
| `S_decodePackedObjPosition_arg0` | 7 | 166 bytes | 0 | 1: [decodePackedObjPosition](../src/actor/decodePackedObjPosition.c "[[decodePackedObjPosition]]") |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/libaudio/alResamplePull.c "[[alResamplePull]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_type4407` | 7 | 48 bytes | 0 | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_D_0009BC10` | 6 | 48 bytes | 0 | 1: [updatePlayerTargeting](../src/player/updatePlayerTargeting.c "[[updatePlayerTargeting]]") |
| `S_updatePartTransform_arg0` | 6 | 120 bytes | 0 | 1: [updatePartTransform](../src/anim/updatePartTransform.c "[[updatePartTransform]]") |
| `S_guPerspectiveF_arg0` | 6 | 64 bytes | 0 | 1: `guPerspectiveF` |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: `__osPfsRWInode` |
| `S_D_801E1B78` | 6 | 288 bytes | 0 | 1: `func_80072B70` |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_decodePackedObjPosition_arg1` | 6 | 6 bytes | 0 | 1: [decodePackedObjPosition](../src/actor/decodePackedObjPosition.c "[[decodePackedObjPosition]]") |
| `S_seqHandleChannelCommand_arg0` | 6 | 178 bytes | 0 | 1: [seqHandleChannelCommand](../src/audio/music/seqHandleChannelCommand.c "[[seqHandleChannelCommand]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/libaudio/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../src/libaudio/_filterBuffer.c "[[_filterBuffer]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/libaudio/alResampleParam.c "[[alResampleParam]]") |
| `S_initLowPassFilter_arg0` | 6 | 48 bytes | 0 | 1: [initLowPassFilter](../src/libaudio/initLowPassFilter.c "[[initLowPassFilter]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/libaudio/alLoadNew.c "[[alLoadNew]]") |
| `S_alFilterInit_arg0` | 6 | 20 bytes | 0 | 1: [alFilterInit](../src/libaudio/alFilterInit.c "[[alFilterInit]]") |
| `S_snapshotPlayerPos_arg0` | 5 | 20 bytes | 0 | 1: [snapshotPlayerPos](../src/player/snapshotPlayerPos.c "[[snapshotPlayerPos]]") |
| `S_pageIdTable` | 5 | 62 bytes | 0 | 1: [collectPageIds](../src/level/collectPageIds.c "[[collectPageIds]]") |
| `S_effectDecodeParams` | 5 | 20 bytes | 0 | 1: [spawnEffect](../src/effect/spawnEffect.c "[[spawnEffect]]") |
| `S_D_8008B346` | 5 | 10 bytes | 0 | 1: [runLevelSelectMenu](../src/menu/runLevelSelectMenu.c "[[runLevelSelectMenu]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../src/libultra/osJamMesg.c "[[osJamMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/libultra/osSendMesg.c "[[osSendMesg]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: `__osDevMgrMain` |
| `S_type4210` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../src/libaudio/alSynSetVol.c "[[alSynSetVol]]") |
| `S_type4217` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../src/libaudio/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../src/libaudio/alLoadParam.c "[[alLoadParam]]") |
| `S_D_801DF2AC` | 4 | 74 bytes | 0 | 1: [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]") |
| `S_updateProximityPickup_arg0` | 4 | 16 bytes | 0 | 1: [updateProximityPickup](../src/level/updateProximityPickup.c "[[updateProximityPickup]]") |
| `S_gRecords` | 4 | 123 bytes | 0 | 1: [runRecordsScreen](../progress/src/runRecordsScreen.c "[[runRecordsScreen]]") |
| `S_piCopyBuffer_arg1` | 4 | 4 bytes | 0 | 1: [piCopyBuffer](../src/libultra/piCopyBuffer.c "[[piCopyBuffer]]") |
| `S_buildLevelDirName_arg1` | 4 | 9 bytes | 0 | 1: [buildLevelDirName](../src/level/buildLevelDirName.c "[[buildLevelDirName]]") |
| `S_type1895` | 4 | 44 bytes | 0 | 1: [updatePlayerTargeting](../src/player/updatePlayerTargeting.c "[[updatePlayerTargeting]]") |
| `S_updateActorLean_arg0` | 4 | 12 bytes | 0 | 1: [updateActorLean](../src/actor/updateActorLean.c "[[updateActorLean]]") |
| `S_sweepMoveAgainstGround_arg1` | 4 | 16 bytes | 0 | 1: [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]") |
| `S_moveWithGroundCollision_arg1` | 4 | 16 bytes | 0 | 1: [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]") |
| `S_findGroundHeightWithEffect_arg0` | 4 | 16 bytes | 0 | 1: [findGroundHeightWithEffect](../src/collision/findGroundHeightWithEffect.c "[[findGroundHeightWithEffect]]") |
| `S_findGroundHeight_arg0` | 4 | 16 bytes | 0 | 1: [findGroundHeight](../src/collision/findGroundHeight.c "[[findGroundHeight]]") |
| `S_findGroundHeightAndNormal_arg0` | 4 | 16 bytes | 0 | 1: [findGroundHeightAndNormal](../src/collision/findGroundHeightAndNormal.c "[[findGroundHeightAndNormal]]") |
| `S_layoutAndDrawText_arg0` | 4 | 5 bytes | 0 | 1: [layoutAndDrawText](../src/hud/layoutAndDrawText.c "[[layoutAndDrawText]]") |
| `S_D_8008AAE8` | 4 | 16 bytes | 0 | 1: [initTextureInfoTable](../src/gfx/texture/initTextureInfoTable.c "[[initTextureInfoTable]]") |
| `S_D_8008AE6C` | 4 | 16 bytes | 0 | 1: [resetSpriteSlotsFromData](../src/sprite/resetSpriteSlotsFromData.c "[[resetSpriteSlotsFromData]]") |
| `S_defaultSpriteInfo` | 4 | 16 bytes | 0 | 1: [initSpriteInfoTable](../src/sprite/initSpriteInfoTable.c "[[initSpriteInfoTable]]") |
| `S_initPathObject_arg3` | 4 | 16 bytes | 0 | 1: [initPathObject](../src/actor/initPathObject.c "[[initPathObject]]") |
| `S_updateRopePhysics_arg1` | 4 | 16 bytes | 0 | 1: [updateRopePhysics](../src/physics/updateRopePhysics.c "[[updateRopePhysics]]") |
| `S_type3105` | 4 | 16 bytes | 0 | 1: [updateRopePhysics](../src/physics/updateRopePhysics.c "[[updateRopePhysics]]") |
| `S_updateRopePhysics_arg2` | 4 | 16 bytes | 0 | 1: [updateRopePhysics](../src/physics/updateRopePhysics.c "[[updateRopePhysics]]") |
| `S_guScaleF_arg0` | 4 | 64 bytes | 0 | 1: [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]") |
| `S_bzero_arg0` | 4 | 16 bytes | 0 | 1: `bzero` |
| `S_osContGetReadData_arg0` | 4 | 5 bytes | 0 | 1: [osContGetReadData](../src/libultra/osContGetReadData.c "[[osContGetReadData]]") |
| `S___osCheckId_arg0` | 4 | 102 bytes | 0 | 1: [\_\_osCheckId](../src/libultra/__osCheckId.c "[[__osCheckId]]") |
| `S_seqCmdChannelVolume_arg0` | 4 | 158 bytes | 0 | 1: [seqCmdChannelVolume](../src/audio/music/seqCmdChannelVolume.c "[[seqCmdChannelVolume]]") |
| `S_readActorTimingBytes_arg0` | 4 | 224 bytes | 0 | 1: [readActorTimingBytes](../src/actor/readActorTimingBytes.c "[[readActorTimingBytes]]") |
| `S_readEmitterSpinParams_arg0` | 4 | 224 bytes | 0 | 1: [readEmitterSpinParams](../src/actor/readEmitterSpinParams.cpp "[[readEmitterSpinParams]]") |
| `S_type4158` | 4 | 20 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4192` | 4 | 16 bytes | 0 | 1: `alSynSetFXMix` |
| `S_type4224` | 4 | 16 bytes | 0 | 1: `alSynSetPitch` |
| `S_D_80083E90` | 4 | 16 bytes | 0 | 1: [getRampRate](../src/libaudio/getRampRate.c "[[getRampRate]]") |
| `S_type4367` | 4 | 16 bytes | 0 | 1: [\_loadOutputBuffer](../src/libaudio/_loadOutputBuffer.c "[[_loadOutputBuffer]]") |
| `S__filterBuffer_arg0` | 4 | 48 bytes | 0 | 1: [\_filterBuffer](../src/libaudio/_filterBuffer.c "[[_filterBuffer]]") |
| `S_type4458` | 4 | 16 bytes | 0 | 1: [alSynSetPan](../src/libaudio/alSynSetPan.c "[[alSynSetPan]]") |
| `S_runScTaskSync_arg0` | 4 | 16 bytes | 0 | 1: [runScTaskSync](../src/libaudio/runScTaskSync.c "[[runScTaskSync]]") |
| `S_type190` | 3 | 42 bytes | 0 | 1: [runSceneCameraFrame](../src/camera/runSceneCameraFrame.c "[[runSceneCameraFrame]]") |
| `S_type337` | 3 | 42 bytes | 0 | 1: [updateSceneScript](../src/level/updateSceneScript.c "[[updateSceneScript]]") |
| `S_type411` | 3 | 42 bytes | 0 | 1: [updateFinaleSequence](../src/level/updateFinaleSequence.c "[[updateFinaleSequence]]") |
| `S_transformVec16_arg0` | 3 | 6 bytes | 0 | 1: [transformVec16](../src/math/transformVec16.c "[[transformVec16]]") |
| `S_transformVec16_arg1` | 3 | 12 bytes | 0 | 1: [transformVec16](../src/math/transformVec16.c "[[transformVec16]]") |
| `S_transformVec16_arg2` | 3 | 6 bytes | 0 | 1: [transformVec16](../src/math/transformVec16.c "[[transformVec16]]") |
| `S_drawBoneQuadModel_arg2` | 3 | 12 bytes | 0 | 1: [drawBoneQuadModel](../src/gfx/model/drawBoneQuadModel.c "[[drawBoneQuadModel]]") |
| `S_emitMeshQuads_arg2` | 3 | 12 bytes | 0 | 1: [emitMeshQuads](../src/gfx/model/emitMeshQuads.c "[[emitMeshQuads]]") |
| `S_D_8008A494` | 3 | 8 bytes | 0 | 1: [finishTextureSlots](../src/gfx/texture/finishTextureSlots.c "[[finishTextureSlots]]") |
| `S_D_8009BC08` | 3 | 6 bytes | 0 | 1: [drawSceneNodeList](../src/gfx/dl/drawSceneNodeList.c "[[drawSceneNodeList]]") |
| `S_D_80099338` | 3 | 4 bytes | 0 | 1: [initControllerPaks](../src/pak/initControllerPaks.c "[[initControllerPaks]]") |
| `S_loadTransVector_arg0` | 3 | 32 bytes | 0 | 1: [loadTransVector](../src/math/loadTransVector.c "[[loadTransVector]]") |
| `S_setTransVector_arg1` | 3 | 12 bytes | 0 | 1: [setTransVector](../src/math/setTransVector.c "[[setTransVector]]") |
| `S_setTransVector_arg0` | 3 | 32 bytes | 0 | 1: [setTransVector](../src/math/setTransVector.c "[[setTransVector]]") |
| `S_setMatrixTranslation_arg0` | 3 | 12 bytes | 0 | 1: [setMatrixTranslation](../src/math/setMatrixTranslation.c "[[setMatrixTranslation]]") |
| `S_rotMatrixFromAngles_arg0` | 3 | 6 bytes | 0 | 1: [rotMatrixFromAngles](../src/math/rotMatrixFromAngles.c "[[rotMatrixFromAngles]]") |
| `S_normalizeVec3Fixed_arg0` | 3 | 12 bytes | 0 | 1: [normalizeVec3Fixed](../src/math/normalizeVec3Fixed.c "[[normalizeVec3Fixed]]") |
| `S_normalizeVec3Fixed_arg1` | 3 | 12 bytes | 0 | 1: [normalizeVec3Fixed](../src/math/normalizeVec3Fixed.c "[[normalizeVec3Fixed]]") |
| `S_normalizeVec3s16_arg0` | 3 | 6 bytes | 0 | 1: [normalizeVec3s16](../src/math/normalizeVec3s16.c "[[normalizeVec3s16]]") |
| `S_normalizeVec3s16_arg1` | 3 | 6 bytes | 0 | 1: [normalizeVec3s16](../src/math/normalizeVec3s16.c "[[normalizeVec3s16]]") |
| `S_multiplyMatrix3x3Scaled_arg2` | 3 | 6 bytes | 0 | 1: [multiplyMatrix3x3Scaled](../src/math/multiplyMatrix3x3Scaled.c "[[multiplyMatrix3x3Scaled]]") |
| `S_playSoundEvent_arg1` | 3 | 12 bytes | 0 | 1: [playSoundEvent](../src/audio/sfx/playSoundEvent.c "[[playSoundEvent]]") |
| `S_padMapTable` | 3 | 6 bytes | 0 | 1: [remapPadButtons](../src/input/remapPadButtons.c "[[remapPadButtons]]") |
| `S_isWithinRadius_arg0` | 3 | 12 bytes | 0 | 1: [isWithinRadius](../src/util/isWithinRadius.c "[[isWithinRadius]]") |
| `S_type1844` | 3 | 24 bytes | 0 | 1: [spawnPlayerEffects](../src/player/spawnPlayerEffects.c "[[spawnPlayerEffects]]") |
| `S_D_80085B70` | 3 | 12 bytes | 0 | 1: [initSpawnActor](../src/actor/initSpawnActor.c "[[initSpawnActor]]") |
| `S_setObjectAnim_arg0` | 3 | 80 bytes | 0 | 1: [setObjectAnim](../src/anim/setObjectAnim.c "[[setObjectAnim]]") |
| `S_spawnRingEffects_arg0` | 3 | 12 bytes | 0 | 1: [spawnRingEffects](../src/effect/spawnRingEffects.c "[[spawnRingEffects]]") |
| `S_spawnLargeBurstAtPos_arg0` | 3 | 12 bytes | 0 | 1: [spawnLargeBurstAtPos](../src/effect/spawnLargeBurstAtPos.c "[[spawnLargeBurstAtPos]]") |
| `S_slidePointAlongDir_arg0` | 3 | 6 bytes | 0 | 1: [slidePointAlongDir](../src/collision/slidePointAlongDir.c "[[slidePointAlongDir]]") |
| `S_deflectVelocityAlongNormal_arg0` | 3 | 6 bytes | 0 | 1: [deflectVelocityAlongNormal](../src/collision/deflectVelocityAlongNormal.c "[[deflectVelocityAlongNormal]]") |
| `S_collideWithSceneFace_arg1` | 3 | 12 bytes | 0 | 1: [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]") |
| `S_wallPoints` | 3 | 12 bytes | 0 | 1: [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]") |
| `S_snapPosToSurface_arg0` | 3 | 12 bytes | 0 | 1: [snapPosToSurface](../src/collision/snapPosToSurface.c "[[snapPosToSurface]]") |
| `S_type2646` | 3 | 18 bytes | 0 | 1: [snapPosToSurface](../src/collision/snapPosToSurface.c "[[snapPosToSurface]]") |
| `S_drawHudImage_arg0` | 3 | 8 bytes | 0 | 1: [drawHudImage](../src/hud/drawHudImage.c "[[drawHudImage]]") |
| `S_projectToScreen_arg0` | 3 | 6 bytes | 0 | 1: `projectToScreen` |
| `S_applyViewMatrix_arg0` | 3 | 6 bytes | 0 | 1: `applyViewMatrix` |
| `S_func_800639E0_arg0` | 3 | 6 bytes | 0 | 1: `func_800639E0` |
| `S_guMtxL2F_arg1` | 3 | 36 bytes | 0 | 1: [guMtxL2F](../src/libultra/guMtxL2F.c "[[guMtxL2F]]") |
| `S___osPfsGetOneChannelData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osPfsGetOneChannelData](../src/libultra/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") |
| `S___osCheckPackId_arg1` | 3 | 32 bytes | 0 | 1: `__osCheckPackId` |
| `S___osPfsSelectBank_arg0` | 3 | 102 bytes | 0 | 1: [\_\_osPfsSelectBank](../src/libultra/__osPfsSelectBank.c "[[__osPfsSelectBank]]") |
| `S___osEnqueueThread_arg1` | 3 | 12 bytes | 0 | 1: `__osEnqueueThread` |
| `S_guTranslateF_arg0` | 3 | 60 bytes | 0 | 1: [guTranslateF](../src/libultra/guTranslateF.c "[[guTranslateF]]") |
| `S_osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [osContGetInitData](../src/libultra/osContGetInitData.c "[[osContGetInitData]]") |
| `S___osContGetInitData_arg1` | 3 | 4 bytes | 0 | 1: [\_\_osContGetInitData](../src/libultra/__osContGetInitData.c "[[__osContGetInitData]]") |
| `S_initPfsInodeCache_arg1` | 3 | 513 bytes | 0 | 1: [initPfsInodeCache](../src/libultra/initPfsInodeCache.c "[[initPfsInodeCache]]") |
| `S_pfsCountInodePageCopies_arg2` | 3 | 258 bytes | 0 | 1: [pfsCountInodePageCopies](../src/libultra/pfsCountInodePageCopies.c "[[pfsCountInodePageCopies]]") |
| `S_osPfsFreeBlocks_arg0` | 3 | 101 bytes | 0 | 1: [osPfsFreeBlocks](../src/libultra/osPfsFreeBlocks.c "[[osPfsFreeBlocks]]") |
| `S_readObjFlagByte_arg0` | 3 | 185 bytes | 0 | 1: [readObjFlagByte](../src/actor/readObjFlagByte.c "[[readObjFlagByte]]") |
| `S_readActorTimingBytes_arg1` | 3 | 3 bytes | 0 | 1: [readActorTimingBytes](../src/actor/readActorTimingBytes.c "[[readActorTimingBytes]]") |
| `S_readEmitterSpinParams_arg1` | 3 | 3 bytes | 0 | 1: [readEmitterSpinParams](../src/actor/readEmitterSpinParams.cpp "[[readEmitterSpinParams]]") |
| `S_readObjectThreeBytes_arg1` | 3 | 3 bytes | 0 | 1: [readObjectThreeBytes](../src/actor/readObjectThreeBytes.c "[[readObjectThreeBytes]]") |
| `S_readObjectThreeBytes_arg0` | 3 | 217 bytes | 0 | 1: [readObjectThreeBytes](../src/actor/readObjectThreeBytes.c "[[readObjectThreeBytes]]") |
| `S_readScaleByte_arg0` | 3 | 116 bytes | 0 | 1: [readScaleByte](../src/audio/music/readScaleByte.c "[[readScaleByte]]") |
| `S_setVoiceFadeCurve_arg0` | 3 | 12 bytes | 0 | 1: [audioThreadLoop](../src/libaudio/audioThreadLoop.c "[[audioThreadLoop]]") |
| `S_alSynAllocVoice_arg2` | 3 | 5 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4159` | 3 | 10 bytes | 0 | 1: [alSynAllocVoice](../src/audio/alSynAllocVoice.c "[[alSynAllocVoice]]") |
| `S_type4205` | 3 | 10 bytes | 0 | 1: [alSynStopVoice](../src/audio/alSynStopVoice.c "[[alSynStopVoice]]") |
| `S_alHeapDBAlloc_arg2` | 3 | 12 bytes | 0 | 1: [alHeapDBAlloc](../src/libaudio/alHeapDBAlloc.c "[[alHeapDBAlloc]]") |
| `S_alEnvmixerParam_arg2` | 3 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/libaudio/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_type4406` | 3 | 40 bytes | 0 | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_D_801E1A68_0` | 3 | 40 bytes | 0 | 1: [loadDelayFxParams](../src/libaudio/loadDelayFxParams.c "[[loadDelayFxParams]]") |
| `S_nameLengthWithNul_arg0` | 2 | 2 bytes | 0 | 1: [nameLengthWithNul](../src/util/nameLengthWithNul.c "[[nameLengthWithNul]]") |
| `S_D_80082880` | 2 | 18 bytes | 0 | 1: [loadCreatFile](../src/assets/loadCreatFile.c "[[loadCreatFile]]") |
| `S_stepCutsceneScript_arg0` | 2 | 4 bytes | 0 | 1: [stepCutsceneScript](../src/scene/stepCutsceneScript.c "[[stepCutsceneScript]]") |
| `S_collectPageIds_arg0` | 2 | 8 bytes | 0 | 1: [collectPageIds](../src/level/collectPageIds.c "[[collectPageIds]]") |
| `S_type1846` | 2 | 44 bytes | 0 | 1: [spawnPlayerEffects](../src/player/spawnPlayerEffects.c "[[spawnPlayerEffects]]") |
| `S_playObjectStateSound_arg0` | 2 | 8 bytes | 0 | 1: [playObjectStateSound](../src/audio/sfx/playObjectStateSound.c "[[playObjectStateSound]]") |
| `S_updateSoundCueObject_arg0` | 2 | 8 bytes | 0 | 1: [updateSoundCueObject](../src/audio/sfx/updateSoundCueObject.c "[[updateSoundCueObject]]") |
| `S_updatePlayerInput_arg2` | 2 | 12 bytes | 0 | 1: [updatePlayerInput](../src/player/updatePlayerInput.c "[[updatePlayerInput]]") |
| `S_type2335` | 2 | 44 bytes | 0 | 1: [spawnObjectBurst](../src/effect/spawnObjectBurst.c "[[spawnObjectBurst]]") |
| `S_animSlots_14` | 2 | 48 bytes | 0 | 1: [updateAnimSlots](../src/anim/updateAnimSlots.c "[[updateAnimSlots]]") |
| `S_moveObjectWithCollision_arg2` | 2 | 2 bytes | 0 | 1: [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]") |
| `S_uploadTextureBlock_arg0` | 2 | 2 bytes | 0 | 1: [uploadTextureBlock](../src/gfx/texture/uploadTextureBlock.c "[[uploadTextureBlock]]") |
| `S_dialogueTextBlob` | 2 | 2 bytes | 0 | 1: [buildLocalDialogueIndex](../src/dialogue/buildLocalDialogueIndex.c "[[buildLocalDialogueIndex]]") |
| `S_D_8008B20C` | 2 | 16 bytes | 0 | 1: [runSoundOptionsMenu](../src/menu/runSoundOptionsMenu.c "[[runSoundOptionsMenu]]") |
| `S_D_8008B210` | 2 | 12 bytes | 0 | 1: [runSoundOptionsMenu](../src/menu/runSoundOptionsMenu.c "[[runSoundOptionsMenu]]") |
| `S_D_8008B2C4` | 2 | 76 bytes | 0 | 1: [runLevelSelectMenu](../src/menu/runLevelSelectMenu.c "[[runLevelSelectMenu]]") |
| `S_guMtxF2L_arg0` | 2 | 8 bytes | 0 | 1: [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]") |
| `S_guMtxF2L_arg1` | 2 | 36 bytes | 0 | 1: [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]") |
| `S_guMtxL2F_arg0` | 2 | 8 bytes | 0 | 1: [guMtxL2F](../src/libultra/guMtxL2F.c "[[guMtxL2F]]") |
| `S_guMtxIdent_arg0` | 2 | 36 bytes | 0 | 1: [guMtxIdent](../src/libultra/guMtxIdent.c "[[guMtxIdent]]") |
| `S_osStartThread_arg0` | 2 | 18 bytes | 0 | 1: [osStartThread](../src/libultra/osStartThread.c "[[osStartThread]]") |
| `S___osPfsRWInode_arg1` | 2 | 2 bytes | 0 | 1: `__osPfsRWInode` |
| `S___osPfsDeclearPage_arg1` | 2 | 2 bytes | 0 | 1: [\_\_osPfsDeclearPage](../src/libultra/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]") |
| `S_D_801E1E68` | 2 | 8 bytes | 0 | 1: [osScAddClient](../src/libultra/osScAddClient.c "[[osScAddClient]]") |
| `S_osSpTaskLoad_arg0` | 2 | 60 bytes | 0 | 1: [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]") |
| `S_D_8008F4A0` | 2 | 16 bytes | 0 | 1: [osSpTaskLoad](../src/libultra/osSpTaskLoad.c "[[osSpTaskLoad]]") |
| `S_D_801C2368` | 2 | 8 bytes | 0 | 1: [osSetEventMesg](../src/libultra/osSetEventMesg.c "[[osSetEventMesg]]") |
| `S_readPackedValueField_arg1` | 2 | 2 bytes | 0 | 1: [readPackedValueField](../src/actor/readPackedValueField.c "[[readPackedValueField]]") |
| `S_readObjByteAndClear_arg0` | 2 | 182 bytes | 0 | 1: [readObjByteAndClear](../src/actor/readObjByteAndClear.c "[[readObjByteAndClear]]") |
| `S_readObjShortAndClear_arg1` | 2 | 2 bytes | 0 | 1: [readObjShortAndClear](../src/actor/readObjShortAndClear.c "[[readObjShortAndClear]]") |
| `S_readObjShortAndClear_arg0` | 2 | 182 bytes | 0 | 1: [readObjShortAndClear](../src/actor/readObjShortAndClear.c "[[readObjShortAndClear]]") |
| `S_clearObjStateAndReturn_arg0` | 2 | 214 bytes | 0 | 1: [clearObjStateAndReturn](../src/actor/clearObjStateAndReturn.c "[[clearObjStateAndReturn]]") |
| `S_readPackedShortIntoObj_arg1` | 2 | 2 bytes | 0 | 1: [readPackedShortIntoObj](../src/actor/readPackedShortIntoObj.c "[[readPackedShortIntoObj]]") |
| `S_readDeltaSample_arg0` | 2 | 148 bytes | 0 | 1: [readDeltaSample](../src/audio/music/readDeltaSample.c "[[readDeltaSample]]") |
| `S_readSeqEnvelopeIndex_arg1` | 2 | 2 bytes | 0 | 1: [readSeqEnvelopeIndex](../src/audio/music/readSeqEnvelopeIndex.c "[[readSeqEnvelopeIndex]]") |
| `S_readObjUByteAndClear_arg0` | 2 | 212 bytes | 0 | 1: [readObjUByteAndClear](../src/actor/readObjUByteAndClear.c "[[readObjUByteAndClear]]") |
| `S_setTrackEntryFromStream_arg1` | 2 | 2 bytes | 0 | 1: [setTrackEntryFromStream](../src/audio/music/setTrackEntryFromStream.c "[[setTrackEntryFromStream]]") |
| `S_setTrackEntryFromStream_arg0` | 2 | 136 bytes | 0 | 1: [setTrackEntryFromStream](../src/audio/music/setTrackEntryFromStream.c "[[setTrackEntryFromStream]]") |
| `S_decodeNoiseSamplePair_arg1` | 2 | 2 bytes | 0 | 1: [decodeNoiseSamplePair](../src/audio/music/decodeNoiseSamplePair.c "[[decodeNoiseSamplePair]]") |
| `S_readNoiseNoteBytes_arg1` | 2 | 2 bytes | 0 | 1: [readNoiseNoteBytes](../src/audio/music/readNoiseNoteBytes.c "[[readNoiseNoteBytes]]") |
| `S_decodeNoiseSamplePairAlt_arg1` | 2 | 2 bytes | 0 | 1: [decodeNoiseSamplePairAlt](../src/audio/music/decodeNoiseSamplePairAlt.c "[[decodeNoiseSamplePairAlt]]") |
| `S_seqHandleChannelCommand_arg1` | 2 | 2 bytes | 0 | 1: [seqHandleChannelCommand](../src/audio/music/seqHandleChannelCommand.c "[[seqHandleChannelCommand]]") |
| `S_readActorScriptCmd_arg1` | 2 | 2 bytes | 0 | 1: [readActorScriptCmd](../src/actor/readActorScriptCmd.c "[[readActorScriptCmd]]") |
| `S_readActorScriptCmd_arg0` | 2 | 72 bytes | 0 | 1: [readActorScriptCmd](../src/actor/readActorScriptCmd.c "[[readActorScriptCmd]]") |
| `S_handleAudioEvent_arg0` | 2 | 8 bytes | 0 | 1: [handleAudioEvent](../src/audio/handleAudioEvent.c "[[handleAudioEvent]]") |
| `S_alLink_arg0` | 2 | 8 bytes | 0 | 1: [alLink](../src/audio/alLink.c "[[alLink]]") |
| `S_type4229` | 2 | 16 bytes | 0 | 1: [alSynNew](../src/libaudio/alSynNew.c "[[alSynNew]]") |
| `S_alAudioFrame_arg0` | 2 | 8 bytes | 0 | 1: [alAudioFrame](../src/libaudio/alAudioFrame.c "[[alAudioFrame]]") |
| `S_alSavePull_arg0` | 2 | 24 bytes | 0 | 1: `alSavePull` |
| `S_func_8007DA80_arg0` | 2 | 32 bytes | 0 | 1: `func_8007DA80` |
| `S_func_8007DBA0_arg0` | 2 | 32 bytes | 0 | 1: `func_8007DBA0` |
| `S_type4346` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") |
| `S_type4348` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") |
| `S_type4349` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") |
| `S_type4350` | 2 | 8 bytes | 0 | 1: [alFxPull](../src/libaudio/alFxPull.c "[[alFxPull]]") |
| `S_alResampleParam_arg2` | 2 | 12 bytes | 0 | 1: [alResampleParam](../src/libaudio/alResampleParam.c "[[alResampleParam]]") |
| `S_D_8008DA88` | 2 | 8 bytes | 0 | 1: [alFxNew](../src/code_8005C0A4_07AA44/alFxNew.c "[[alFxNew]]") |
| `S_type4464` | 2 | 8 bytes | 0 | 1: [alAdpcmPull](../src/libaudio/alAdpcmPull.c "[[alAdpcmPull]]") |
| `S_type4598` | 2 | 16 bytes | 0 | 1: [synthDriverInit](../src/libaudio/synthDriverInit.c "[[synthDriverInit]]") |
| `S_initDelayFx_arg0` | 2 | 44 bytes | 0 | 1: [initDelayFx](../src/libaudio/initDelayFx.c "[[initDelayFx]]") |

```c
typedef struct S_activeObjectPool {
    /* 0x00 */ s32 unk_00; /* 24 functions */
    /* 0x04 */ s32 unk_04; /* 25 functions */
    /* 0x08 */ s32 unk_08; /* 26 functions */
    /* 0x0C */ s32 unk_0C; /* 25 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 11 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 9 functions */
    /* 0x20 */ s32 unk_20; /* 8 functions */
    /* 0x24 */ s32 unk_24; /* 9 functions */
    /* 0x28 */ s32 unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ s32 unk_34; /* 7 functions */
    /* 0x38 */ s32 unk_38; /* 7 functions */
    /* 0x3C */ s32 unk_3C; /* 6 functions */
    /* 0x40 */ s32 unk_40; /* 10 functions; also u16 at 0x42 */
    /* 0x44 */ s32 unk_44; /* 7 functions */
    /* 0x48 */ u8 unk_48; /* 3 functions */
    /* 0x49 */ u8 unk_49; /* 3 functions */
    /* 0x4A */ s16 unk_4A; /* 4 functions */
    /* 0x4C */ struct S_activeObjectPool_4C *unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 8 functions */
    /* 0x54 */ s16 unk_54; /* 3 functions */
    /* 0x56 */ s16 unk_56; /* 2 functions */
    /* 0x58 */ s16 unk_58; /* 3 functions */
    /* 0x5A */ s16 unk_5A; /* 4 functions */
    /* 0x5C */ u16 unk_5C; /* 22 functions */
    /* 0x5E */ s16 unk_5E; /* 7 functions */
    /* 0x60 */ u16 unk_60; /* 4 functions */
    /* 0x62 */ s16 unk_62; /* 9 functions */
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ s16 unk_66; /* 6 functions */
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 5 functions */
    /* 0x6C */ s16 unk_6C; /* 5 functions */
    /* 0x6E */ s16 unk_6E; /* 6 functions */
    /* 0x70 */ struct S_D_801DE2B0_70 *unk_70; /* 4 functions */
    /* 0x74 */ struct S_activeObjectPool_74 *unk_74; /* 4 functions */
    /* 0x78 */ u8 unk_78[0x2];
    /* 0x7A */ s16 unk_7A; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ struct S_D_801C1BE0 *unk_80; /* 16 functions */
} S_activeObjectPool; /* at least 0x84 bytes */
```

```c
typedef struct S_playerPosX {
    /* 0x00 */ s32 unk_00; /* 43 functions */
    /* 0x04 */ s32 unk_04; /* 9 functions */
    /* 0x08 */ s32 unk_08; /* 11 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x1C];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s16 unk_8C; /* 1 function */
    /* 0x8E */ u16 unk_8E; /* 1 function */
    /* 0x90 */ u16 unk_90; /* 2 functions */
    /* 0x92 */ s16 unk_92; /* 2 functions */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x1];
    /* 0x97 */ u8 unk_97; /* 1 function */
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0x5];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0; /* 1 function */
    /* 0xA1 */ u8 unk_A1[0x1];
    /* 0xA2 */ u8 unk_A2; /* 1 function */
    /* 0xA3 */ u8 unk_A3; /* 2 functions */
} S_playerPosX; /* at least 0xA4 bytes */
```

```c
typedef struct S_effectRandTable {
    /* 0x00 */ u8 unk_00; /* 43 functions */
    /* 0x01 */ u8 unk_01; /* 22 functions */
    /* 0x02 */ u8 unk_02; /* 10 functions */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_effectRandTable; /* at least 0x4 bytes */
```

```c
typedef struct S_D_001EA280 {
    /* 0x00 */ u16 unk_00; /* 22 functions; 13 read it as s32; 9 read it as s8; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 22 functions; 2 read it as s8; also u8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 23 functions; 4 read it as s32 */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 23 functions; 2 read it as s32 */
    /* 0x0A */ u16 unk_0A; /* 23 functions */
    /* 0x0C */ u16 unk_0C; /* 23 functions; 1 read it as s32 */
    /* 0x0E */ s16 unk_0E; /* 23 functions */
    /* 0x10 */ s16 unk_10; /* 22 functions */
    /* 0x12 */ s16 unk_12; /* 22 functions */
    /* 0x14 */ s16 unk_14; /* 22 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 22 functions */
    /* 0x1A */ s16 unk_1A; /* 22 functions */
    /* 0x1C */ s16 unk_1C; /* 22 functions */
    /* 0x1E */ s16 unk_1E; /* 22 functions */
    /* 0x20 */ s16 unk_20; /* 22 functions */
    /* 0x22 */ s16 unk_22; /* 22 functions */
    /* 0x24 */ s16 unk_24; /* 22 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 22 functions */
    /* 0x2A */ s16 unk_2A; /* 22 functions */
    /* 0x2C */ s16 unk_2C; /* 22 functions */
    /* 0x2E */ s16 unk_2E; /* 22 functions */
    /* 0x30 */ s16 unk_30; /* 21 functions */
    /* 0x32 */ s16 unk_32; /* 21 functions */
    /* 0x34 */ s16 unk_34; /* 21 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 21 functions */
    /* 0x3A */ s16 unk_3A; /* 21 functions */
    /* 0x3C */ s16 unk_3C; /* 21 functions */
    /* 0x3E */ s16 unk_3E; /* 21 functions */
    /* 0x40 */ s16 unk_40; /* 2 functions */
    /* 0x42 */ s16 unk_42; /* 2 functions */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
    /* 0x4C */ s16 unk_4C; /* 2 functions */
    /* 0x4E */ s16 unk_4E; /* 2 functions */
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ s16 unk_52; /* 2 functions */
    /* 0x54 */ s16 unk_54; /* 2 functions */
    /* 0x56 */ u8 unk_56[0x2];
    /* 0x58 */ s16 unk_58; /* 2 functions */
    /* 0x5A */ s16 unk_5A; /* 2 functions */
    /* 0x5C */ s16 unk_5C; /* 2 functions */
    /* 0x5E */ s16 unk_5E; /* 2 functions */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ u8 unk_66[0x2];
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ u8 unk_76[0x2];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86[0x2];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ s16 unk_8A; /* 1 function */
    /* 0x8C */ s16 unk_8C; /* 1 function */
    /* 0x8E */ s16 unk_8E; /* 1 function */
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x2];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ s16 unk_AA; /* 1 function */
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6[0x2];
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ s16 unk_BA; /* 1 function */
    /* 0xBC */ s16 unk_BC; /* 1 function */
    /* 0xBE */ s16 unk_BE; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x6C];
    /* 0x12C */ struct S_D_001EA280_12C *unk_12C; /* 1 function */
    /* 0x130 */ struct S_D_001EA280_130 *unk_130; /* 1 function */
    /* 0x134 */ struct S_D_001EA280_134 *unk_134; /* 1 function */
    /* 0x138 */ struct S_D_001EA280_138 *unk_138; /* 1 function */
    /* 0x13C */ u8 unk_13C[0x1C];
    /* 0x158 */ struct S_D_001EA280_158 *unk_158; /* 1 function */
    /* 0x15C */ s16 unk_15C; /* 1 function */
    /* 0x15E */ u8 unk_15E[0x62];
    /* 0x1C0 */ struct S_D_001EA280_1C0 *unk_1C0; /* 1 function */
    /* 0x1C4 */ u8 unk_1C4[0xCC];
    /* 0x290 */ s32 unk_290; /* 2 functions */
} S_D_001EA280; /* at least 0x294 bytes */
```

```c
typedef struct S_sinTable {
    /* 0x00 */ u16 unk_00; /* 37 functions */
    /* 0x02 */ u8 unk_02[0x3FE];
    /* 0x400 */ s16 unk_400; /* 1 function */
} S_sinTable; /* at least 0x402 bytes */
```

```c
typedef struct S_drawTextPageOverlay_ret {
    /* 0x00 */ u32 unk_00; /* 35 functions; 1 read it as s8 */
    /* 0x04 */ struct S_D_001EA280 *unk_04; /* 36 functions */
    /* 0x08 */ s32 unk_08; /* 32 functions */
    /* 0x0C */ struct S_D_001EA280 *unk_0C; /* 32 functions */
    /* 0x10 */ s32 unk_10; /* 27 functions */
    /* 0x14 */ struct S_D_001EA280 *unk_14; /* 27 functions */
    /* 0x18 */ s32 unk_18; /* 21 functions */
    /* 0x1C */ struct S_D_001EA280 *unk_1C; /* 21 functions */
    /* 0x20 */ s32 unk_20; /* 16 functions */
    /* 0x24 */ struct S_D_001EA280 *unk_24; /* 16 functions */
    /* 0x28 */ s32 unk_28; /* 15 functions */
    /* 0x2C */ s32 unk_2C; /* 15 functions */
    /* 0x30 */ s32 unk_30; /* 11 functions */
    /* 0x34 */ s32 unk_34; /* 11 functions */
    /* 0x38 */ s32 unk_38; /* 9 functions */
    /* 0x3C */ s32 unk_3C; /* 9 functions */
    /* 0x40 */ s32 unk_40; /* 8 functions */
    /* 0x44 */ s32 unk_44; /* 8 functions */
    /* 0x48 */ s32 unk_48; /* 8 functions */
    /* 0x4C */ s32 unk_4C; /* 8 functions */
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ s32 unk_54; /* 5 functions */
    /* 0x58 */ s32 unk_58; /* 4 functions */
    /* 0x5C */ struct S_D_001EA280 *unk_5C; /* 4 functions */
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ s32 unk_64; /* 4 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ struct S_D_001EA280 *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ struct S_D_001EA280 *unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ struct S_D_001EA280 *unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ struct S_D_001EA280 *unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ s32 unk_180; /* 1 function */
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ s32 unk_188; /* 1 function */
    /* 0x18C */ struct S_D_001EA280 *unk_18C; /* 1 function */
    /* 0x190 */ s32 unk_190; /* 1 function */
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
} S_drawTextPageOverlay_ret; /* at least 0x1A8 bytes */
```

```c
typedef struct S_clearMusicChannelState_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ struct S_clearMusicChannelState_arg0_4 *unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_clearMusicChannelState_arg0_88 *unk_34; /* 5 functions */
    /* 0x38 */ struct S_clearMusicChannelState_arg0_8C *unk_38; /* 5 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 15 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ struct S_startSeqAndQueueEvent_arg0 *unk_74; /* 8 functions */
    /* 0x78 */ struct S_clearMusicChannelState_arg0_78 *unk_78; /* 7 functions */
    /* 0x7C */ struct S_clearMusicChannelState_arg0_7C *unk_7C; /* 2 functions */
    /* 0x80 */ struct S_clearMusicChannelState_arg0_4 *unk_80; /* 1 function */
    /* 0x84 */ struct S_clearMusicChannelState_arg0_84 *unk_84; /* 1 function */
    /* 0x88 */ struct S_clearMusicChannelState_arg0_88 *unk_88; /* 1 function */
    /* 0x8C */ struct S_clearMusicChannelState_arg0_8C *unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u16 unk_9A; /* 4 functions */
    /* 0x9C */ u16 unk_9C; /* 3 functions */
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ u16 unk_A8; /* 2 functions */
    /* 0xAA */ u16 unk_AA; /* 5 functions */
    /* 0xAC */ u16 unk_AC; /* 2 functions */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 2 functions */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7; /* 2 functions */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ u8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB; /* 4 functions */
    /* 0xBC */ u8 unk_BC; /* 2 functions */
    /* 0xBD */ u8 unk_BD; /* 4 functions */
    /* 0xBE */ u8 unk_BE; /* 2 functions */
    /* 0xBF */ u8 unk_BF; /* 3 functions */
    /* 0xC0 */ u8 unk_C0; /* 3 functions */
    /* 0xC1 */ u8 unk_C1; /* 2 functions */
    /* 0xC2 */ u8 unk_C2; /* 2 functions */
    /* 0xC3 */ u8 unk_C3; /* 4 functions */
    /* 0xC4 */ u8 unk_C4; /* 4 functions */
    /* 0xC5 */ u8 unk_C5; /* 3 functions */
    /* 0xC6 */ u8 unk_C6; /* 2 functions */
    /* 0xC7 */ u8 unk_C7; /* 2 functions */
    /* 0xC8 */ u8 unk_C8; /* 2 functions */
    /* 0xC9 */ u8 unk_C9; /* 4 functions */
    /* 0xCA */ u8 unk_CA; /* 1 function */
    /* 0xCB */ u8 unk_CB; /* 2 functions */
    /* 0xCC */ u8 unk_CC; /* 2 functions */
    /* 0xCD */ u8 unk_CD; /* 2 functions */
    /* 0xCE */ u8 unk_CE; /* 2 functions */
    /* 0xCF */ u8 unk_CF; /* 2 functions */
    /* 0xD0 */ u8 unk_D0; /* 2 functions */
    /* 0xD1 */ s8 unk_D1; /* 2 functions */
    /* 0xD2 */ u8 unk_D2; /* 3 functions */
    /* 0xD3 */ u8 unk_D3; /* 2 functions */
    /* 0xD4 */ u8 unk_D4; /* 3 functions */
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6; /* 1 function */
    /* 0xD7 */ u8 unk_D7; /* 1 function */
    /* 0xD8 */ u8 unk_D8; /* 1 function */
    /* 0xD9 */ u8 unk_D9; /* 2 functions */
    /* 0xDA */ u8 unk_DA; /* 2 functions */
    /* 0xDB */ u8 unk_DB[0x1];
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_clearMusicChannelState_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_D_801E1A28 {
    /* 0x00 */ u16 unk_00; /* 30 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xB];
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12[0x1];
    /* 0x13 */ s8 unk_13; /* 1 function */
} S_D_801E1A28; /* at least 0x14 bytes */
```

```c
typedef struct S_itemList {
    /* 0x00 */ s32 unk_00; /* 22 functions */
    /* 0x04 */ s32 unk_04; /* 21 functions */
    /* 0x08 */ s32 unk_08; /* 21 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ struct S_itemList_10 *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ s16 unk_20; /* 4 functions */
    /* 0x22 */ s16 unk_22; /* 8 functions */
    /* 0x24 */ u16 unk_24; /* 6 functions */
    /* 0x26 */ u16 unk_26; /* 4 functions */
    /* 0x28 */ s16 unk_28; /* 7 functions */
    /* 0x2A */ s16 unk_2A; /* 5 functions */
    /* 0x2C */ s16 unk_2C; /* 7 functions */
    /* 0x2E */ s8 unk_2E; /* 4 functions */
    /* 0x2F */ u8 unk_2F; /* 6 functions */
    /* 0x30 */ u8 unk_30; /* 4 functions */
    /* 0x31 */ u8 unk_31; /* 4 functions */
    /* 0x32 */ u8 unk_32; /* 4 functions */
    /* 0x33 */ u8 unk_33; /* 8 functions */
    /* 0x34 */ u8 unk_34; /* 5 functions */
    /* 0x35 */ s8 unk_35; /* 4 functions */
    /* 0x36 */ s8 unk_36; /* 4 functions */
    /* 0x37 */ s8 unk_37; /* 1 function */
} S_itemList; /* at least 0x38 bytes */
```

```c
typedef struct S_gMusSynth {
    /* 0x00 */ struct S_musPlayer *unk_00; /* 5 functions */
    /* 0x04 */ struct S_alUnlink_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_gMusSynth_C *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_alUnlink_arg0 *unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 10 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ struct S_pushSynthNode_arg0 *unk_2C; /* 4 functions */
    /* 0x30 */ struct S_appendSynFxEntry_arg0 *unk_30; /* 4 functions */
    /* 0x34 */ struct S_alBusAddSource_arg0 *unk_34; /* 6 functions */
    /* 0x38 */ struct S_alSaveParam_arg0 *unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 6 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
} S_gMusSynth; /* at least 0x4C bytes */
```

```c
typedef struct S_pakFileSystem {
    /* 0x00 */ s32 unk_00; /* 8 functions */
    /* 0x04 */ s32 unk_04; /* 17 functions */
    /* 0x08 */ s32 unk_08; /* 17 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 8 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 10 functions */
    /* 0x60 */ s32 unk_60; /* 10 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 10 functions */
    /* 0x65 */ u8 unk_65; /* 13 functions */
} S_pakFileSystem; /* at least 0x66 bytes */
```

```c
typedef struct S_animPartPool {
    /* 0x00 */ struct S_setAnimScaleBitsFromHeader_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ struct S_animPartPool_C *unk_0C; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s16 unk_1C; /* 5 functions */
    /* 0x1E */ s16 unk_1E; /* 5 functions */
    /* 0x20 */ struct S_animPartPool_20 *unk_20; /* 7 functions */
    /* 0x24 */ s16 unk_24; /* 5 functions */
    /* 0x26 */ s16 unk_26; /* 5 functions */
    /* 0x28 */ u16 unk_28; /* 4 functions; also u8 at 0x29 */
    /* 0x2A */ s16 unk_2A; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 3 functions */
    /* 0x2E */ s16 unk_2E; /* 3 functions */
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 8 functions */
    /* 0x34 */ s16 unk_34; /* 3 functions; 1 read it as s32 */
    /* 0x36 */ s16 unk_36; /* 3 functions */
    /* 0x38 */ s16 unk_38; /* 3 functions */
    /* 0x3A */ s16 unk_3A; /* 3 functions */
    /* 0x3C */ s16 unk_3C; /* 3 functions */
    /* 0x3E */ s16 unk_3E; /* 3 functions */
    /* 0x40 */ s16 unk_40; /* 3 functions */
    /* 0x42 */ s16 unk_42; /* 3 functions */
    /* 0x44 */ s16 unk_44; /* 3 functions */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
} S_animPartPool; /* at least 0x54 bytes */
```

```c
typedef struct S_drawSceneMeshPackets_arg1 {
    /* 0x00 */ s32 unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 12 functions */
    /* 0x08 */ s32 unk_08; /* 12 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s16 unk_20; /* 12 functions; 1 read it as s32 */
    /* 0x22 */ s16 unk_22; /* 12 functions */
    /* 0x24 */ s16 unk_24; /* 12 functions; 1 read it as s32 */
    /* 0x26 */ s16 unk_26; /* 10 functions */
    /* 0x28 */ s16 unk_28; /* 10 functions; 1 read it as s32 */
    /* 0x2A */ s16 unk_2A; /* 10 functions */
    /* 0x2C */ s16 unk_2C; /* 12 functions; 1 read it as s32 */
    /* 0x2E */ s16 unk_2E; /* 12 functions */
    /* 0x30 */ s16 unk_30; /* 12 functions; 1 read it as s32 */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_drawSceneMeshPackets_arg1_3C *unk_3C; /* 2 functions */
    /* 0x40 */ s16 unk_40; /* 3 functions */
    /* 0x42 */ s16 unk_42; /* 5 functions */
    /* 0x44 */ s16 unk_44; /* 3 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 4 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
    /* 0x4C */ s16 unk_4C; /* 2 functions */
    /* 0x4E */ s16 unk_4E; /* 4 functions */
    /* 0x50 */ s16 unk_50; /* 2 functions */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 2 functions */
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ s16 unk_66; /* 2 functions */
    /* 0x68 */ s16 unk_68; /* 2 functions */
    /* 0x6A */ s16 unk_6A; /* 2 functions */
    /* 0x6C */ s16 unk_6C; /* 2 functions */
    /* 0x6E */ s16 unk_6E; /* 2 functions */
    /* 0x70 */ s16 unk_70; /* 2 functions */
    /* 0x72 */ u8 unk_72[0x12];
    /* 0x84 */ s32 unk_84; /* 2 functions */
} S_drawSceneMeshPackets_arg1; /* at least 0x88 bytes */
```

```c
typedef struct S_D_801C1BE0 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 6 functions */
    /* 0x0F */ u8 unk_0F; /* 7 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 4 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 3 functions */
    /* 0x18 */ u8 unk_18; /* 4 functions */
    /* 0x19 */ u8 unk_19; /* 3 functions */
    /* 0x1A */ u8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S_D_801C1BE0; /* at least 0x1C bytes */
```

```c
typedef struct S_objTypeRangeBuf {
    /* 0x00 */ s16 unk_00; /* 6 functions; 1 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 8 functions; 1 read it as s32 */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ struct S_setAnimScaleBitsFromHeader_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x6];
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ u8 unk_20[0x16];
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u8 unk_38[0x6];
    /* 0x3E */ u16 unk_3E; /* 1 function */
    /* 0x40 */ u8 unk_40[0x6];
    /* 0x46 */ u16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48[0x2];
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x3C];
    /* 0x88 */ struct S_setAnimScaleBitsFromHeader_arg0 *unk_88; /* 1 function */
} S_objTypeRangeBuf; /* at least 0x8C bytes */
```

```c
typedef struct S_D_801E1A1A {
    /* 0x00 */ s16 unk_00; /* 15 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x16];
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_D_801E1A1A; /* at least 0x1E bytes */
```

```c
typedef struct S_D_801E1A20 {
    /* 0x00 */ s16 unk_00; /* 15 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_D_801E1A20; /* at least 0x4 bytes */
```

```c
typedef struct S_D_801EB8E0 {
    /* 0x00 */ u16 unk_00; /* 2 functions; also u8 at 0x1 */
    /* 0x02 */ u16 unk_02; /* 2 functions; also u8 at 0x3 */
    /* 0x04 */ u16 unk_04; /* 2 functions; also u8 at 0x5 */
    /* 0x06 */ u16 unk_06; /* 2 functions; also u8 at 0x7 */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F[0x1];
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13[0x1];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 7 functions */
    /* 0x1A */ s16 unk_1A; /* 7 functions */
    /* 0x1C */ s16 unk_1C; /* 7 functions */
    /* 0x1E */ s16 unk_1E; /* 6 functions */
    /* 0x20 */ s16 unk_20; /* 6 functions */
    /* 0x22 */ s16 unk_22; /* 7 functions */
    /* 0x24 */ s16 unk_24; /* 6 functions */
    /* 0x26 */ s16 unk_26; /* 6 functions */
    /* 0x28 */ u16 unk_28; /* 8 functions */
    /* 0x2A */ u16 unk_2A; /* 8 functions */
    /* 0x2C */ u16 unk_2C; /* 7 functions */
    /* 0x2E */ u16 unk_2E; /* 8 functions */
    /* 0x30 */ u16 unk_30; /* 7 functions */
    /* 0x32 */ u16 unk_32; /* 7 functions */
    /* 0x34 */ u16 unk_34; /* 10 functions */
    /* 0x36 */ u16 unk_36; /* 11 functions */
    /* 0x38 */ u16 unk_38; /* 10 functions */
    /* 0x3A */ u16 unk_3A; /* 10 functions */
    /* 0x3C */ u16 unk_3C; /* 10 functions */
    /* 0x3E */ u16 unk_3E; /* 10 functions */
} S_D_801EB8E0; /* at least 0x40 bytes */
```

```c
typedef struct S_activeObjects {
    /* 0x00 */ struct S_activeObjectPool *unk_00; /* 14 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_activeObjects; /* at least 0x8 bytes */
```

```c
typedef struct S_viContextBuf {
    /* 0x00 */ u16 unk_00; /* 8 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_D_8008C8E0 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_viContextBuf; /* at least 0x30 bytes */
```

```c
typedef struct S_sceneObjects {
    /* 0x00 */ s32 unk_00; /* 12 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_sceneObjects_10 *unk_10; /* 6 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 6 functions */
    /* 0x2C */ s16 unk_2C; /* 7 functions */
} S_sceneObjects; /* at least 0x2E bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_projectionMatrix {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 5 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ s32 unk_34; /* 5 functions */
    /* 0x38 */ struct S_drawSceneMeshPackets_arg1_3C *unk_38; /* 5 functions */
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ u8 unk_3E[0x2];
    /* 0x40 */ struct S_projectionMatrix_40 *unk_40; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s16 unk_48; /* 1 function; also u8 at 0x49 */
    /* 0x4A */ u8 unk_4A[0xA];
    /* 0x54 */ struct S_projectionMatrix_54 *unk_54; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ u8 unk_5A[0x2];
    /* 0x5C */ u16 unk_5C; /* 1 function; also u8 at 0x5D */
    /* 0x5E */ u8 unk_5E[0x6];
    /* 0x64 */ s16 unk_64; /* 1 function */
} S_projectionMatrix; /* at least 0x66 bytes */
```

```c
typedef struct S_playerPos {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_playerPos; /* at least 0x12 bytes */
```

```c
typedef struct S_spriteInfoTable {
    /* 0x00 */ struct S_spriteInfoTable_0 *unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_spriteInfoTable; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801C5750 {
    /* 0x00 */ u16 unk_00; /* 9 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10; /* 8 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
} S_D_801C5750; /* at least 0x14 bytes */
```

```c
typedef struct S___scMain_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S___scMain_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S_scTaskComplete_arg1 *unk_264; /* 2 functions */
    /* 0x268 */ struct S_scTaskComplete_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S_scTaskComplete_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S_scTaskComplete_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S_scTaskComplete_arg1 *unk_274; /* 5 functions */
    /* 0x278 */ struct S_scTaskComplete_arg1 *unk_278; /* 4 functions */
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s32 unk_280; /* 3 functions */
} S___scMain_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_D_801D3E30 {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S_D_801D3E30; /* at least 0x29 bytes */
```

```c
typedef struct S_slotX {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x16];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x6];
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x16];
    /* 0x40 */ u16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x6];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x96];
    /* 0xE0 */ u16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x6];
    /* 0xE8 */ u16 unk_E8; /* 1 function */
    /* 0xEA */ u8 unk_EA[0x16];
    /* 0x100 */ u16 unk_100; /* 1 function */
    /* 0x102 */ u8 unk_102[0x6];
    /* 0x108 */ u16 unk_108; /* 1 function */
} S_slotX; /* at least 0x10A bytes */
```

```c
typedef struct S_scTaskComplete_arg1 {
    /* 0x00 */ struct S_scTaskComplete_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_scTaskComplete_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_scTaskComplete_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
} S_alSynAllocVoice_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800994D0 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ struct S_projectPointOntoPlane_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x6];
    /* 0x0E */ s16 unk_0E; /* 2 functions */
} S_D_800994D0; /* at least 0x10 bytes */
```

```c
typedef struct S_animSlots {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ struct S_animSlots_14 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_animSlots_18 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_animSlots_1C *unk_1C; /* 3 functions */
    /* 0x20 */ struct S_activeObjectPool *unk_20; /* 3 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ s16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions; 1 read it as s32 */
    /* 0x2E */ u16 unk_2E; /* 4 functions */
} S_animSlots; /* at least 0x30 bytes */
```

```c
typedef struct S_getVoiceBankField4_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ struct S_initSoundBankOnce_arg0 *unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ struct S_getVoiceBankField4_arg0 *unk_78; /* 4 functions */
    /* 0x7C */ struct S_initSoundBankOnce_arg0 *unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x1A];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x6];
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x8];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
} S_getVoiceBankField4_arg0; /* at least 0xB2 bytes */
```

```c
typedef struct S_projectPointOntoPlane_arg0 {
    /* 0x00 */ s16 unk_00; /* 6 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 6 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ s16 unk_0C; /* 4 functions */
    /* 0x0E */ s16 unk_0E; /* 3 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ s16 unk_12; /* 4 functions */
    /* 0x14 */ s16 unk_14; /* 3 functions */
    /* 0x16 */ s16 unk_16; /* 4 functions */
} S_projectPointOntoPlane_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_801E19F4 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x6];
    /* 0x34 */ u16 unk_34; /* 1 function */
} S_D_801E19F4; /* at least 0x36 bytes */
```

```c
typedef struct S_hiScores {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_hiScores; /* at least 0xF bytes */
```

```c
typedef struct S_D_801EB5AC {
    /* 0x00 */ s32 unk_00; /* 6 functions; also u16 at 0x2 */
} S_D_801EB5AC; /* at least 0x4 bytes */
```

```c
typedef struct S_fontPrimeCount {
    /* 0x00 */ u16 unk_00; /* 5 functions; also u8 at 0x1 */
} S_fontPrimeCount; /* at least 0x2 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_D_8008C8E0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_D_8008C8E0; /* at least 0x3C bytes */
```

```c
typedef struct S_pushSynthNode_arg0 {
    /* 0x00 */ struct S_pushSynthNode_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_alUnlink_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushSynthNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_fontBitBuf {
    /* 0x00 */ s32 unk_00; /* 5 functions; also u16 at 0x2; also s8 at 0x3 */
} S_fontBitBuf; /* at least 0x4 bytes */
```

```c
typedef struct S_slidePointAlongDir_arg1 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
} S_slidePointAlongDir_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_deflectVelocityAlongNormal_arg1 {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 5 functions */
    /* 0x04 */ s16 unk_04; /* 5 functions */
} S_deflectVelocityAlongNormal_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_soundVoices {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_soundVoices; /* at least 0x4 bytes */
```

```c
typedef struct S_groundZones {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_groundZones; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80092400 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 4 functions */
    /* 0x0E */ s16 unk_0E; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ u8 unk_12[0xE];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0xE];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0xE];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
} S_D_80092400; /* at least 0x72 bytes */
```

```c
typedef struct S_fireShot_arg0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x1A];
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ s16 unk_86; /* 1 function */
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s16 unk_8C; /* 1 function */
    /* 0x8E */ u8 unk_8E[0x2];
    /* 0x90 */ u16 unk_90; /* 1 function */
    /* 0x92 */ s16 unk_92; /* 1 function */
    /* 0x94 */ u8 unk_94[0x2];
    /* 0x96 */ u8 unk_96; /* 2 functions */
    /* 0x97 */ u8 unk_97; /* 2 functions */
    /* 0x98 */ u8 unk_98[0x6];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x3];
    /* 0xA3 */ u8 unk_A3; /* 1 function */
} S_fireShot_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_D_801C2310 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x2];
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0x4];
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
} S_D_801C2310; /* at least 0x30 bytes */
```

```c
typedef struct S_addSpriteParticleRect_ret {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ u8 unk_0A; /* 4 functions */
    /* 0x0B */ u8 unk_0B; /* 4 functions */
    /* 0x0C */ u8 unk_0C; /* 4 functions */
    /* 0x0D */ s8 unk_0D; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ s16 unk_12; /* 4 functions */
} S_addSpriteParticleRect_ret; /* at least 0x14 bytes */
```

```c
typedef struct S_rowTable {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_rowTable; /* at least 0x20 bytes */
```

```c
typedef struct S_osSetTimer_arg0 {
    /* 0x00 */ struct S_osSetTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_osSetTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_osSetTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_startSeqAndQueueEvent_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_startSeqAndQueueEvent_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_startSeqAndQueueEvent_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_startSeqAndQueueEvent_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_readSeqEnvelopeHeader_arg1 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_startSeqAndQueueEvent_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_clearMusicChannelState_arg0_4 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_startSeqAndQueueEvent_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_dmaCacheSweep_ret {
    /* 0x00 */ struct S_dmaCacheSweep_ret *unk_00; /* 2 functions */
    /* 0x04 */ struct S_dmaCacheSweep_ret *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_dmaCacheSweep_ret *unk_14; /* 1 function */
} S_dmaCacheSweep_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_D_801EA250 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_D_801EA250; /* at least 0xE bytes */
```

```c
typedef struct S_gHudImages {
    /* 0x00 */ struct S_drawScrollingTextStrip_arg2 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_drawScrollingTextStrip_arg2 *unk_04; /* 1 function */
    /* 0x08 */ struct S_drawScrollingTextStrip_arg2 *unk_08; /* 1 function */
} S_gHudImages; /* at least 0xC bytes */
```

```c
typedef struct S_D_801EB4C8 {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ s32 unk_90; /* 2 functions */
    /* 0x94 */ s32 unk_94; /* 2 functions */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ struct S_drawTextPageOverlay_ret *unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
    /* 0xBC */ s32 unk_BC; /* 2 functions */
    /* 0xC0 */ u8 unk_C0[0x8];
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ s32 unk_CC; /* 2 functions */
} S_D_801EB4C8; /* at least 0xD0 bytes */
```

```c
typedef struct S_effectTemplateTable {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ u16 unk_0A; /* 3 functions */
    /* 0x0C */ u16 unk_0C; /* 3 functions */
    /* 0x0E */ s8 unk_0E; /* 3 functions */
    /* 0x0F */ u8 unk_0F; /* 3 functions */
    /* 0x10 */ u8 unk_10; /* 3 functions */
    /* 0x11 */ u8 unk_11; /* 3 functions */
    /* 0x12 */ u8 unk_12; /* 3 functions */
    /* 0x13 */ u8 unk_13; /* 3 functions */
} S_effectTemplateTable; /* at least 0x14 bytes */
```

```c
typedef struct S_gXfVerts0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ u16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x72];
    /* 0x80 */ u16 unk_80; /* 3 functions */
    /* 0x82 */ u16 unk_82; /* 3 functions */
    /* 0x84 */ s16 unk_84; /* 3 functions */
    /* 0x86 */ u8 unk_86[0x7A];
    /* 0x100 */ u16 unk_100; /* 3 functions */
    /* 0x102 */ u16 unk_102; /* 3 functions */
    /* 0x104 */ s16 unk_104; /* 3 functions */
} S_gXfVerts0; /* at least 0x106 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_setSceneSlotParams_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
} S_setSceneSlotParams_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_fontBuffers {
    /* 0x00 */ struct S_D_001EA280 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_fontBuffers; /* at least 0x24 bytes */
```

```c
typedef struct S_hiScoreEntry {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_hiScoreEntry; /* at least 0x20 bytes */
```

```c
typedef struct S_gSpriteXform {
    /* 0x00 */ s16 unk_00; /* 2 functions; 1 read it as s32 */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_drawSceneMeshPackets_arg1_3C *unk_1C; /* 1 function */
} S_gSpriteXform; /* at least 0x20 bytes */
```

```c
typedef struct S_alBusAddSource_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_D_801E1A64_0 *unk_34; /* 1 function */
    /* 0x38 */ struct S_D_801E1A64_0 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_D_801E1A60_0 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
} S_alBusAddSource_arg0; /* at least 0x45 bytes */
```

```c
typedef struct S_initSynthDriverOnce_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_gSynthNodeTemplate *unk_20; /* 2 functions */
} S_initSynthDriverOnce_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_saveSectorBuffer {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x14];
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_saveSectorBuffer; /* at least 0x1C bytes */
```

```c
typedef struct S_D_801D4780 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0x3FE];
    /* 0x400 */ s16 unk_400; /* 1 function */
    /* 0x402 */ u8 unk_402[0x3FE];
    /* 0x800 */ u16 unk_800; /* 2 functions */
    /* 0x802 */ s16 unk_802; /* 1 function */
    /* 0x804 */ u8 unk_804[0xC];
    /* 0x810 */ struct S_D_801D4780_810 *unk_810; /* 1 function */
} S_D_801D4780; /* at least 0x814 bytes */
```

```c
typedef struct S_decompressFontData_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions; 1 read it as s8 */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x38];
    /* 0x3C */ u8 unk_3C; /* 2 functions */
    /* 0x3D */ u8 unk_3D; /* 2 functions */
    /* 0x3E */ u16 unk_3E; /* 2 functions */
} S_decompressFontData_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_sndVoiceSlots {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_sndVoiceSlots_C *unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_sndVoiceSlots; /* at least 0x12 bytes */
```

```c
typedef struct S_D_8009BB20 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_8009BB20; /* at least 0x14 bytes */
```

```c
typedef struct S_initSoundBankOnce_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_initSoundBankOnce_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_initSoundBankOnce_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_initSoundBankOnce_arg0_2C *unk_2C; /* 1 function */
} S_initSoundBankOnce_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alSaveParam_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveParam_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_801D2384 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_801D2384; /* at least 0x1C bytes */
```

```c
typedef struct S_sLevelSelectWipeCurve {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x3FE];
    /* 0x400 */ s16 unk_400; /* 1 function */
    /* 0x402 */ u8 unk_402[0x402];
    /* 0x804 */ u16 unk_804; /* 1 function */
} S_sLevelSelectWipeCurve; /* at least 0x806 bytes */
```

```c
typedef struct S_viewMatrix {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_viewMatrix; /* at least 0x6 bytes */
```

```c
typedef struct S_D_801BEBA0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_801BEBA0; /* at least 0x6 bytes */
```

```c
typedef struct S_gXfVerts1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_gXfVerts1; /* at least 0x6 bytes */
```

```c
typedef struct S_gXfVerts2 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_gXfVerts2; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80085CC0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80085CC0; /* at least 0x10 bytes */
```

```c
typedef struct S_drawScrollingTextStrip_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x206];
    /* 0x208 */ s8 unk_208; /* 2 functions */
} S_drawScrollingTextStrip_arg2; /* at least 0x209 bytes */
```

```c
typedef struct S_D_801E1EDA {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_D_801E1EDA; /* at least 0x6 bytes */
```

```c
typedef struct S_textureBuckets {
    /* 0x00 */ struct S_textureBuckets_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_textureBuckets; /* at least 0x10 bytes */
```

```c
typedef struct S_groundNormal {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_groundNormal; /* at least 0x6 bytes */
```

```c
typedef struct S_musPlayer {
    /* 0x00 */ struct S_musPlayer *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_musPlayer; /* at least 0x14 bytes */
```

```c
typedef struct S_gSynthNodeTemplate {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gSynthNodeTemplate; /* at least 0x8 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_pushSynthNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_setAnimScaleBitsFromHeader_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_setAnimScaleBitsFromHeader_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_musDriverInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_801C4408 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_initSoundBankOnce_arg0 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_musDriverInit_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_D_801DE9E8 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x10];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x14];
    /* 0x5C */ u16 unk_5C; /* 1 function */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u8 unk_62[0xA];
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ u8 unk_6E[0x2];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ struct S_D_801DE9E8_80 *unk_80; /* 1 function */
} S_D_801DE9E8; /* at least 0x84 bytes */
```

```c
typedef struct S_D_801DEF10 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x20];
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x13];
    /* 0x5C */ u16 unk_5C; /* 1 function */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ u8 unk_64[0xA];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ struct S_D_801DE2B0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ struct S_D_801DEF10_80 *unk_80; /* 1 function */
} S_D_801DEF10; /* at least 0x84 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_D_801C4408 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ struct S_D_801E1E68 *unk_260; /* 2 functions */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 1 function */
} S_D_801C4408; /* at least 0x280 bytes */
```

```c
typedef struct S_adpcmDecodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_adpcmDecodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_rnc_unpack_method2_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_rnc_unpack_method2_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_alInit_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_alInit_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_osEPiStartDma_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osEPiStartDma_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_effectSlots {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_effectSlots; /* at least 0x8 bytes */
```

```c
typedef struct S_relocateVoiceBank_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_initSoundBankOnce_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_relocateVoiceBank_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_800858D0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800858D0; /* at least 0x14 bytes */
```

```c
typedef struct S_clearMusicChannelState_arg0_4 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_clearMusicChannelState_arg0_4; /* at least 0x4 bytes */
```

```c
typedef struct S_audioHeap {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_audioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801E1A68 {
    /* 0x00 */ struct S_D_801E1A68_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_801E1A68_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_801E1A68; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800846A0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_D_800846A0; /* at least 0x4 bytes */
```

```c
typedef struct S_decompressFontData_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_decompressFontData_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_contPifRam {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_contPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S_alUnlink_arg0 {
    /* 0x00 */ struct S_alUnlink_ret *unk_00; /* 1 function */
    /* 0x04 */ struct S_alUnlink_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xD0];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
} S_alUnlink_arg0; /* at least 0xDC bytes */
```

```c
typedef struct S_appendSynFxEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_appendSynFxEntry_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_801C2332 {
    /* 0x00 */ s16 unk_00; /* 2 functions; also u8 at 0x1 */
} S_D_801C2332; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801C4A98 {
    /* 0x00 */ struct S_objSlotTable_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_801C4A98; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801EA256 {
    /* 0x00 */ u16 unk_00; /* 2 functions; also u8 at 0x1 */
} S_D_801EA256; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801EA262 {
    /* 0x00 */ u16 unk_00; /* 2 functions; also u8 at 0x1 */
} S_D_801EA262; /* at least 0x2 bytes */
```

```c
typedef struct S_effectColors {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_effectColors; /* at least 0x2 bytes */
```

```c
typedef struct S_stageDataBuffer {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_stageDataBuffer; /* at least 0x4 bytes */
```

```c
typedef struct S_lastGroundNormal {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_lastGroundNormal; /* at least 0x6 bytes */
```

```c
typedef struct S_D_801EA630 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_801EA630; /* at least 0xC bytes */
```

```c
typedef struct S_audioBufferPools_0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_audioBufferPools_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8008DD60 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u64 unk_08; /* 1 function */
    /* 0x10 */ u64 unk_10; /* 1 function */
    /* 0x18 */ u64 unk_18; /* 1 function */
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u64 unk_28; /* 1 function */
    /* 0x30 */ u64 unk_30; /* 1 function */
    /* 0x38 */ u64 unk_38; /* 1 function */
    /* 0x40 */ u64 unk_40; /* 1 function */
    /* 0x48 */ u64 unk_48; /* 1 function */
    /* 0x50 */ u64 unk_50; /* 1 function */
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u64 unk_70; /* 1 function */
    /* 0x78 */ u64 unk_78; /* 1 function */
    /* 0x80 */ u64 unk_80; /* 1 function */
    /* 0x88 */ u64 unk_88; /* 1 function */
    /* 0x90 */ u64 unk_90; /* 1 function */
    /* 0x98 */ u64 unk_98; /* 1 function */
    /* 0xA0 */ u64 unk_A0; /* 1 function */
    /* 0xA8 */ u64 unk_A8; /* 1 function */
    /* 0xB0 */ u64 unk_B0; /* 1 function */
    /* 0xB8 */ u64 unk_B8; /* 1 function */
    /* 0xC0 */ u64 unk_C0; /* 1 function */
    /* 0xC8 */ u64 unk_C8; /* 1 function */
    /* 0xD0 */ u64 unk_D0; /* 1 function */
    /* 0xD8 */ u64 unk_D8; /* 1 function */
    /* 0xE0 */ u64 unk_E0; /* 1 function */
    /* 0xE8 */ u64 unk_E8; /* 1 function */
    /* 0xF0 */ u64 unk_F0; /* 1 function */
    /* 0xF8 */ u64 unk_F8; /* 1 function */
    /* 0x100 */ u64 unk_100; /* 1 function */
    /* 0x108 */ u64 unk_108; /* 1 function */
    /* 0x110 */ u64 unk_110; /* 1 function */
    /* 0x118 */ u8 unk_118[0x60];
    /* 0x178 */ u64 unk_178; /* 1 function */
    /* 0x180 */ u8 unk_180[0x98];
    /* 0x218 */ f64 unk_218; /* 1 function */
    /* 0x220 */ f64 unk_220; /* 1 function */
    /* 0x228 */ f64 unk_228; /* 1 function */
    /* 0x230 */ f64 unk_230; /* 1 function */
    /* 0x238 */ f64 unk_238; /* 1 function */
    /* 0x240 */ f64 unk_240; /* 1 function */
    /* 0x248 */ f64 unk_248; /* 1 function */
    /* 0x250 */ f64 unk_250; /* 1 function */
    /* 0x258 */ f64 unk_258; /* 1 function */
    /* 0x260 */ f64 unk_260; /* 1 function */
    /* 0x268 */ f64 unk_268; /* 1 function */
    /* 0x270 */ f64 unk_270; /* 1 function */
    /* 0x278 */ f64 unk_278; /* 1 function */
    /* 0x280 */ f64 unk_280; /* 1 function */
    /* 0x288 */ f64 unk_288; /* 1 function */
    /* 0x290 */ f64 unk_290; /* 1 function */
    /* 0x298 */ f64 unk_298; /* 1 function */
    /* 0x2A0 */ f64 unk_2A0; /* 1 function */
    /* 0x2A8 */ f64 unk_2A8; /* 1 function */
    /* 0x2B0 */ f64 unk_2B0; /* 1 function */
    /* 0x2B8 */ f64 unk_2B8; /* 1 function */
    /* 0x2C0 */ f64 unk_2C0; /* 1 function */
    /* 0x2C8 */ f64 unk_2C8; /* 1 function */
    /* 0x2D0 */ f64 unk_2D0; /* 1 function */
    /* 0x2D8 */ f64 unk_2D8; /* 1 function */
    /* 0x2E0 */ f64 unk_2E0; /* 1 function */
    /* 0x2E8 */ f64 unk_2E8; /* 1 function */
    /* 0x2F0 */ f64 unk_2F0; /* 1 function */
    /* 0x2F8 */ f64 unk_2F8; /* 1 function */
    /* 0x300 */ f64 unk_300; /* 1 function */
    /* 0x308 */ f64 unk_308; /* 1 function */
    /* 0x310 */ f64 unk_310; /* 1 function */
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ s32 unk_31C; /* 1 function */
    /* 0x320 */ s8 unk_320; /* 1 function */
    /* 0x321 */ u8 unk_321[0x1];
    /* 0x322 */ s8 unk_322; /* 1 function */
    /* 0x323 */ u8 unk_323[0x5];
    /* 0x328 */ u64 unk_328; /* 1 function */
    /* 0x330 */ u64 unk_330; /* 1 function */
    /* 0x338 */ s32 unk_338; /* 1 function */
    /* 0x33C */ s32 unk_33C; /* 1 function */
} S_D_8008DD60; /* at least 0x340 bytes */
```

```c
typedef struct S_D_801D1958 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ s16 unk_3E; /* 1 function */
} S_D_801D1958; /* at least 0x40 bytes */
```

```c
typedef struct S_resetSeqChannel_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x2C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ struct S_initSoundBankOnce_arg0 *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x18];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x6];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0xA];
    /* 0xBC */ s8 unk_BC; /* 1 function */
    /* 0xBD */ s8 unk_BD; /* 1 function */
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3[0x3];
    /* 0xC6 */ s8 unk_C6; /* 1 function */
    /* 0xC7 */ s8 unk_C7; /* 1 function */
    /* 0xC8 */ s8 unk_C8; /* 1 function */
    /* 0xC9 */ u8 unk_C9; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2];
    /* 0xCC */ s8 unk_CC; /* 1 function */
    /* 0xCD */ u8 unk_CD[0x6];
    /* 0xD3 */ s8 unk_D3; /* 1 function */
} S_resetSeqChannel_arg0; /* at least 0xD4 bytes */
```

```c
typedef struct S_loadSaveData_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x12];
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x1B3];
    /* 0x1D4 */ u8 unk_1D4; /* 1 function */
    /* 0x1D5 */ u8 unk_1D5; /* 1 function */
    /* 0x1D6 */ u8 unk_1D6; /* 1 function */
    /* 0x1D7 */ u8 unk_1D7[0xB1];
    /* 0x288 */ u8 unk_288; /* 1 function */
    /* 0x289 */ u8 unk_289; /* 1 function */
    /* 0x28A */ u8 unk_28A; /* 1 function */
    /* 0x28B */ u8 unk_28B; /* 1 function */
    /* 0x28C */ u8 unk_28C; /* 1 function */
    /* 0x28D */ u8 unk_28D; /* 1 function */
    /* 0x28E */ u8 unk_28E; /* 1 function */
    /* 0x28F */ u8 unk_28F[0x1];
    /* 0x290 */ s32 unk_290; /* 1 function */
} S_loadSaveData_arg0; /* at least 0x294 bytes */
```

```c
typedef struct S_initPaletteState_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x12];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x13B];
    /* 0x15C */ s16 unk_15C; /* 1 function */
    /* 0x15E */ u8 unk_15E[0x76];
    /* 0x1D4 */ s8 unk_1D4; /* 1 function */
    /* 0x1D5 */ s8 unk_1D5; /* 1 function */
    /* 0x1D6 */ s8 unk_1D6; /* 1 function */
    /* 0x1D7 */ u8 unk_1D7[0xB1];
    /* 0x288 */ s8 unk_288; /* 1 function */
    /* 0x289 */ s8 unk_289; /* 1 function */
    /* 0x28A */ s8 unk_28A; /* 1 function */
    /* 0x28B */ s8 unk_28B; /* 1 function */
    /* 0x28C */ s8 unk_28C; /* 1 function */
    /* 0x28D */ s8 unk_28D; /* 1 function */
    /* 0x28E */ s8 unk_28E; /* 1 function */
    /* 0x28F */ u8 unk_28F[0x1];
    /* 0x290 */ s32 unk_290; /* 1 function */
} S_initPaletteState_arg0; /* at least 0x294 bytes */
```

```c
typedef struct S_packSaveRecord_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x12];
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21[0x1B3];
    /* 0x1D4 */ u8 unk_1D4; /* 1 function */
    /* 0x1D5 */ u8 unk_1D5; /* 1 function */
    /* 0x1D6 */ u8 unk_1D6; /* 1 function */
    /* 0x1D7 */ u8 unk_1D7[0xB1];
    /* 0x288 */ u8 unk_288; /* 1 function */
    /* 0x289 */ u8 unk_289; /* 1 function */
    /* 0x28A */ u8 unk_28A; /* 1 function */
    /* 0x28B */ u8 unk_28B; /* 1 function */
    /* 0x28C */ u8 unk_28C; /* 1 function */
    /* 0x28D */ u8 unk_28D; /* 1 function */
    /* 0x28E */ u8 unk_28E; /* 1 function */
    /* 0x28F */ u8 unk_28F[0x1];
    /* 0x290 */ struct S_packSaveRecord_arg0 *unk_290; /* 1 function */
} S_packSaveRecord_arg0; /* at least 0x294 bytes */
```

```c
typedef struct S_type3103 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ u16 unk_2C; /* 1 function */
} S_type3103; /* at least 0x2E bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_stepActorSegment_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x30];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2E];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x16];
    /* 0xBC */ s8 unk_BC; /* 1 function */
    /* 0xBD */ u8 unk_BD[0x1E];
    /* 0xDB */ u8 unk_DB; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0xC];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0xC];
    /* 0x110 */ u16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ u16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x6];
    /* 0x120 */ u8 unk_120; /* 1 function */
    /* 0x121 */ u8 unk_121[0x3];
    /* 0x124 */ u8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x3];
    /* 0x128 */ f32 unk_128; /* 1 function */
} S_stepActorSegment_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_blendAnimParts_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_blendAnimParts_arg0; /* at least 0x1E bytes */
```

```c
typedef struct S_pushMotionSlot_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x34];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2E];
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x16];
    /* 0xBC */ u8 unk_BC; /* 1 function */
    /* 0xBD */ u8 unk_BD[0x1E];
    /* 0xDB */ u8 unk_DB; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0xC];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0xC];
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ s16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x6];
    /* 0x120 */ s8 unk_120; /* 1 function */
    /* 0x121 */ u8 unk_121[0x3];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x3];
    /* 0x128 */ f32 unk_128; /* 1 function */
} S_pushMotionSlot_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_drawBoneQuadModel_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23; /* 1 function */
} S_drawBoneQuadModel_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_801DE2B0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x14];
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x13];
    /* 0x5C */ u16 unk_5C; /* 1 function */
    /* 0x5E */ u8 unk_5E[0x2];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u8 unk_62[0xE];
    /* 0x70 */ struct S_D_801DE2B0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ struct S_D_801DE2B0_80 *unk_80; /* 1 function */
} S_D_801DE2B0; /* at least 0x84 bytes */
```

```c
typedef struct S_fixupDisplayList_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_fixupDisplayList_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateCameraFollow_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
} S_updateCameraFollow_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type4407 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type4406 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S_D_801E1A60_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_801E1A68_8 *unk_20; /* 1 function */
    /* 0x24 */ struct S_D_801E1A68_0 *unk_24; /* 1 function */
} S_D_801E1A60_0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_801DF120 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x38];
    /* 0x6C */ s16 unk_6C; /* 1 function */
    /* 0x6E */ u8 unk_6E[0x12];
    /* 0x80 */ struct S_D_801DF120_80 *unk_80; /* 1 function */
} S_D_801DF120; /* at least 0x84 bytes */
```

```c
typedef struct S_drawBoneQuadModel_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0xA];
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_drawBoneQuadModel_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_emitMeshQuads_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also u8 at 0x6; also u8 at 0x7 */
    /* 0x08 */ s32 unk_08; /* 1 function; also u8 at 0x9; also u8 at 0xA; also u8 at 0xB */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u8 at 0xD */
} S_emitMeshQuads_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_blendAnimParts_arg2 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x6];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_blendAnimParts_arg2; /* at least 0x1E bytes */
```

```c
typedef struct S_D_801DEE8C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x20];
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x37];
    /* 0x80 */ struct S_D_801DEE8C_80 *unk_80; /* 1 function */
} S_D_801DEE8C; /* at least 0x84 bytes */
```

```c
typedef struct S_emitMeshQuads_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_emitMeshQuads_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_loadRotMatrix_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_loadRotMatrix_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_multiplyMatrix3x3_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_multiplyMatrix3x3_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_multiplyMatrix3x3_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_multiplyMatrix3x3_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_multiplyMatrix3x3_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_multiplyMatrix3x3_arg2; /* at least 0x12 bytes */
```

```c
typedef struct S_rotMatrixFromAngles_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_rotMatrixFromAngles_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_multiplyMatrix3x3Global_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_multiplyMatrix3x3Global_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_multiplyMatrix3x3Scaled_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_multiplyMatrix3x3Scaled_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_drawSceneMeshPackets_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_drawSceneMeshPackets_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_drawRopeSegments_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_drawRopeSegments_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_guRotateF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_D_801D3D90 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_drawSceneMeshPackets_arg1_3C *unk_1C; /* 1 function */
} S_D_801D3D90; /* at least 0x20 bytes */
```

```c
typedef struct S_sceneDataBase_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s16 at 0x6 */
    /* 0x08 */ u8 unk_08[0xE];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ u8 unk_18[0x12];
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type1258 *unk_34; /* 1 function */
} S_sceneDataBase_0; /* at least 0x38 bytes */
```

```c
typedef struct S_rnc_unpack_method2_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_rnc_unpack_method2_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80085000 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_D_80085000; /* at least 0x10 bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_sceneActorTable {
    /* 0x00 */ u8 unk_00[0x5A];
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x2];
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ u8 unk_64[0xA];
    /* 0x6E */ s16 unk_6E; /* 1 function */
    /* 0x70 */ u8 unk_70[0x3C4];
    /* 0x434 */ s32 unk_434; /* 1 function */
    /* 0x438 */ u8 unk_438[0x80];
    /* 0x4B8 */ s32 unk_4B8; /* 1 function */
    /* 0x4BC */ u8 unk_4BC[0x80];
    /* 0x53C */ s32 unk_53C; /* 1 function */
} S_sceneActorTable; /* at least 0x540 bytes */
```

```c
typedef struct S_optionMenuValues {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_optionMenuValues; /* at least 0x7 bytes */
```

```c
typedef struct S_osPiStartDma_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osPiStartDma_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80091DF8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_80091DF8; /* at least 0x40 bytes */
```

```c
typedef struct S_D_801E1D28 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_801E1D28; /* at least 0x40 bytes */
```

```c
typedef struct S_readSeqEnvelopeHeader_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_readSeqEnvelopeHeader_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_decodePackedObjPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x44];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x12];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
} S_decodePackedObjPosition_arg0; /* at least 0xA6 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type4407 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type4407; /* at least 0x30 bytes */
```

```c
typedef struct S_D_0009BC10 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x16];
    /* 0x2E */ u16 unk_2E; /* 1 function */
} S_D_0009BC10; /* at least 0x30 bytes */
```

```c
typedef struct S_updatePartTransform_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x2C];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x2C];
    /* 0x74 */ struct S_updatePartTransform_arg0_74 *unk_74; /* 1 function */
} S_updatePartTransform_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_D_801E1B78 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_801E1B78; /* at least 0x120 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_decodePackedObjPosition_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_decodePackedObjPosition_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_seqHandleChannelCommand_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x2C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S_clearMusicChannelState_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x1E];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x10];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
} S_seqHandleChannelCommand_arg0; /* at least 0xB2 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_initLowPassFilter_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_initLowPassFilter_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alFilterInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alFilterInit_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_snapshotPlayerPos_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_snapshotPlayerPos_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_pageIdTable {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xE];
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0xE];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0xE];
    /* 0x3C */ s16 unk_3C; /* 1 function */
} S_pageIdTable; /* at least 0x3E bytes */
```

```c
typedef struct S_effectDecodeParams {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_effectDecodeParams; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8008B346 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_D_8008B346; /* at least 0xA bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type4210 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4210; /* at least 0x14 bytes */
```

```c
typedef struct S_type4217 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4217; /* at least 0x10 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_D_801DF2AC {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
} S_D_801DF2AC; /* at least 0x4A bytes */
```

```c
typedef struct S_updateProximityPickup_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_updateProximityPickup_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gRecords {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x76];
    /* 0x78 */ u8 unk_78; /* 1 function */
    /* 0x79 */ u8 unk_79; /* 1 function */
    /* 0x7A */ u8 unk_7A; /* 1 function */
} S_gRecords; /* at least 0x7B bytes */
```

```c
typedef struct S_piCopyBuffer_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_piCopyBuffer_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_buildLevelDirName_arg1 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
} S_buildLevelDirName_arg1; /* at least 0x9 bytes */
```

```c
typedef struct S_type1895 {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_type1895; /* at least 0x2C bytes */
```

```c
typedef struct S_updateActorLean_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_updateActorLean_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_updateActorLean_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_sweepMoveAgainstGround_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_sweepMoveAgainstGround_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_moveWithGroundCollision_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_moveWithGroundCollision_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_findGroundHeightWithEffect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_findGroundHeightWithEffect_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_findGroundHeight_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_findGroundHeight_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_findGroundHeightAndNormal_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_findGroundHeightAndNormal_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_layoutAndDrawText_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_layoutAndDrawText_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S_D_8008AAE8 {
    /* 0x00 */ struct S_spriteInfoTable_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8008AAE8; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8008AE6C {
    /* 0x00 */ struct S_spriteInfoTable_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8008AE6C; /* at least 0x10 bytes */
```

```c
typedef struct S_defaultSpriteInfo {
    /* 0x00 */ struct S_spriteInfoTable_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_defaultSpriteInfo; /* at least 0x10 bytes */
```

```c
typedef struct S_initPathObject_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_initPathObject_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S_updateRopePhysics_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_updateRopePhysics_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_type3105 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type3105; /* at least 0x10 bytes */
```

```c
typedef struct S_updateRopePhysics_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_updateRopePhysics_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_guScaleF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guScaleF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_bzero_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_bzero_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_osContGetReadData_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
} S_osContGetReadData_arg0; /* at least 0x5 bytes */
```

```c
typedef struct S___osCheckId_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x58];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osCheckId_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_seqCmdChannelVolume_arg0 {
    /* 0x00 */ u8 unk_00[0x74];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x1C];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s16 unk_9C; /* 1 function */
} S_seqCmdChannelVolume_arg0; /* at least 0x9E bytes */
```

```c
typedef struct S_readActorTimingBytes_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x92];
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7[0x1E];
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0x6];
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_readActorTimingBytes_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_readEmitterSpinParams_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x92];
    /* 0xB6 */ s8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7[0x1E];
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6[0x6];
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_readEmitterSpinParams_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_type4158 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type4158; /* at least 0x14 bytes */
```

```c
typedef struct S_type4192 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4192; /* at least 0x10 bytes */
```

```c
typedef struct S_type4224 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_type4224; /* at least 0x10 bytes */
```

```c
typedef struct S_D_80083E90 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80083E90; /* at least 0x10 bytes */
```

```c
typedef struct S_type4367 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4367; /* at least 0x10 bytes */
```

```c
typedef struct S__filterBuffer_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x24];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2F */
} S__filterBuffer_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_type4458 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4458; /* at least 0x10 bytes */
```

```c
typedef struct S_runScTaskSync_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_runScTaskSync_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_type190 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x2];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_type190; /* at least 0x2A bytes */
```

```c
typedef struct S_type337 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x2];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_type337; /* at least 0x2A bytes */
```

```c
typedef struct S_type411 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x2];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s16 unk_28; /* 1 function */
} S_type411; /* at least 0x2A bytes */
```

```c
typedef struct S_transformVec16_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_transformVec16_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_transformVec16_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_transformVec16_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_transformVec16_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_transformVec16_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_drawBoneQuadModel_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_drawBoneQuadModel_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_emitMeshQuads_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_emitMeshQuads_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_8008A494 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_8008A494; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8009BC08 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_D_8009BC08; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80099338 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_80099338; /* at least 0x4 bytes */
```

```c
typedef struct S_loadTransVector_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_loadTransVector_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_setTransVector_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_setTransVector_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_setTransVector_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_setTransVector_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_setMatrixTranslation_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_setMatrixTranslation_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_rotMatrixFromAngles_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_rotMatrixFromAngles_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_normalizeVec3Fixed_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_normalizeVec3Fixed_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_normalizeVec3Fixed_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_normalizeVec3Fixed_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_normalizeVec3s16_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_normalizeVec3s16_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_normalizeVec3s16_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_normalizeVec3s16_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_multiplyMatrix3x3Scaled_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_multiplyMatrix3x3Scaled_arg2; /* at least 0x6 bytes */
```

```c
typedef struct S_playSoundEvent_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_playSoundEvent_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_padMapTable {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
} S_padMapTable; /* at least 0x6 bytes */
```

```c
typedef struct S_isWithinRadius_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_isWithinRadius_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_type1844 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_type1844; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80085B70 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80085B70; /* at least 0xC bytes */
```

```c
typedef struct S_setObjectAnim_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ struct S_activeObjectPool_4C *unk_4C; /* 1 function */
} S_setObjectAnim_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_spawnRingEffects_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_spawnRingEffects_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_spawnLargeBurstAtPos_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_spawnLargeBurstAtPos_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_slidePointAlongDir_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_slidePointAlongDir_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_deflectVelocityAlongNormal_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_deflectVelocityAlongNormal_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_collideWithSceneFace_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_collideWithSceneFace_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_wallPoints {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_wallPoints; /* at least 0xC bytes */
```

```c
typedef struct S_snapPosToSurface_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_snapPosToSurface_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_type2646 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x8];
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_type2646; /* at least 0x12 bytes */
```

```c
typedef struct S_drawHudImage_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_drawHudImage_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_projectToScreen_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_projectToScreen_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_applyViewMatrix_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_applyViewMatrix_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_800639E0_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
} S_func_800639E0_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_guMtxL2F_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
} S_guMtxL2F_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S___osPfsGetOneChannelData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osPfsGetOneChannelData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osCheckPackId_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osCheckPackId_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S___osPfsSelectBank_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsSelectBank_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S___osEnqueueThread_arg1 {
    /* 0x00 */ struct S___osEnqueueThread_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S___osEnqueueThread_arg0 *unk_08; /* 1 function */
} S___osEnqueueThread_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_guTranslateF_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guTranslateF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_osContGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S___osContGetInitData_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S___osContGetInitData_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_initPfsInodeCache_arg1 {
    /* 0x00 */ u8 unk_00[0x100];
    /* 0x100 */ s8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
    /* 0x102 */ u8 unk_102[0xFE];
    /* 0x200 */ s8 unk_200; /* 1 function */
} S_initPfsInodeCache_arg1; /* at least 0x201 bytes */
```

```c
typedef struct S_pfsCountInodePageCopies_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xFE];
    /* 0x100 */ u8 unk_100; /* 1 function */
    /* 0x101 */ u8 unk_101; /* 1 function */
} S_pfsCountInodePageCopies_arg2; /* at least 0x102 bytes */
```

```c
typedef struct S_osPfsFreeBlocks_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x5C];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64; /* 1 function */
} S_osPfsFreeBlocks_arg0; /* at least 0x65 bytes */
```

```c
typedef struct S_readObjFlagByte_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x20];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x64];
    /* 0xB8 */ s8 unk_B8; /* 1 function */
} S_readObjFlagByte_arg0; /* at least 0xB9 bytes */
```

```c
typedef struct S_readActorTimingBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readActorTimingBytes_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readEmitterSpinParams_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readEmitterSpinParams_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readObjectThreeBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_readObjectThreeBytes_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_readObjectThreeBytes_arg0 {
    /* 0x00 */ u8 unk_00[0xCE];
    /* 0xCE */ s8 unk_CE; /* 1 function */
    /* 0xCF */ s8 unk_CF; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x8];
    /* 0xD8 */ s8 unk_D8; /* 1 function */
} S_readObjectThreeBytes_arg0; /* at least 0xD9 bytes */
```

```c
typedef struct S_readScaleByte_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x44];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
} S_readScaleByte_arg0; /* at least 0x74 bytes */
```

```c
typedef struct S_setVoiceFadeCurve_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_setVoiceFadeCurve_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_alSynAllocVoice_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
} S_alSynAllocVoice_arg2; /* at least 0x5 bytes */
```

```c
typedef struct S_type4159 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4159; /* at least 0xA bytes */
```

```c
typedef struct S_type4205 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_type4205; /* at least 0xA bytes */
```

```c
typedef struct S_alHeapDBAlloc_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alHeapDBAlloc_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_alEnvmixerParam_arg2 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg2; /* at least 0x4C bytes */
```

```c
typedef struct S_type4406 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_type4406; /* at least 0x28 bytes */
```

```c
typedef struct S_D_801E1A68_0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_D_801E1A68_0; /* at least 0x28 bytes */
```

```c
typedef struct S_nameLengthWithNul_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_nameLengthWithNul_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_D_80082880 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ s8 unk_11; /* 1 function */
} S_D_80082880; /* at least 0x12 bytes */
```

```c
typedef struct S_stepCutsceneScript_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_stepCutsceneScript_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_collectPageIds_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_collectPageIds_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_type1846 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_type1846; /* at least 0x2C bytes */
```

```c
typedef struct S_playObjectStateSound_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_playObjectStateSound_arg0_4 *unk_04; /* 1 function */
} S_playObjectStateSound_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_updateSoundCueObject_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_updateSoundCueObject_arg0_4 *unk_04; /* 1 function */
} S_updateSoundCueObject_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_updatePlayerInput_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_updatePlayerInput_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_type2335 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
} S_type2335; /* at least 0x2C bytes */
```

```c
typedef struct S_animSlots_14 {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0xB];
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_animSlots_14; /* at least 0x30 bytes */
```

```c
typedef struct S_moveObjectWithCollision_arg2 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_moveObjectWithCollision_arg2; /* at least 0x2 bytes */
```

```c
typedef struct S_uploadTextureBlock_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_uploadTextureBlock_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_dialogueTextBlob {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_dialogueTextBlob; /* at least 0x2 bytes */
```

```c
typedef struct S_D_8008B20C {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xC];
    /* 0x0E */ s16 unk_0E; /* 1 function */
} S_D_8008B20C; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8008B210 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x8];
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_D_8008B210; /* at least 0xC bytes */
```

```c
typedef struct S_D_8008B2C4 {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
} S_D_8008B2C4; /* at least 0x4C bytes */
```

```c
typedef struct S_guMtxF2L_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_guMtxF2L_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_guMtxF2L_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_guMtxF2L_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_guMtxL2F_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_guMtxL2F_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_guMtxIdent_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_guMtxIdent_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_osStartThread_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_osStartThread_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S___osPfsRWInode_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S___osPfsRWInode_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S___osPfsDeclearPage_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function; also s8 at 0x1 */
} S___osPfsDeclearPage_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801E1E68 {
    /* 0x00 */ struct S_D_801E1E68 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_801E1E68; /* at least 0x8 bytes */
```

```c
typedef struct S_osSpTaskLoad_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x30];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osSpTaskLoad_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_D_8008F4A0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8008F4A0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801C2368 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_801C2368; /* at least 0x8 bytes */
```

```c
typedef struct S_readPackedValueField_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readPackedValueField_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readObjByteAndClear_arg0 {
    /* 0x00 */ u8 unk_00[0xB2];
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
} S_readObjByteAndClear_arg0; /* at least 0xB6 bytes */
```

```c
typedef struct S_readObjShortAndClear_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readObjShortAndClear_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readObjShortAndClear_arg0 {
    /* 0x00 */ u8 unk_00[0xB2];
    /* 0xB2 */ s16 unk_B2; /* 1 function */
    /* 0xB4 */ s16 unk_B4; /* 1 function */
} S_readObjShortAndClear_arg0; /* at least 0xB6 bytes */
```

```c
typedef struct S_clearObjStateAndReturn_arg0 {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x69];
    /* 0xD5 */ s8 unk_D5; /* 1 function */
} S_clearObjStateAndReturn_arg0; /* at least 0xD6 bytes */
```

```c
typedef struct S_readPackedShortIntoObj_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readPackedShortIntoObj_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readDeltaSample_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x5C];
    /* 0x90 */ f32 unk_90; /* 1 function */
} S_readDeltaSample_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_readSeqEnvelopeIndex_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readSeqEnvelopeIndex_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readObjUByteAndClear_arg0 {
    /* 0x00 */ u8 unk_00[0xD2];
    /* 0xD2 */ s8 unk_D2; /* 1 function */
    /* 0xD3 */ s8 unk_D3; /* 1 function */
} S_readObjUByteAndClear_arg0; /* at least 0xD4 bytes */
```

```c
typedef struct S_setTrackEntryFromStream_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_setTrackEntryFromStream_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_setTrackEntryFromStream_arg0 {
    /* 0x00 */ u8 unk_00[0x74];
    /* 0x74 */ struct S_setTrackEntryFromStream_arg0_74 *unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xC];
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_setTrackEntryFromStream_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_decodeNoiseSamplePair_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_decodeNoiseSamplePair_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readNoiseNoteBytes_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readNoiseNoteBytes_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_decodeNoiseSamplePairAlt_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_decodeNoiseSamplePairAlt_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_seqHandleChannelCommand_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_seqHandleChannelCommand_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readActorScriptCmd_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_readActorScriptCmd_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_readActorScriptCmd_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x40];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_readActorScriptCmd_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_handleAudioEvent_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_handleAudioEvent_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alLink_arg0 {
    /* 0x00 */ struct S_alLink_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_alLink_arg0 *unk_04; /* 1 function */
} S_alLink_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_type4229 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4229; /* at least 0x10 bytes */
```

```c
typedef struct S_alAudioFrame_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_alAudioFrame_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_alSavePull_arg0 {
    /* 0x00 */ struct S_alSavePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_alSavePull_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_func_8007DA80_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_func_8007DA80_arg0_1C *unk_1C; /* 1 function */
} S_func_8007DA80_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_8007DBA0_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_func_8007DBA0_arg0_1C *unk_1C; /* 1 function */
} S_func_8007DBA0_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_type4346 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type4346; /* at least 0x8 bytes */
```

```c
typedef struct S_type4348 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type4348; /* at least 0x8 bytes */
```

```c
typedef struct S_type4349 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type4349; /* at least 0x8 bytes */
```

```c
typedef struct S_type4350 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type4350; /* at least 0x8 bytes */
```

```c
typedef struct S_alResampleParam_arg2 {
    /* 0x00 */ struct S_alResampleParam_arg2_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_alResampleParam_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_8008DA88 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8008DA88; /* at least 0x8 bytes */
```

```c
typedef struct S_type4464 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_type4464; /* at least 0x8 bytes */
```

```c
typedef struct S_type4598 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type4598; /* at least 0x10 bytes */
```

```c
typedef struct S_initDelayFx_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_initDelayFx_arg0; /* at least 0x2C bytes */
```
