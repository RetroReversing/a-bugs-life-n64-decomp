# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8002839C` | [pushApartCollidingObjects](../src/actor/pushApartCollidingObjects.c "[[pushApartCollidingObjects]]") |  | Its name | Matched C |
| `0x800306E0` | [slidePointAlongDir](../src/collision/slidePointAlongDir.c "[[slidePointAlongDir]]") |  | Filed in collision | Matched C |
| `0x800307BC` | [deflectVelocityAlongNormal](../src/collision/deflectVelocityAlongNormal.c "[[deflectVelocityAlongNormal]]") |  | Filed in collision | Matched C |
| `0x800308A8` | [projectPointOntoPlane](../src/collision/projectPointOntoPlane.c "[[projectPointOntoPlane]]") |  | Filed in collision | Matched C |
| `0x80030984` | [reflectVelocityOffFace](../src/collision/reflectVelocityOffFace.c "[[reflectVelocityOffFace]]") |  | Filed in collision | Matched C |
| `0x80030FE8` | [buildSceneCollisionGrid](../src/collision/buildSceneCollisionGrid.c "[[buildSceneCollisionGrid]]") |  | Its name | Matched C |
| `0x80031AC0` | [pointWithinEdge](../src/collision/pointWithinEdge.c "[[pointWithinEdge]]") |  | Filed in collision | Matched C |
| `0x80031C94` | [findWallHit](../src/collision/findWallHit.c "[[findWallHit]]") |  | Filed in collision | Matched C |
| `0x80031FE8` | [pointInFace](../src/collision/pointInFace.c "[[pointInFace]]") |  | Filed in collision | Matched C |
| `0x80032360` | [sweepMoveAgainstGround](../src/collision/sweepMoveAgainstGround.c "[[sweepMoveAgainstGround]]") |  | Filed in collision | Matched C |
| `0x80032BCC` | [moveWithGroundCollision](../src/collision/moveWithGroundCollision.c "[[moveWithGroundCollision]]") |  | Its name | Matched C |
| `0x8003342C` | [collideWithSceneFace](../src/collision/collideWithSceneFace.c "[[collideWithSceneFace]]") |  | Its name | Matched C |
| `0x800336AC` | [moveObjectWithCollision](../src/collision/moveObjectWithCollision.c "[[moveObjectWithCollision]]") |  | Its name | Matched C |
| `0x800345DC` | [findGroundHeightWithEffect](../src/collision/findGroundHeightWithEffect.c "[[findGroundHeightWithEffect]]") |  | Filed in collision | Matched C |
| `0x80034978` | [findGroundHeight](../src/collision/findGroundHeight.c "[[findGroundHeight]]") |  | Filed in collision | Matched C |
| `0x80034D30` | [findGroundHeightAndNormal](../src/collision/findGroundHeightAndNormal.c "[[findGroundHeightAndNormal]]") |  | Filed in collision | Matched C |
| `0x800350BC` | [sampleGroundHeight](../src/collision/sampleGroundHeight.c "[[sampleGroundHeight]]") |  | Filed in collision | Matched C |
| `0x800353CC` | [snapPosToSurface](../src/collision/snapPosToSurface.c "[[snapPosToSurface]]") |  | Filed in collision | Matched C |
| `0x80035930` | [isAboveGroundLimit](../src/collision/isAboveGroundLimit.c "[[isAboveGroundLimit]]") |  | Filed in collision | Matched C |
| `0x8003598C` | [isSafePointEntryLow](../src/collision/isSafePointEntryLow.c "[[isSafePointEntryLow]]") |  | Filed in collision | Matched C |
| `0x80036AB0` | [snapPageSpecsToGround](../src/collision/snapPageSpecsToGround.c "[[snapPageSpecsToGround]]") |  | Filed in collision | Matched C |
