#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
void romDmaRead();
extern u8 *D_80092350;
extern u8 D_00000000[];
extern u8 romDmaRamBase[];
extern u8 D_B00ABEC0[];

static inline void toLowerAscii(u8 *c) {
    if (*c >= 'A' && *c <= 'Z') {
        *c += 0x20;
    }
}

/* Searches the ROM file directory for fileName, ignoring case and treating '/' as '\\'. On a match it sets *outOffset to the file's offset in the archive and *outSize to its size, and returns 1; returns -1 if the directory ends first. */
s32 romArchive_findFile(u8 *fileName, s32 *outOffset, s32 *outSize) {
    u8 *entry;
    s32 dataOffset;
    s32 found;
    s32 entrySize;
    s32 i;

    if (*fileName == 0) {
        return -1;
    }
    entry = D_80092350;
    entry -= 0x4000;
    romDmaRead(entry, D_00000000, 0x4000);
    dataOffset = 0;
    found = 0;
    do {
        if (*entry == 0) {
            return -1;
        }
        toLowerAscii(fileName);
        toLowerAscii(entry);
        if (*fileName == *entry) {
            i = 0;
            do {
                i++;
                if (fileName[i] == '/') {
                    fileName[i] = '\\';
                }
                toLowerAscii(&fileName[i]);
                toLowerAscii(&entry[i]);
                if (fileName[i] != entry[i]) {
                    found = -1;
                }
                if (entry[i] == 0) {
                    found = -1;
                }
                if (fileName[i] == 0) {
                    found = -1;
                }
            } while (found == 0);
            found = fileName[i] == entry[i];
            while (entry[i] != 0) {
                i++;
            }
            i += 4;
            i &= ~3;
            entry += i;
            *outSize = *(s32 *) entry;
            entry += 8;
            if (found == 0) {
                dataOffset += *outSize;
                dataOffset += 7;
                dataOffset &= ~7;
            } else {
                *outOffset = dataOffset - (romDmaRamBase - D_B00ABEC0);
            }
        } else {
            i = 0;
            while (entry[i] != 0) {
                i++;
            }
            i += 4;
            i &= ~3;
            entry += i;
            entrySize = *(s32 *) entry;
            entry += 8;
            dataOffset += entrySize;
            dataOffset += 7;
            dataOffset &= ~7;
            *outSize = entrySize;
        }
    } while (found == 0);
    return found;
}
