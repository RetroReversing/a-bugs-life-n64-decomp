#include "common.h"

extern int playTrackByNumber(int trackNum);

/* Forwards the requested track number unchanged to playTrackByNumber. */
void playRequestedTrack(int trackNum) {
    playTrackByNumber(trackNum);
}
