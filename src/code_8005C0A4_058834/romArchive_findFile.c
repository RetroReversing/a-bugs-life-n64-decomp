#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void func_8005DA54();
extern u8 *D_80092350;
extern u8 D_00000000[];
extern u8 D_B00A89A0[];
extern u8 D_B00ABEC0[];

static inline void tolow_5D834(u8 *c) {
    if (*c >= 'A' && *c <= 'Z') {
        *c += 0x20;
    }
}

s32 romArchive_findFile(u8 *name, s32 *outOffset, s32 *outSize) {
    u8 *p;
    s32 offset;
    s32 found;
    s32 size;
    s32 i;

    if (*name == 0) {
        return -1;
    }
    p = D_80092350;
    p -= 0x4000;
    func_8005DA54(p, D_00000000, 0x4000);
    offset = 0;
    found = 0;
    do {
        if (*p == 0) {
            return -1;
        }
        tolow_5D834(name);
        tolow_5D834(p);
        if (*name == *p) {
            i = 0;
            do {
                i++;
                if (name[i] == '/') {
                    name[i] = '\\';
                }
                tolow_5D834(&name[i]);
                tolow_5D834(&p[i]);
                if (name[i] != p[i]) {
                    found = -1;
                }
                if (p[i] == 0) {
                    found = -1;
                }
                if (name[i] == 0) {
                    found = -1;
                }
            } while (found == 0);
            found = name[i] == p[i];
            while (p[i] != 0) {
                i++;
            }
            i += 4;
            i &= ~3;
            p += i;
            *outSize = *(s32 *) p;
            p += 8;
            if (found == 0) {
                offset += *outSize;
                offset += 7;
                offset &= ~7;
            } else {
                *outOffset = offset - (D_B00A89A0 - D_B00ABEC0);
            }
        } else {
            i = 0;
            while (p[i] != 0) {
                i++;
            }
            i += 4;
            i &= ~3;
            p += i;
            size = *(s32 *) p;
            p += 8;
            offset += size;
            offset += 7;
            offset &= ~7;
            *outSize = size;
        }
    } while (found == 0);
    return found;
}

