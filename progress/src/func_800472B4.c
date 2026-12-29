typedef struct {
    u8 pad00[0x20];
    s32 f20;
    u8 pad24[0x30];
    void *f54;
    s32 f58;
    s32 f5C;
    u8 pad60[0x5E];
    u16 fBE;
    u8 padC0[0x60];
} Voice;

typedef struct {
    u8 pad00[4];
    s32 *f4;
} Bank;

extern s32 gAudioNumVoices;
extern Voice *gAudioChannels;

s32 func_800472B4(Bank *arg0, s32 arg1) {
    s32 i;
    s32 minVal;
    Voice *v;

    for (i = 0, v = gAudioChannels; i < gAudioNumVoices; i++, v++) {
        if (v->f58 == 0) {
            return i;
        }
    }

    minVal = 0x7FFFFFFF;
    v = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++, v++) {
        if (v->fBE != 0) {
            if (v->f20 <= minVal) {
                minVal = v->f20;
            }
        }
    }

    v = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++) {
        if (v->fBE == 0 && v->f54 != arg0) {
            return i;
        }
    }

    v = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++, v++) {
        if (v->f54 == arg0 && v->f5C == arg0->f4[arg1]) {
            return i;
        }
    }

    return arg1 % gAudioNumVoices;
}
