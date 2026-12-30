extern s16 gPadPortMap[];
extern s32 rumblePakResult[];
extern char gRumblePaks[];

/* Maps a slot index to its controller port, stores that port's rumble pak state in *pak, and returns the port's pak result. */
s32 getRumblePak(s16 slot, void **pak) {
    slot = gPadPortMap[slot];
    *pak = gRumblePaks + slot * 0x68;
    return rumblePakResult[slot];
}
