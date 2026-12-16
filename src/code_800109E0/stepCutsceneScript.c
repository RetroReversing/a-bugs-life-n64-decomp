#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct { s16 id; s16 arg; } Cmd19998;
typedef struct { char pad[0x84]; } Ent19998;
s32 updateDialogueActive();
s32 showCutsceneDialogue();
extern Cmd19998 *D_801C55A8;
extern s32 D_801DCFD8;
extern s32 D_801DDC4C;
extern Cmd19998 *gDialogueState;
extern Ent19998 D_801DDE94[];
extern char playerPosX[];

/* Advances the cue script by one step: waits on delay and playback commands, plays each cue once, and returns a nonzero timer when the end command is reached. */ s32 stepCutsceneScript(Cmd19998 *scriptStart) {
    s32 isNew;
    s32 result;

    result = 0;
    if (gDialogueState == NULL) {
        gDialogueState = scriptStart;
        D_801C55A8 = NULL;
    }
    isNew = 1;
    if (gDialogueState != D_801C55A8) {
        D_801C55A8 = gDialogueState;
    } else {
        isNew = 0;
    }
    switch (gDialogueState->id) {
    case -1:
        if (isNew) {
            D_801DDC4C = gDialogueState->arg * 2;
        } else if (--D_801DDC4C <= 0) {
            gDialogueState++;
        }
        break;
    case -3:
        gDialogueState = NULL;
        result = 0x3C;
        break;
    case -2:
        if (isNew) {
            showCutsceneDialogue(gDialogueState->arg);
        } else if (updateDialogueActive(playerPosX) == 0 && D_801DCFD8 == 0) {
            gDialogueState++;
        }
        break;
    default:
        if (isNew) {
            showCutsceneDialogue(gDialogueState->arg);
        } else if (updateDialogueActive(&D_801DDE94[gDialogueState->id]) == 0 && D_801DCFD8 == 0) {
            gDialogueState++;
        }
        break;
    }
    return result;
}

