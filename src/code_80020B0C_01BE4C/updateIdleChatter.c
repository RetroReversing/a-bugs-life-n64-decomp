#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 updateDialogueActive();
void setSpriteFrame();
extern u8 D_8008651E[];
extern u8 *effectRandPtr;
extern char playerPosX[];
extern u8 hudFlashFrame;
extern u8 hudFlashTimer;
extern u8 hudMode;
extern u8 hudModeTimer;

/* Per-frame timers for the idle chatter: picks a random chatter state and timer, sends it to the sound/voice routine at 0x7C, and separately tracks a second state (0x7D) from whether updateDialogueActive reports the playerPosX as active. */ void updateIdleChatter(void) {
    s32 value;

    {
        u8 *timer = &hudFlashTimer;

        if (*timer == 0 || (--*timer, *(volatile u8 *)timer == 0)) {
            if (hudFlashFrame == 0) {
                switch (*effectRandPtr++ & 3) {
                case 0:
                case 1:
                    hudFlashFrame = 0xFA;
                    *timer = 5;
                    break;
                case 2:
                    hudFlashFrame = 5;
                    *timer = (*effectRandPtr++ & 0xF) + 0xA;
                    break;
                case 3:
                    hudFlashFrame = 8;
                    *timer = (*effectRandPtr++ & 0xF) + 0xA;
                    break;
                }
            } else if ((s8) hudFlashFrame > 0) {
                hudFlashFrame = 0;
                *timer = (*effectRandPtr++ & 0x1F) + 0x14;
            }
            {
                u8 *state = &hudFlashFrame;
                u8 current = *state;
                value = current;
                if ((s8) current < 0) {
                    value = D_8008651E[(s8) current];
                    *state = current + 1;
                    hudFlashTimer = 1;
                    if ((u8) (current + 1) == 0) {
                        *state = 1;
                    }
                }
            }
            setSpriteFrame(0x7C, 0, value);
        }
    }
    value = updateDialogueActive(playerPosX);
    if (value != 0 && hudMode == 7) {
        hudModeTimer = 0;
    }
    {
        u8 *timer = &hudModeTimer;

        if (*timer == 0 || --*timer == 0) {
            if (value == 0) {
                hudMode = 0;
            } else {
                *timer = (*effectRandPtr++ & 7) + 3;
                hudMode = (*effectRandPtr++ & 3) + 2;
            }
            setSpriteFrame(0x7D, 0, hudMode);
        }
    }
}

