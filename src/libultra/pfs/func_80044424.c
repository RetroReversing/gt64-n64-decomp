#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gPadPortMap[];
extern s32 rumblePakResult[];
extern char gRumblePaks[];

/* Maps a slot index to its controller port, stores that port's rumble pak state in *pak, and returns the port's pak result. */
s32 func_80044424(s16 slot, void **pak) {
    slot = gPadPortMap[slot];
    *pak = gRumblePaks + slot * 0x68;
    return rumblePakResult[slot];
}

