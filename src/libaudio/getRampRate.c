#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* adapted from similar verified C in computeRampRate in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* identical to _getRate in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern double D_80083ED0,D_80083ED8,D_80083EE0,D_80083EE8,D_80083EF0,D_80083EF8,D_80083F00,D_80083F08,D_80083F10,D_80083F18;
extern double D_80083E90[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80083EE0; absvalue *= D_80083EE8) ++*(eptr); for (; absvalue < D_80083EF0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no frames, the rate is either the
 * maximum (start <= end) or zero. */
s32 getRampRate(double startVal,double endVal,s32 frames,u16 *fracOut){
double logTable[8];
double mantissa,logExp,result,stepRate;
s32 exponent;
s32 stepBits;
s16 whole;
stepRate=D_80083ED0/(double)frames;
if(!frames){if(startVal<=endVal){*fracOut=-1;return 32767;}*fracOut=0;return 0;}
if(endVal<D_80083ED0)endVal=D_80083ED0;
if(startVal<=0.0)startVal=D_80083ED0;
__builtin_memcpy(logTable,D_80083E90,64);
stepBits=(s32)(stepRate*D_80083ED8);mantissa=FREXP(endVal/startVal,&exponent);
logExp=(logTable[(s32)(mantissa*D_80083EF8)-8]+(double)exponent)*D_80083F00/D_80083F08;result=D_80083F10;logExp+=result;
while(stepBits){if(stepBits&1)result*=logExp;stepBits>>=1;logExp*=logExp;}
result*=result;result*=result;result*=result;whole=(s16)(s32)result;*fracOut=(s16)(s32)((result-(double)(float)whole)*D_80083F18);return whole;
}
