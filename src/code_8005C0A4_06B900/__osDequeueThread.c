#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
/* identical to func_8006C8C0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051CC0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1C10 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Unlinks a thread from an OS thread queue (singly linked through each thread's first word). */ void __osDequeueThread(void **queue, void *thread) { void *node = *queue; while (node) { if (node == thread) { *queue = *(void **)node; return; } queue = node; node = *(void **)node; } }

