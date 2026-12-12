#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80090F28 in HERCULES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in dmaCacheSweep in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */

/* One entry in the DMA cache list: a refcounted, doubly linked node. */
typedef struct DmaCacheEntry {
    struct DmaCacheEntry *prev;
    struct DmaCacheEntry *next;
    s32 refCount;
} DmaCacheEntry;

extern DmaCacheEntry *D_80091980;
extern DmaCacheEntry *D_80091984;
extern s32 D_80091998;
extern M2C_UNK D_8009199C;

/* Drains pending DMA completion messages, then drops one reference from each
 * cache entry. Entries whose count reaches zero are unlinked from the cache
 * and pushed onto the free list. */
void dmaCacheSweep(void) {
    M2C_UNK msg;
    s32 pending;
    s32 refCount;
    DmaCacheEntry *entry;
    DmaCacheEntry *next;
    DmaCacheEntry *prev;
    DmaCacheEntry *freeTop;

    if (D_80091998 != 0) {
        do {
            osRecvMesg(&D_8009199C, &msg, 0);
            pending = D_80091998 - 1;
            D_80091998 = pending;
        } while (pending != 0);
    }
    entry = D_80091980;
    if (entry != NULL) {
        do {
            refCount = entry->refCount - 1;
            entry->refCount = refCount;
            if (refCount == 0) {
                next = entry->next;
                if (next != NULL) {
                    next->prev = entry->prev;
                }
                prev = entry->prev;
                if (prev != NULL) {
                    prev->next = entry->next;
                } else {
                    D_80091980 = entry->next;
                }
                freeTop = D_80091984;
                entry->prev = NULL;
                D_80091984 = entry;
                entry->next = freeTop;
                entry = next;
            } else {
                entry = entry->next;
            }
        } while (entry != NULL);
    }
}

