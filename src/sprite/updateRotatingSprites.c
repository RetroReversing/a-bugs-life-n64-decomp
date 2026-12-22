#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 setSpriteFrame();
extern u8 D_801BE0CA;
extern u8 D_801BE0CC;
extern struct { u16 value; } D_801E1ED8;
extern s16 D_801E1EDA;
extern s16 D_801E1EDC;

/* Sets the frames of the rotating marker sprites from one phase value, then advances the marker counters while the flags allow it. */
void updateRotatingSprites(void) {
    u16 phase;
    s16 *counters;
    s32 pad;

    phase = D_801E1ED8.value;
    setSpriteFrame(0x10, 0, (s16)D_801E1ED8.value);
    phase = (phase - 2) & 0xF;
    setSpriteFrame(0x11, 0, phase);
    phase = (phase - 2) & 0xF;
    setSpriteFrame(0x12, 0, phase);
    phase -= 2;
    setSpriteFrame(0x13, 0, phase & 0xF);
    setSpriteFrame(0x14, 0, (s16)D_801E1ED8.value);
    setSpriteFrame(2, 0, (s16)D_801E1ED8.value);
    phase = D_801E1ED8.value;
    if (phase & 1) {
        setSpriteFrame(5, 0, (s16)phase >> 1);
        counters = &D_801E1EDA;
    } else {
        setSpriteFrame(6, 0, (s16)phase >> 1);
        counters = &D_801E1EDA;
    }
    setSpriteFrame(0x20, 0, counters[0]);
    setSpriteFrame(0x29, 0, counters[-1]);
    if (D_801BE0CA == 0) {
        *(counters - 1) = (*(counters - 1) + 1) & 0xF;
        ((struct { s16 x; } *)counters)->x = (((struct { s16 x; } *)counters)->x + 1) & 7;
        if (D_801BE0CC == 0) {
            if (++D_801E1EDC >= 6) {
                D_801E1EDC = 0;
            }
            if (++counters[2] >= 10) {
                counters[2] = 0;
            }
        }
    }
}
