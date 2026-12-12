#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* identical to alFxPull in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in NBA Live 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F4B0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097310 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BE30 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FF60 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BCC0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027E478 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078EC0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029380 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxPull in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA70 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B7D58 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxPull in I.S.S.98 (matched), with its names changed by decompdecomp */
/* identical to func_8009E160 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A510 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxPull in PENNY RACERS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxPull in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char D_80083F20[];
extern char D_80083F24[];
void func_80074FA0(char *, char *, s32);
Acmd *_saveBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *_loadOutputBuffer(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *_filterBuffer(void *lp, s32 buff, s32 count, Acmd *p);

Acmd *alFxPull(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    Acmd *ptr = p;
    ALFx *r = (ALFx *)filter;
    ALFilter *source = r->filter.source;
    s16 i, buff1, buff2, input, output, tmp;
    s16 *in_ptr, *out_ptr, *prev_out_ptr = 0;
    ALDelay *d;

    if (!source) {
        func_80074FA0(D_80083F20, D_80083F24, 75);
    }
    ptr = (*source->handler)(source, outp, outCount, sampleOffset, p);

    input = 0x6C0;
    output = 0x800;
    buff1 = 0;
    buff2 = 0x140;

    aSetBuffer(ptr++, 0, 0, 0, outCount << 1);
    aMix(ptr++, 0, 0xDA83, 0x6C0, input);
    aMix(ptr++, 0, 0x5A82, 0x800, input);
    ptr = _saveBuffer(r, r->input, input, outCount, ptr);
    aClearBuffer(ptr++, output, outCount << 1);

    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        in_ptr = &r->input[-d->input];
        out_ptr = &r->input[-d->output];

        if (in_ptr == prev_out_ptr) {
            tmp = buff2;
            buff2 = buff1;
            buff1 = tmp;
        } else {
            ptr = _loadBuffer(r, in_ptr, buff1, outCount, ptr);
        }
        ptr = _loadOutputBuffer(r, d, buff2, outCount, ptr);

        if (d->ffcoef) {
            aMix(ptr++, 0, (u16)d->ffcoef, buff1, buff2);
            if (!d->rs && !d->lp) {
                ptr = _saveBuffer(r, out_ptr, buff2, outCount, ptr);
            }
        }
        if (d->fbcoef) {
            aMix(ptr++, 0, (u16)d->fbcoef, buff2, buff1);
            ptr = _saveBuffer(r, in_ptr, buff1, outCount, ptr);
        }
        if (d->lp) {
            ptr = _filterBuffer(d->lp, buff2, outCount, ptr);
        }
        if (!d->rs) {
            ptr = _saveBuffer(r, out_ptr, buff2, outCount, ptr);
        }
        if (d->gain) {
            aMix(ptr++, 0, (u16)d->gain, buff2, output);
        }
        prev_out_ptr = &r->input[d->output];
    }

    r->input += outCount;
    if (r->input > &r->base[r->length]) {
        r->input -= r->length;
    }

    aDMEMMove(ptr++, output, 0x6C0, outCount << 1);
    return ptr;
}

