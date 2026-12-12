#include "decompdecomp_sync_8f14abd49563af6036b6.h"
#line 1 "func.c"
/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_80083ED0,D_80083ED8,D_80083EE0,D_80083EE8,D_80083EF0,D_80083EF8,D_80083F00,D_80083F08,D_80083F10,D_80083F18;
extern double D_80083E90[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80083EE0; absvalue *= D_80083EE8) ++*(eptr); for (; absvalue < D_80083EF0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `steps` frames into a per-frame rate: the ratio
 * end/start is raised to 1/steps with a table-based log/exp approximation. The fractional
 * part of the result is written to *frac_out. With no steps, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double tab[8],mant,y,z,rate_steps; s32 exp2; s32 power; s16 whole;
rate_steps=D_80083ED0/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_80083ED0)endVal=D_80083ED0;
if(startVal<=0.0)startVal=D_80083ED0;
__builtin_memcpy(tab,D_80083E90,64);
power=(s32)(rate_steps*D_80083ED8);mant=FREXP(endVal/startVal,&exp2);
y=(tab[(s32)(mant*D_80083EF8)-8]+(double)exp2)*D_80083F00/D_80083F08;z=D_80083F10;y+=z;
while(power){if(power&1)z*=y;power>>=1;y*=y;}
z*=z;z*=z;z*=z;whole=(s16)(s32)z;*fracOut=(s16)(s32)((z-(double)(float)whole)*D_80083F18);return whole;
}

