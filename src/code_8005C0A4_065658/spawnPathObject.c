#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
extern char ropePool[];
void initPathObject();

/* Finds the first free path object in ropePool (type halfword 0) and
 * initializes it: start point from (x, y, z), a rising path of height size * 3 / 2,
 * flags flagB and flagA, and firstW for its first point. */
void spawnPathObject(int flagB, int flagA, int x, int y, int z, int size, int firstW) {
    int pos[4];
    int dir[3];
    int col[3];
    int slot = 0;
    int slotOffset = 0;
    for (; slot < 8; slot++, slotOffset += 0x344) {
        if (*(short *)(ropePool + slotOffset) == 0) {
            pos[0] = x; pos[1] = y; pos[2] = z; pos[3] = size * 4;
            dir[0] = 0; dir[1] = size * 3 / 2; dir[2] = 0;
            col[0] = x; col[1] = y + size; col[2] = z;
            initPathObject(slot, size / 3100, 0x40, pos, dir, 15000, col, size * 9 / 256, flagB, flagA, firstW);
            slotOffset = 0x1A20;
            slot = 8;
        }
    }
}

