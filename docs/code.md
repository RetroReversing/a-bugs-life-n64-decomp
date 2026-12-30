# How the code works

What the game's functions do, by the part of the game they belong to.

## Parts of the game

The folders the game's functions have been sorted into, with the ones that have a description.

| Part | Described functions |
| --- | --- |
| `Not in a folder yet` | 6: [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]"), [runRecordsScreen](../progress/src/runRecordsScreen.c "[[runRecordsScreen]]"), [runObjectAnimScript](../progress/src/runObjectAnimScript.c "[[runObjectAnimScript]]"), [drawSceneMeshPackets](../progress/src/drawSceneMeshPackets.c "[[drawSceneMeshPackets]]"), [drawTextSlots](../progress/src/drawTextSlots.c "[[drawTextSlots]]"), … |

## What the functions do

Written by agents who read the code. One based on matched C describes code known to be the game's; the others can still change.

| Address | Function | What it does | Part | Based on |
| --- | --- | --- | --- | --- |
| `0x800006D8` | [updateSceneTimeline](../progress/src/updateSceneTimeline.c "[[updateSceneTimeline]]") | Per-frame scene timeline: runs the scene-exit countdown, the lead actor's cue events, the spawn and animation timers, the orbiting trail, the player-trigger check and the path followers. | `Not in a folder yet` | Matched C |
| `0x800010B0` | [runRecordsScreen](../progress/src/runRecordsScreen.c "[[runRecordsScreen]]") | Fills the records list text and runs the scrolling records screen until a button is pressed; returns 1 or 2 for the chosen button. | `Not in a folder yet` | Matched C |
| `0x80028DC8` | [runObjectAnimScript](../progress/src/runObjectAnimScript.c "[[runObjectAnimScript]]") | Steps one object's animation script: runs opcodes until a wait, then moves the object along its animation frames and raises hud and sound events. | `Not in a folder yet` | Matched C |
| `0x8003C858` | [drawSceneMeshPackets](../progress/src/drawSceneMeshPackets.c "[[drawSceneMeshPackets]]") | Transforms a mesh's vertices into screen space, culls off-screen faces and emits textured and shaded triangle and quad packets into the per-page draw buckets. | `Not in a folder yet` | Matched C |
| `0x8005F2C8` | [drawTextSlots](../progress/src/drawTextSlots.c "[[drawTextSlots]]") | Draws every active text slot: a coloured border and background, then the glyph rows as textured quads with a colour gradient, and resets the text state at the end. | `Not in a folder yet` | Matched C |
| `0x8006289C` | [drawRadialGlow](../progress/src/drawRadialGlow.c "[[drawRadialGlow]]") | Draws a ring of radial glow quads around the screen centre, one segment per angle step, then marks glowFade as done (0x100). | `Not in a folder yet` | Matched C |
