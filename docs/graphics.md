# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 22: [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]"), [guScale](../src/libultra/guScale.c "[[guScale]]"), [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]"), [guRotate](../src/libultra/guRotate.c "[[guRotate]]"), [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]"), … | 4,076 bytes | Its functions |
| decompals/ultralib e24c836796df |  | 2: `guPerspectiveF`, `guPerspective` | 888 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 2: `guNormalize`, `func_80078AA0` | 368 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| RNC tiled image | image | 134 | 2,487,445 bytes | validated | `0x000C9DA0` | 0 | The validated RNC output contains a palette and an exact grid of indexed tiles. |
| RNC CI4 texture bank | image | 114 | 1,169,323 bytes | validated | `0x000BA980` | 0 | Every typed slot fits the decoded bank and shares its palette table. |
| RNC scene meshes | 3d model | 23 | 590,731 bytes | validated | `0x00166788` | 0 | Every scene list closes and its relative vertex and triangle references resolve. |
| CI8 · runtime texture | image | 17 | 34,816 bytes | validated | `0x006ED8B0` | 0 | A complete runtime graphics task identifies the texture and palette; the pixels uniquely match the ROM and the palette also occurs in it. |
| Runtime-backed packed textures | image | 2 | 8,912 bytes | validated | `0x000C6688` | 0 | The bounded resource and decoded pixels match captured RAM; runtime display commands identify the texture and palette. |

## Image sizes

The images above by format and size in pixels.

