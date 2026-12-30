#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 gMusicTrackStart;
extern s32 gMusicTrackEnd;

/* Sets the start and end pointers of the music track table. */
void func_80045D18(s32 start, s32 end) {
    gMusicTrackStart = start;
    gMusicTrackEnd = end;
}

