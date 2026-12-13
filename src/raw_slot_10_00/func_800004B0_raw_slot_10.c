#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
s32 findGroundHeightAndNormal(s32 *, s32, s32, u16 *);
extern u16 *waypointTable;
extern s32 savedPointX;
extern s32 gSavedPointY;
extern s32 savedPointZ;
extern s32 D_801E1A28;
#define F(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))

/* If the object has flag 0x10 set, snaps the saved point to the nearest waypoint and drops it to the ground height beneath. */
void func_800004B0_raw_slot_10(void) {
    volatile unsigned long long scratch;
    s32 *savedPoint;
    u16 *waypoints;
    s32 dx, dz, distSq, bestIdx, idx, bestDistSq, count, waypointCount;
    void *best;

    if (F(&D_801E1A28, u16 *, 0) & 0x10) {
        waypoints = waypointTable;
        waypointCount = *waypoints;
        bestDistSq = 0x7FFFFFFF;
        idx = 0;
        if (waypointCount > 0) {
            count = waypointCount;
            do {
                dx = (F(&D_801E1A28, s32 *, -0x40) >> 5) - F(((u8 *)waypoints + idx * 12), s32 *, 4);
                dx >>= 3;
                dz = (F(&D_801E1A28, s32 *, -0x38) >> 5) - F(((u8 *)waypoints + idx * 12), s32 *, 0xC);
                dz >>= 3;
                distSq = dx * dx + dz * dz;
                if (distSq < bestDistSq) {
                    bestDistSq = distSq;
                    bestIdx = idx;
                }
                idx += 1;
            } while (idx < count);
        }
        best = (u8 *)waypoints + bestIdx * 12;
        savedPoint = &savedPointX;
        *savedPoint = F(best, s32 *, 4) << 5;
        savedPointZ = F(best, s32 *, 0xC) << 5;
        gSavedPointY = 0x7FFFFFFF;
        gSavedPointY = findGroundHeightAndNormal(savedPoint, idx, bestDistSq, waypoints) - 0x100;
    }
}

