#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 findGroundHeightAndNormal(s32 *, s32, s32, u16 *);
extern u16 *waypointTable;
extern s32 savedPointX;
extern s32 gSavedPointY;
extern s32 savedPointZ;
extern s32 D_801E1A28;
extern char runMenuSequence;
#define F(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))

/* Finds the table point nearest to the object at D_801E1A28 (in the XZ plane), saves its position and ground height in savedPointX/Y/Z, and copies a run-menu sequence field when the object's flag bit 0x10 is set. */
void func_80000670_raw_slot_03(void) {
    volatile unsigned long long scratch;
    s32 *savedPoint;
    u16 *pointTable;
    s32 dx, dz, distSq, nearestIndex, index, bestDistSq, entryCount, count;
    void *entry;

    if (F(&D_801E1A28, u16 *, 0) & 0x10) {
        pointTable = waypointTable;
        count = *pointTable;
        bestDistSq = 0x7FFFFFFF;
        index = 0;
        if (count > 0) {
            entryCount = count;
            do {
                dx = (F(&D_801E1A28, s32 *, -0x40) >> 5) - F(((u8 *)pointTable + index * 12), s32 *, 4);
                dx >>= 3;
                dz = (F(&D_801E1A28, s32 *, -0x38) >> 5) - F(((u8 *)pointTable + index * 12), s32 *, 0xC);
                dz >>= 3;
                distSq = dx * dx + dz * dz;
                if (distSq < bestDistSq) {
                    bestDistSq = distSq;
                    nearestIndex = index;
                }
                index += 1;
            } while (index < entryCount);
        }
        entry = (u8 *)pointTable + nearestIndex * 12;
        savedPoint = &savedPointX;
        *savedPoint = F(entry, s32 *, 4) << 5;
        savedPointZ = F(entry, s32 *, 0xC) << 5;
        gSavedPointY = 0x7FFFFFFF;
        gSavedPointY = findGroundHeightAndNormal(savedPoint, index, bestDistSq, pointTable) - 0x100;
    }
    F(&runMenuSequence, s32 *, 0x3B4) = F(&runMenuSequence, s32 *, 0x36C);
}

