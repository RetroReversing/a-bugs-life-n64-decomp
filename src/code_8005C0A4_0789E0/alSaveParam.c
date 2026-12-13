#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to alSaveParam in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048428 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Stores value into the synth parameter block: slot 0 for paramId 1, slot 5 for paramId 6; other ids are ignored. Returns 0. */ int alSaveParam(int *params, int paramId, int value) { switch (paramId) { case 1: params[0] = value; break; case 6: params[5] = value; break; } return 0; }

