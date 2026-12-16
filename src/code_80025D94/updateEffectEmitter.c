#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 vecToAngle();
s32 playSoundEvent();
s32 spawnEffectSlot();
extern char sinTable[];
extern u8 *effectRandPtr;
extern s32 playerPosX;
extern s32 playerPosZ;

/* Ticks an effect emitter. When its countdown (byte 0xF of the record at +0x80)
 * runs out, it reseeds the countdown from effectRandPtr, spawns an effect aimed
 * along the emitter's stored angle, and plays sound 0x19. */
void updateEffectEmitter(s8 *actor) {
    s8 *emitter;
    u8 *record;
    u8 *seed;
    u8 countdown;
    s32 x;
    s32 y;
    s32 z;
    s32 angle;

    emitter = *(s8 **)(actor + 4);
    if (*(s16 *)(emitter + 0x4A) == 0) {
        record = *(u8 **)(emitter + 0x80);
        countdown = record[0xF];
        if (countdown == 0 || (record[0xF] = countdown - 1, (*(u8 **)(emitter + 0x80))[0xF] == 0)) {
            seed = effectRandPtr;
            effectRandPtr = seed + 1;
            record = *(u8 **)(emitter + 0x80);
            record[0xF] = (u8)((*seed & 0x3F) + 0x28);
            x = *(s32 *)(emitter + 4);
            z = *(s32 *)(emitter + 0xC);
            y = *(s32 *)(emitter + 8) - 0x4000;
            angle = (vecToAngle((x - playerPosX) >> 8, (z - playerPosZ) >> 8) - 0x800) & 0xFFF;
            if ((((angle - *(s32 *)(emitter + 0x14)) + 0x100) & 0xFFF) >= 0x201) {
                angle = *(s32 *)(emitter + 0x14);
            }
            spawnEffectSlot(x, y, z, (s32)(*(u16 *)(sinTable + angle * 2) << 0x10) >> 0x13, -0x100,
                            (s32)(*(u16 *)(sinTable + ((angle + 0x400) & 0xFFF) * 2) << 0x10) >> 0x13, 0x10, 0x7A);
            playSoundEvent(0x19, emitter + 4);
        }
    }
}

