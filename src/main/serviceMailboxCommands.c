#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to func_8006FA60 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in serviceMailboxCommands in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 func_800068A8(u32, u32);
s32 func_800068E0(u32);
void func_8000691C(s32);
void dmaCopyRegions(s32);
s32 func_800078D4(void);
void func_800078E0(s32);
extern s32 D_8008DED8;
extern u8 D_8008E080;
extern u8 D_8008E082;

/* Polls the PI command mailbox and dispatches each command: 2 is acknowledged on its own, commands 16-24 update sound/flag state, and the mailbox is cleared after each one. */ /* Polls the PI command mailbox and runs each command the cart sends: 2 ends the current session, 16-24 change sound/flag state, and anything else is acknowledged and waited on until the mailbox clears. */ void serviceMailboxCommands(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = func_800068E0(0xB1FFFFF0)) == 0) {
            func_8000691C(1000);
        }
        if (command == 2) {
            func_800068A8(0xB1FFFFFC, 0);
            func_8000691C(1000);
        } else {
            func_800068A8(0xB1FFFFFC, 0x101);
            while (func_800068E0(0xB1FFFFF0) == command) {
                func_8000691C(500);
            }
            if (func_800068E0(0xB1FFFFF0) == 2) {
                func_800068A8(0xB1FFFFFC, 0);
            } else {
                switch (command) {
                case 16:
                    break;
                case 17:
                    keepRunning = 0;
                    break;
                case 18:
                    D_8008E080 = 0;
                    D_8008E082 = 0;
                    D_8008DED8 &= ~1;
                    func_800078E0(func_800078D4() & ~1);
                    break;
                case 19:
                    D_8008E082 = 0;
                    D_8008E080 = 0;
                    break;
                case 20:
                    D_8008E082 = 0xFF;
                    break;
                case 21:
                    D_8008E082 = 0;
                    break;
                case 22:
                    func_800068A8(0xB1FE0000, (D_8008E082 << 24) | (D_8008E080 << 16));
                    break;
                case 23:
                    dmaCopyRegions(2);
                    break;
                case 24:
                    dmaCopyRegions(1);
                    break;
                }
                func_800068A8(0xB1FFFFFC, 0);
                while (func_800068E0(0xB1FFFFF0) == 1) {
                    func_8000691C(500);
                }
            }
        }
    } while (keepRunning != 0 || D_8008E082 == 0);
}

