#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to pi_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *piDomainLastRecord[];
extern u8 D_80083CE0;
extern u8 D_80083CE4;
void siAssertStub(void *, void *, s32);

/* Reads one 32-bit word from the cartridge through the EPI (external peripheral interface), first reprogramming the domain timing registers if the last device used on this domain differs. */ s32 epiRawReadWord(PiDev *dev, s32 addrOffset, s32 *dst) {
    PiDev *lastDev;
    s32 slot;

    if (dst == NULL) {
        siAssertStub(&D_80083CE0, &D_80083CE4, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = dev->slot;
    lastDev = piDomainLastRecord[slot];
    if (lastDev != dev) {
        if (slot == 0) {
            if (lastDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (lastDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (lastDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (lastDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (lastDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (lastDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (lastDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (lastDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        piDomainLastRecord[slot] = dev;
    }
    *dst = *(volatile s32 *)((dev->addr | addrOffset) | 0xA0000000);
    return 0;
}

