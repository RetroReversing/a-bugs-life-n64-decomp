#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
typedef struct Modulator {
    u8 pad0[0x10];
    f32 rate;           /* 0x10 added per call, scaled by the argument */
    f32 phase;          /* 0x14 current value, wrapped into -2..2 */
    u8 pad18[4];
    f32 depth;          /* 0x1C */
} Modulator;

extern f64 modPhaseUpperLimit;
extern f64 modPhasePeriod;
extern f64 modPhaseCenterOffset;

/* Advances a triangle-wave modulator by rate * step, wraps its phase, and returns depth * (|phase| - 1). */
f32 updateModulator(Modulator *mod, s32 step)
{
  f32 absPhase;
  f64 phaseWide;
  f32 phase;
  f64 limit;

  phase = mod->phase + (mod->rate * ((f32) step));
  phaseWide = (f64) phase;
  limit = modPhaseUpperLimit;
  mod->phase = phase;
  if (limit < phaseWide)
  {
    phase = (f32) (phaseWide - modPhasePeriod);
  }
  absPhase = phase;
  mod->phase = phase;
  if (phase < 0.0f)
  {
    absPhase = -phase;
  }
  phase = ((f64) absPhase) - modPhaseCenterOffset;
  return mod->depth * ((f32) phase);
}
