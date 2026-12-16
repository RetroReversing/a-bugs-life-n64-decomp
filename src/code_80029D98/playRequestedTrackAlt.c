#include "common.h"

extern int playTrackByNumber(int trackNum);

/* Forwards the requested track number unchanged to playTrackByNumber (second entry point with the same body). */
void playRequestedTrackAlt(int trackNum) {
    playTrackByNumber(trackNum);
}
