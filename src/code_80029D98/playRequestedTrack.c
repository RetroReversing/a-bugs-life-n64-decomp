#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern int playTrackByNumber(int trackNum);

/* Forwards the requested track number unchanged to playTrackByNumber. */
void playRequestedTrack(int trackNum) {
    playTrackByNumber(trackNum);
}

