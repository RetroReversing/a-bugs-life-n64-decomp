#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800891B0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_8007EF10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097970 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in relocateSoundBank in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #210453398177 in project #49; rechecked locally. */
/* adapted from similar verified C in ptrbank_relocate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    s32 base;
    s32 len;
    u8 type;
    u8 flags;
    u8 pad[2];
    s32 loop;
    s32 book;
} MusWave;

typedef struct {
    u8 header_name[16];
    u32 flags;
    u8 wbk_name[12];
    s32 count;
    u8 *basenote;
    u8 *detune;
    s32 wave_list;
} MusPtrBank;

extern f64 D_80083A08;
void rebaseNonZeroWords(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE(o) (*(MusWave **)ADDR_OF((o) + ptr->wave_list))

/* Relocates a sound bank loaded at pptr: turns its stored offsets into pointers,
 * converts detune/basenote bytes into float pitch offsets, and fixes up each
 * wave's base, loop and book addresses. wptr is the wave data base. */
/* Relocates a loaded sound bank: turns its stored offsets into pointers, converts detune and basenote bytes into float pitch offsets, and fixes up each wave's base, loop and book addresses. */ /* Relocates a loaded sound bank: turns its stored offsets into pointers, converts detune and basenote bytes into float pitch offsets, and fixes up each wave's base, loop and book addresses. */ void relocateSoundBank(s32 bankPtr, s32 waveBase) {
    MusWave *wave;
    MusPtrBank *ptr;
    s32 waveIndex;
    s32 c;
    u8 *p;
    f64 detuneScale;
    f32 f;
    u8 unused[8];

    ptr = (MusPtrBank *)ADDR_OF(bankPtr);
    if (ptr->flags & 0x80000000)
        return;
    ptr->flags |= 0x80000000;
    rebaseNonZeroWords((s32 *)&ptr->basenote, bankPtr, 3);
    rebaseNonZeroWords((s32 *)ADDR_OF(ptr->wave_list), bankPtr, ptr->count);
    waveIndex = 0;
    if (ptr->count > 0) {
    detuneScale = D_80083A08;
    do {
        p = ptr->detune + waveIndex * 4;
        {
            u8 db = *p;
            if (db & 0x80) c = db - 0x100; else c = db;
        }
        *(f32 *)p = (f = c) / detuneScale;
        {
            u8 nb = ptr->basenote[waveIndex] - 0x30;
            if (nb & 0x80) f = nb - 0x100; else f = nb;
        }
        *(f32 *)p += f;
        p = (u8 *)WAVE(waveIndex * 4);
        if (((MusWave *)p)->flags == 0) {
            {
            s32 b = ((MusWave *)p)->base;
            if ((b & 0xFF000000) != 0xFF000000)
                ((MusWave *)p)->base = b += waveBase;
            }
            WAVE(waveIndex * 4)->flags = 1;
            wave = WAVE(waveIndex * 4);
            if (wave->loop)
                wave->loop += bankPtr;
            wave = WAVE(waveIndex * 4);
            if (wave->type == 0)
                wave->book += bankPtr;
        }
        waveIndex++;
    } while (waveIndex < ptr->count);
    }
    osWritebackDCacheAll();
}

