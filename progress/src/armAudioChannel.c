extern u8 D_8019A08C;
extern u8 D_8019A08D;
extern u8 D_8019A08E;
extern s16 D_8019A090;
extern s16 D_8019A092;

/* Arms audio channel 0 or 1: keeps only its bit set in D_8019A08D and zeroes the shared channel state (D_8019A08C..D_8019A092). */ void armAudioChannel(s16 channel) {
    if (channel < 2) {
        if (D_8019A08D & (1 << channel)) {
            D_8019A08D = 0;
        }
        D_8019A08D |= (1 << channel);
        D_8019A092 = 0;
        D_8019A090 = D_8019A092;
        D_8019A08E = D_8019A08C = D_8019A090;
    }
}
