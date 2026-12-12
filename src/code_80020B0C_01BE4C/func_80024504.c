#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 func_800305E4();
void func_8003BFD4();
extern u8 D_8008651E[];
extern u8 *D_801BE0DC;
extern char D_801E1998[];
extern u8 D_801E1A3C;
extern u8 D_801E1A3D;
extern u8 D_801E1A3E;
extern u8 D_801E1A3F;

void func_80024504(void) {
    s32 value;

    {
        u8 *timer = &D_801E1A3D;

        if (*timer == 0 || (--*timer, *(volatile u8 *)timer == 0)) {
            if (D_801E1A3C == 0) {
                switch (*D_801BE0DC++ & 3) {
                case 0:
                case 1:
                    D_801E1A3C = 0xFA;
                    *timer = 5;
                    break;
                case 2:
                    D_801E1A3C = 5;
                    *timer = (*D_801BE0DC++ & 0xF) + 0xA;
                    break;
                case 3:
                    D_801E1A3C = 8;
                    *timer = (*D_801BE0DC++ & 0xF) + 0xA;
                    break;
                }
            } else if ((s8) D_801E1A3C > 0) {
                D_801E1A3C = 0;
                *timer = (*D_801BE0DC++ & 0x1F) + 0x14;
            }
            {
                u8 *state = &D_801E1A3C;
                u8 current = *state;
                value = current;
                if ((s8) current < 0) {
                    value = D_8008651E[(s8) current];
                    *state = current + 1;
                    D_801E1A3D = 1;
                    if ((u8) (current + 1) == 0) {
                        *state = 1;
                    }
                }
            }
            func_8003BFD4(0x7C, 0, value);
        }
    }
    value = func_800305E4(D_801E1998);
    if (value != 0 && D_801E1A3E == 7) {
        D_801E1A3F = 0;
    }
    {
        u8 *timer = &D_801E1A3F;

        if (*timer == 0 || --*timer == 0) {
            if (value == 0) {
                D_801E1A3E = 0;
            } else {
                *timer = (*D_801BE0DC++ & 7) + 3;
                D_801E1A3E = (*D_801BE0DC++ & 3) + 2;
            }
            func_8003BFD4(0x7D, 0, D_801E1A3E);
        }
    }
}