| Format | Width | Height | Images | Size |
| --- | --- | --- | --- | --- |
| RNC tiled image | 208 | 166 | 63 | 1,446,664 bytes |
| RNC CI4 texture bank | 64 | 64 | 51 | 571,084 bytes |
| RNC CI4 texture bank | 32 | 32 | 28 | 244,565 bytes |
| RNC CI4 texture bank | 64 | 32 | 24 | 244,687 bytes |
| CI8 · runtime texture | 64 | 32 | 17 | 34,816 bytes |
| RNC CI4 texture bank | 32 | 64 | 11 | 108,987 bytes |
| RNC tiled image | 320 | 240 | 9 | 444,876 bytes |
| RNC tiled image | 320 | 256 | 8 | 161,370 bytes |
| RNC tiled image | 64 | 64 | 6 | 13,415 bytes |
| RNC tiled image | 256 | 204 | 5 | 185,328 bytes |
| RNC tiled image | 160 | 160 | 4 | 28,667 bytes |
| RNC tiled image | 160 | 118 | 3 | 21,672 bytes |
| RNC tiled image | 144 | 114 | 3 | 19,853 bytes |
| RNC tiled image | 128 | 118 | 2 | 10,782 bytes |
| RNC tiled image | 160 | 114 | 2 | 13,100 bytes |
| RNC tiled image | 144 | 134 | 2 | 10,846 bytes |
| RNC tiled image | 160 | 98 | 2 | 9,797 bytes |
| RNC tiled image | 160 | 104 | 2 | 9,525 bytes |
| RNC tiled image | 128 | 108 | 2 | 8,090 bytes |
| RNC tiled image | 128 | 116 | 1 | 6,276 bytes |
| RNC tiled image | 160 | 122 | 1 | 7,149 bytes |
| RNC tiled image | 144 | 118 | 1 | 7,278 bytes |
| RNC tiled image | 256 | 118 | 1 | 7,915 bytes |
| RNC tiled image | 128 | 122 | 1 | 4,703 bytes |
| RNC tiled image | 160 | 106 | 1 | 5,182 bytes |
| RNC tiled image | 160 | 102 | 1 | 5,282 bytes |
| RNC tiled image | 144 | 122 | 1 | 4,746 bytes |
| RNC tiled image | 144 | 102 | 1 | 3,799 bytes |
| RNC tiled image | 144 | 112 | 1 | 5,171 bytes |
| RNC tiled image | 256 | 196 | 1 | 8,706 bytes |
| RNC tiled image | 192 | 154 | 1 | 9,704 bytes |
| RNC tiled image | 32 | 26 | 1 | 479 bytes |
| RNC tiled image | 72 | 104 | 1 | 3,221 bytes |
| RNC tiled image | 128 | 106 | 1 | 6,116 bytes |
| RNC tiled image | 128 | 252 | 1 | 6,986 bytes |
| RNC tiled image | 128 | 144 | 1 | 7,305 bytes |
| RNC tiled image | 160 | 48 | 1 | 2,705 bytes |
| RNC tiled image | 32 | 16 | 1 | 259 bytes |
| RNC tiled image | 16 | 8 | 1 | 66 bytes |
| RNC tiled image | 96 | 8 | 1 | 412 bytes |

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80000400` | [drawTextPageOverlay](../src/menu/drawTextPageOverlay.c "[[drawTextPageOverlay]]") |  | Its name | Matched C |
| `0x80000400` | [initMenuSpriteTable](../src/sprite/initMenuSpriteTable.c "[[initMenuSpriteTable]]") |  | Its name | Matched C |
| `0x80000400` | [initMenuSpriteTableAlt](../src/sprite/initMenuSpriteTableAlt.c "[[initMenuSpriteTableAlt]]") |  | Its name | Matched C |
| `0x80000400` | [initMenuSpriteTableOverlayB](../src/sprite/initMenuSpriteTableOverlayB.c "[[initMenuSpriteTableOverlayB]]") |  | Its name | Matched C |
| `0x80000400` | [initSpriteInfoFromRomCopy](../src/sprite/initSpriteInfoFromRomCopy.c "[[initSpriteInfoFromRomCopy]]") |  | Its name | Matched C |
| `0x80000400` | [initSpriteInfoTableCopy](../src/sprite/initSpriteInfoTableCopy.c "[[initSpriteInfoTableCopy]]") |  | Its name | Matched C |
| `0x80000400` | [resetHiScoreSpriteSlots](../src/sprite/resetHiScoreSpriteSlots.c "[[resetHiScoreSpriteSlots]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoSlots](../src/sprite/resetSpriteInfoSlots.c "[[resetSpriteInfoSlots]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoTable](../src/sprite/resetSpriteInfoTable.c "[[resetSpriteInfoTable]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoTableAltRecords](../src/sprite/resetSpriteInfoTableAltRecords.c "[[resetSpriteInfoTableAltRecords]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoTableFromMenu](../src/sprite/resetSpriteInfoTableFromMenu.c "[[resetSpriteInfoTableFromMenu]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoTableFromRecords](../src/sprite/resetSpriteInfoTableFromRecords.c "[[resetSpriteInfoTableFromRecords]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteInfoTableOverlay](../src/sprite/resetSpriteInfoTableOverlay.c "[[resetSpriteInfoTableOverlay]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotTable](../src/sprite/resetSpriteSlotTable.c "[[resetSpriteSlotTable]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotTable2](../src/sprite/resetSpriteSlotTable2.c "[[resetSpriteSlotTable2]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotTable3](../src/sprite/resetSpriteSlotTable3.c "[[resetSpriteSlotTable3]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotTable4](../src/sprite/resetSpriteSlotTable4.c "[[resetSpriteSlotTable4]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotTable5](../src/sprite/resetSpriteSlotTable5.c "[[resetSpriteSlotTable5]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlots](../src/sprite/resetSpriteSlots.c "[[resetSpriteSlots]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotsFromBlock](../src/sprite/resetSpriteSlotsFromBlock.c "[[resetSpriteSlotsFromBlock]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotsFromRawCopy](../src/sprite/resetSpriteSlotsFromRawCopy.c "[[resetSpriteSlotsFromRawCopy]]") |  | Its name | Matched C |
| `0x80000400` | [resetSpriteSlotsFromTable](../src/sprite/resetSpriteSlotsFromTable.c "[[resetSpriteSlotsFromTable]]") |  | Its name | Matched C |
| `0x800004C8` | [drawMenuHudImages](../src/hud/drawMenuHudImages.c "[[drawMenuHudImages]]") |  | Its name | Matched C |
| `0x80000580` | [drawHudImages](../src/hud/drawHudImages.c "[[drawHudImages]]") |  | Its name | Matched C |
| `0x800006A4` | [drawHudImageOverlay](../src/hud/drawHudImageOverlay.c "[[drawHudImageOverlay]]") |  | Its name | Matched C |
| `0x800008B0` | [refreshMeterSprites](../src/hud/refreshMeterSprites.c "[[refreshMeterSprites]]") |  | Its name | Matched C |
| `0x80000C90` | [drawLetterGrid](../src/menu/drawLetterGrid.c "[[drawLetterGrid]]") |  | Its name | Matched C |
| `0x80000DC8` | [drawScrollingTextStrip](../src/menu/drawScrollingTextStrip.c "[[drawScrollingTextStrip]]") |  | Its name | Matched C |
| `0x80008154` | [initBootSystems](../src/boot/initBootSystems.c "[[initBootSystems]]") |  | Calls osViSetSpecialFeatures | Matched C |
| `0x8000841C` | [initGameSystems](../src/boot/initGameSystems.c "[[initGameSystems]]") |  | Calls func_80078AA0, guMtxIdent, guScale and 1 more | Matched C |
| `0x80009084` | [setEffectDrawType](../src/effect/setEffectDrawType.c "[[setEffectDrawType]]") |  | Its name | Matched C |
| `0x8000AB90` | [appendClearScreenDl](../src/gfx/dl/appendClearScreenDl.c "[[appendClearScreenDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000ACD4` | [buildViewSetupDl](../src/gfx/dl/buildViewSetupDl.c "[[buildViewSetupDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B0BC` | [appendFillScreenColorDl](../src/gfx/dl/appendFillScreenColorDl.c "[[appendFillScreenColorDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B1E8` | [appendRdpModeDl](../src/gfx/dl/appendRdpModeDl.c "[[appendRdpModeDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B27C` | [appendRdpDefaultModesDl](../src/gfx/dl/appendRdpDefaultModesDl.c "[[appendRdpDefaultModesDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B2F4` | [appendRdpModeResetDl](../src/gfx/dl/appendRdpModeResetDl.c "[[appendRdpModeResetDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B358` | [appendPaletteTextureDl](../src/gfx/dl/appendPaletteTextureDl.c "[[appendPaletteTextureDl]]") |  | Its name | Matched C |
| `0x8000B484` | [appendRdpStateDl](../src/gfx/dl/appendRdpStateDl.c "[[appendRdpStateDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B4FC` | [appendDefaultCombineDl](../src/gfx/dl/appendDefaultCombineDl.c "[[appendDefaultCombineDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B600` | [buildViewDisplayList](../src/gfx/dl/buildViewDisplayList.c "[[buildViewDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x8000B8E4` | [setDefaultRdpState](../src/gfx/dl/setDefaultRdpState.c "[[setDefaultRdpState]]") |  | Filed in gfx/dl | Matched C |
| `0x8000BA1C` | [setPrimColorRdpState](../src/gfx/dl/setPrimColorRdpState.c "[[setPrimColorRdpState]]") |  | Filed in gfx/dl | Matched C |
| `0x8000BB50` | [submitFrameDisplayList](../src/gfx/dl/submitFrameDisplayList.c "[[submitFrameDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x8000C584` | [setSlotScale](../src/sprite/setSlotScale.c "[[setSlotScale]]") |  | Filed in sprite | Matched C |
| `0x8000C69C` | [copyMenuTileSlot](../src/sprite/copyMenuTileSlot.c "[[copyMenuTileSlot]]") |  | Filed in sprite | Matched C |
| `0x8000C6F8` | [copySpriteInfoSlot](../src/sprite/copySpriteInfoSlot.c "[[copySpriteInfoSlot]]") |  | Its name | Matched C |
| `0x8000C80C` | [drawFrameLayers](../src/code_80008000/drawFrameLayers.c "[[drawFrameLayers]]") |  | Its name | Matched C |
| `0x8000E010` | [drawBoneQuadModel](../src/gfx/model/drawBoneQuadModel.c "[[drawBoneQuadModel]]") |  | Its name | Matched C |
| `0x8000E694` | [emitMeshQuads](../src/gfx/model/emitMeshQuads.c "[[emitMeshQuads]]") |  | Its name | Matched C |
| `0x8000ECEC` | [finishTextureSlots](../src/gfx/texture/finishTextureSlots.c "[[finishTextureSlots]]") |  | Its name | Matched C |
| `0x8000EEE4` | [setSpriteInfoLevel](../src/sprite/setSpriteInfoLevel.c "[[setSpriteInfoLevel]]") |  | Its name | Matched C |
| `0x8000EF3C` | [drawTimerDisplay](../src/hud/drawTimerDisplay.c "[[drawTimerDisplay]]") |  | Its name | Matched C |
| `0x8000F2A0` | [buildAndSendFrameTask](../src/gfx/dl/buildAndSendFrameTask.c "[[buildAndSendFrameTask]]") |  | Filed in gfx/dl | Matched C |
| `0x8000F92C` | [drawSceneNodeList](../src/gfx/dl/drawSceneNodeList.c "[[drawSceneNodeList]]") |  | Its name | Matched C |
| `0x800109E0` | [gfx\_load\_texture](../src/gfx/texture/gfx_load_texture.c "[[gfx_load_texture]]") |  | Its name | Matched C |
| `0x80011154` | [drawSpriteBatches](../src/sprite/drawSpriteBatches.c "[[drawSpriteBatches]]") |  | Its name | Matched C |
| `0x800113A8` | [renderFrameAfterWait](../src/gfx/dl/renderFrameAfterWait.c "[[renderFrameAfterWait]]") |  | Its name | Matched C |
| `0x80012260` | [fixupDisplayListVertices](../src/gfx/dl/fixupDisplayListVertices.c "[[fixupDisplayListVertices]]") |  | Filed in gfx/dl | Matched C |
| `0x800131EC` | [relocateDisplayListBlock](../src/gfx/dl/relocateDisplayListBlock.c "[[relocateDisplayListBlock]]") |  | Filed in gfx/dl | Matched C |
| `0x800132A4` | [relocateDisplayListTable](../src/gfx/dl/relocateDisplayListTable.c "[[relocateDisplayListTable]]") |  | Filed in gfx/dl | Matched C |
| `0x80013324` | [fixupDisplayList](../src/gfx/dl/fixupDisplayList.c "[[fixupDisplayList]]") |  | Filed in gfx/dl | Matched C |
| `0x8001692C` | [buildEulerMatrix](../src/math/buildEulerMatrix.c "[[buildEulerMatrix]]") |  | Calls guMtxCatL, guRotate | Matched C |
| `0x80019BFC` | [setLightSource](../src/gfx/light/setLightSource.c "[[setLightSource]]") |  | Filed in gfx/light | Matched C |
| `0x80019D30` | [updateLightSource](../src/gfx/light/updateLightSource.c "[[updateLightSource]]") |  | Filed in gfx/light | Matched C |
| `0x8001A3CC` | [updateEffectSprites](../src/effect/updateEffectSprites.c "[[updateEffectSprites]]") |  | Its name | Matched C |
| `0x8001AB1C` | [updateRotatingSprites](../src/sprite/updateRotatingSprites.c "[[updateRotatingSprites]]") |  | Its name | Matched C |
| `0x8001AC9C` | [drawHudOverlay](../src/code_800109E0/drawHudOverlay.c "[[drawHudOverlay]]") |  | Its name | Matched C |
| `0x8001BD3C` | [drawCornerSparkles](../src/effect/drawCornerSparkles.c "[[drawCornerSparkles]]") |  | Its name | Matched C |
| `0x8001D268` | [initPaletteState](../src/gfx/texture/initPaletteState.c "[[initPaletteState]]") |  | Its name | Matched C |
| `0x800359E0` | [drawGroundShadows](../src/effect/drawGroundShadows.c "[[drawGroundShadows]]") |  | Its name | Matched C |
| `0x800360A4` | [drawParticleSprites](../src/effect/drawParticleSprites.c "[[drawParticleSprites]]") |  | Its name | Matched C |
| `0x80036BF0` | [renderSpriteEntities](../src/sprite/renderSpriteEntities.c "[[renderSpriteEntities]]") |  | Its name | Matched C |
| `0x800379DC` | [queueSpriteQuad](../src/sprite/queueSpriteQuad.c "[[queueSpriteQuad]]") |  | Its name | Matched C |
| `0x8003801C` | [queueSpriteQuadWhite](../src/sprite/queueSpriteQuadWhite.c "[[queueSpriteQuadWhite]]") |  | Its name | Matched C |
| `0x80038068` | [drawQuadList](../src/gfx/dl/drawQuadList.c "[[drawQuadList]]") |  | Its name | Matched C |
| `0x800399C0` | [drawActiveObjects](../src/actor/drawActiveObjects.c "[[drawActiveObjects]]") |  | Its name | Matched C |
| `0x8003AAAC` | [renderAnimPartsForCamera](../src/anim/renderAnimPartsForCamera.c "[[renderAnimPartsForCamera]]") |  | Its name | Matched C |
| `0x8003BB0C` | [addSpriteParticleRect](../src/effect/addSpriteParticleRect.c "[[addSpriteParticleRect]]") |  | Its name | Matched C |
| `0x8003BB60` | [pushSpriteParticle](../src/effect/pushSpriteParticle.c "[[pushSpriteParticle]]") |  | Its name | Matched C |
| `0x8003BC44` | [drawHudGlyph](../src/hud/drawHudGlyph.c "[[drawHudGlyph]]") |  | Its name | Matched C |
| `0x8003BC80` | [addSpriteParticle](../src/effect/addSpriteParticle.c "[[addSpriteParticle]]") |  | Its name | Matched C |
| `0x8003BD70` | [addSpriteParticleRectAlt](../src/effect/addSpriteParticleRectAlt.c "[[addSpriteParticleRectAlt]]") |  | Its name | Matched C |
| `0x8003BDC4` | [spawnSpriteParticle](../src/effect/spawnSpriteParticle.c "[[spawnSpriteParticle]]") |  | Its name | Matched C |
| `0x8003BEC0` | [updateAnimatedSpriteFrames](../src/sprite/updateAnimatedSpriteFrames.c "[[updateAnimatedSpriteFrames]]") |  | Its name | Matched C |
| `0x8003BFD4` | [setSpriteFrame](../src/sprite/setSpriteFrame.c "[[setSpriteFrame]]") |  | Its name | Matched C |
| `0x8003C1C0` | [drawSpriteParticles](../src/effect/drawSpriteParticles.c "[[drawSpriteParticles]]") |  | Its name | Matched C |
| `0x8003C858` | [drawSceneMeshPackets](../progress/src/drawSceneMeshPackets.c "[[drawSceneMeshPackets]]") | Transforms a mesh's vertices into screen space, culls off-screen faces and emits textured and shaded triangle and quad packets into the per-page draw buckets. | Its name | Matched C |
| `0x80048384` | [noopDrawLayerHook](../src/util/noopDrawLayerHook.c "[[noopDrawLayerHook]]") |  | Its name | Matched C |
| `0x80048408` | [submitObjectPrimitives](../src/gfx/model/submitObjectPrimitives.c "[[submitObjectPrimitives]]") |  | Filed in gfx/model | Matched C |
| `0x8004CAA0` | [transformLitObjectQuads](../src/gfx/model/transformLitObjectQuads.c "[[transformLitObjectQuads]]") |  | Filed in gfx/model | Matched C |
| `0x800520FC` | [remapAnimPartMeshes](../src/anim/remapAnimPartMeshes.c "[[remapAnimPartMeshes]]") |  | Its name | Matched C |
| `0x80053C9C` | [emitObjectQuads](../src/gfx/model/emitObjectQuads.c "[[emitObjectQuads]]") |  | Filed in gfx/model | Matched C |
| `0x800576B8` | [transformObjectQuads](../src/gfx/model/transformObjectQuads.c "[[transformObjectQuads]]") |  | Filed in gfx/model | Matched C |
| `0x8005C3F0` | [submitObjectQuads](../src/gfx/model/submitObjectQuads.c "[[submitObjectQuads]]") |  | Filed in gfx/model | Matched C |
| `0x8005CB8C` | [submitObjectQuadsTinted](../src/gfx/model/submitObjectQuadsTinted.c "[[submitObjectQuadsTinted]]") |  | Filed in gfx/model | Matched C |
| `0x8005D3BC` | [uploadTextureBlock](../src/gfx/texture/uploadTextureBlock.c "[[uploadTextureBlock]]") |  | Its name | Matched C |
| `0x8005D4D4` | [uploadTextureFrame](../src/gfx/texture/uploadTextureFrame.c "[[uploadTextureFrame]]") |  | Its name | Matched C |
| `0x8005E500` | [drawDialogueMessage](../src/dialogue/drawDialogueMessage.c "[[drawDialogueMessage]]") |  | Its name | Matched C |
| `0x8005EC38` | [layoutAndDrawText](../src/hud/layoutAndDrawText.c "[[layoutAndDrawText]]") |  | Its name | Matched C |
| `0x8005F2C8` | [drawTextSlots](../progress/src/drawTextSlots.c "[[drawTextSlots]]") | Draws every active text slot: a coloured border and background, then the glyph rows as textured quads with a colour gradient, and resets the text state at the end. | Its name | Matched C |
| `0x80060384` | [drawHudImage](../src/hud/drawHudImage.c "[[drawHudImage]]") |  | Its name | Matched C |
| `0x80060B84` | [drawScreenFadeQuad](../src/effect/drawScreenFadeQuad.c "[[drawScreenFadeQuad]]") |  | Its name | Matched C |
| `0x80060DE4` | [drawScreenFade](../src/effect/drawScreenFade.c "[[drawScreenFade]]") |  | Its name | Matched C |
| `0x80061204` | [drawTileGrid](../src/gfx/dl/drawTileGrid.c "[[drawTileGrid]]") |  | Its name | Matched C |
| `0x80061BC0` | [appendBackdropStripDl](../src/gfx/dl/appendBackdropStripDl.c "[[appendBackdropStripDl]]") |  | Filed in gfx/dl | Matched C |
| `0x8006289C` | [drawRadialGlow](../progress/src/drawRadialGlow.c "[[drawRadialGlow]]") | Draws a ring of radial glow quads around the screen centre, one segment per angle step, then marks glowFade as done (0x100). | Its name | Matched C |
| `0x80063F80` | [initTextureInfoTable](../src/gfx/texture/initTextureInfoTable.c "[[initTextureInfoTable]]") |  | Its name | Matched C |
| `0x8006419C` | [resetSpriteSlotsFromData](../src/sprite/resetSpriteSlotsFromData.c "[[resetSpriteSlotsFromData]]") |  | Its name | Matched C |
| `0x8006425C` | [initSpriteInfoTable](../src/sprite/initSpriteInfoTable.c "[[initSpriteInfoTable]]") |  | Its name | Matched C |
| `0x80064334` | [drawMenuHudImage](../src/menu/drawMenuHudImage.c "[[drawMenuHudImage]]") |  | Its name | Matched C |
| `0x80067610` | [drawRopeSegments](../src/physics/drawRopeSegments.c "[[drawRopeSegments]]") |  | Its name | Matched C |
| `0x800707E0` | [initViManagerContexts](../src/libultra/initViManagerContexts.c "[[initViManagerContexts]]") |  | Calls __osViSwapContext | Matched C |
| `0x80074720` | [scTaskComplete](../src/libultra/scTaskComplete.c "[[scTaskComplete]]") |  | Calls osViBlack, osViSwapBuffer | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8006E660` | [guScaleF](../src/libultra/guScaleF.c "[[guScaleF]]") | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8006E6C0` | [guScale](../src/libultra/guScale.c "[[guScale]]") | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x8006E740` | [guRotateF](../src/libultra/guRotateF.c "[[guRotateF]]") | libultra | Builds a floating-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006E89C` | [guRotate](../src/libultra/guRotate.c "[[guRotate]]") | libultra | Builds a fixed-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006EA20` | [guMtxF2L](../src/libultra/guMtxF2L.c "[[guMtxF2L]]") | libultra | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Its name |
| `0x8006EAB8` | [guMtxL2F](../src/libultra/guMtxL2F.c "[[guMtxL2F]]") | libultra | Converts a fixed-point Mtx to a floating-point matrix. | Its name |
| `0x8006EB60` | [guMtxIdentF](../src/libultra/guMtxIdentF.c "[[guMtxIdentF]]") | libultra | Sets a floating-point matrix to the identity. | Its name |
| `0x8006EBB0` | [guMtxIdent](../src/libultra/guMtxIdent.c "[[guMtxIdent]]") | libultra | Sets a fixed-point matrix to the identity. | Its name |
| `0x80070660` | [osViSetSpecialFeatures](../src/libultra/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x80070BC0` | `guPerspectiveF` | decompals/ultralib e24c836796df | Builds a floating-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x80070D70` | `guPerspective` | decompals/ultralib e24c836796df | Builds a fixed-point perspective projection matrix from field of view, aspect and clip planes, returning perspNorm. | Exact bytes |
| `0x800711A0` | `guNormalize` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Normalises a 3D vector in place to unit length. | Exact bytes |
| `0x80072380` | [guMtxCatL](../src/libultra/guMtxCatL.c "[[guMtxCatL]]") | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x800723F4` | [guMtxXFML](../src/libultra/guMtxXFML.c "[[guMtxXFML]]") | libultra | Transforms a point by a fixed-point matrix. | Its name |
| `0x80072480` | [guMtxCatF](../src/libultra/guMtxCatF.c "[[guMtxCatF]]") | libultra | Multiplies two floating-point 4x4 matrices. | Its name |
| `0x8007255C` | [guMtxXFMF](../src/libultra/guMtxXFMF.c "[[guMtxXFMF]]") | libultra | Transforms a point by a floating-point matrix. | Its name |
| `0x80072620` | [\_\_osViSwapContext](../src/libultra/__osViSwapContext.c "[[__osViSwapContext]]") | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x80073DE0` | [guTranslateF](../src/libultra/guTranslateF.c "[[guTranslateF]]") | libultra | Builds a floating-point translation matrix. | Its name |
| `0x80073E34` | [guTranslate](../src/libultra/guTranslate.c "[[guTranslate]]") | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x80074C00` | [osViSetMode](../src/libultra/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80074FC0` | [osDpSetNextBuffer](../src/libultra/osDpSetNextBuffer.c "[[osDpSetNextBuffer]]") | libultra | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Its name |
| `0x80075080` | [osViBlack](../src/libultra/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80075660` | [osViSetEvent](../src/libultra/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x80077860` | [osViSwapBuffer](../src/libultra/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x80078AA0` | `func_80078AA0` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | Exact bytes |
| `0x80078B80` | [osViSetYScale](../src/libultra/osViSetYScale.c "[[osViSetYScale]]") | libultra | Sets the vertical scale factor of the displayed image. | Its name |
