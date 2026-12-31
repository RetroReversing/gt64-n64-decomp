typedef struct {
    u8 key;
    u8 note[2];
    u8 vol;
    f32 baseFreq;
    f32 slope;
} SubEntry;

typedef struct {
    f32 unk00;
    f32 unk04;
    SubEntry *entries;
} Setting;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 9;
    u32 mode : 4;
    u32 b5 : 8;
    u32 b6 : 8;
    s16 step;
    u8 pad06[2];
    f32 freq;
    f32 current;
    s32 count;
    Setting *setting;
    u8 phase;
    u8 lastPhase;
    u8 pad1A[2];
} State;

extern f64 kSfxValueClampMax;
extern f32 kSfxValueClampMaxF32;
extern f64 kSfxPitchStepScale;
extern f64 kSfxValueSpan;
extern u8 gSfxVoices[];
extern s16 gSfxStopRequested;

s32 audioAllocChannel(s32, s32, s32, s32, s32, f32, u8);
s32 setSfxVoiceState(s32, s32);
s32 setVoiceVolumeByHandle(s32, s32);
s32 setAudioVoiceVolume(s32, f32);

s32 func_80042CCC(s16 slot, f32 value) {
    State *state;
    f64 dval;
    s32 step;
    u16 i;
    u8 note;
    SubEntry *entry;
    f64 scaled;
    f32 fstep;

    state = (State *)(gSfxVoices + (0x60 + slot * (s32)sizeof(State)));
    if (!state->b0) {
        return -1;
    }
    dval = value;
    if (dval < 200.0) {
        value = 200.0f;
        dval = value;
    }
    if (kSfxValueClampMax < dval) {
        value = kSfxValueClampMaxF32;
        dval = value;
    }
    state->current = value;
    scaled = ((dval - 200.0) * kSfxPitchStepScale) / kSfxValueSpan;
    step = (s16)scaled;
    state->step = step;
    fstep = (f32)step;

    for (i = 0; i < 0x40; i++) {
        if (step >= state->setting->entries[i].key) {
            break;
        }
    }

    entry = &state->setting->entries[i];
    scaled -= (f64)step;
    state->b5 = (u8)(u32)(state->setting->unk04 * fstep + state->setting->unk00);
    state->freq = (f32)((f64)entry->baseFreq
                        + (f64)entry->slope * (f64)(s16)(step - state->setting->entries[i].key)
                        + (f64)entry->slope * scaled);
    note = entry->note[state->b2];
    if (state->b3 != note) {
        state->b3 = note;
        state->b1 = 1;
    }
    if (gSfxStopRequested == 0) {
        if (state->b1) {
            state->b1 = 0;
            if (state->count != 0) {
                setVoiceVolumeByHandle(state->count, 0);
                setSfxVoiceState(state->count, 1);
            }
            state->count = audioAllocChannel(state->b3, state->lastPhase + state->b5 + entry->vol, 0x80, 0, 0xFF, state->freq, state->phase);
        } else {
            setAudioVoiceVolume(state->count, state->freq);
            setVoiceVolumeByHandle(state->count, state->lastPhase + state->b5 + entry->vol);
        }
    }
    return 0;
}
