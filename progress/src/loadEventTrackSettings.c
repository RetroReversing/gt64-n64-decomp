typedef struct TrackObjects TrackObjects;

typedef struct { u8 lane[4]; } ByteGroup;

typedef struct TrackScales {
    f32 values[8];
} TrackScales;

extern const TrackObjects *D_80091AA0[4];
extern const TrackScales D_80091AB0;
extern f32 D_800AAEA0;
extern f32 D_800AAEA4;
extern f32 D_800AAEA8;
extern f32 D_800AAEAC;
extern s16 gEventLapCount;
extern ByteGroup D_80162670[16];
extern ByteGroup gEventPathPlayerMask[8];
extern s16 D_801626F0;
extern u8 gEventFlagMask;
extern f32 D_801626F8;
extern f32 D_801626FC;
extern f32 D_80162700;
extern const TrackObjects *eventTrackObjects;

/* Selects the event track: sets its object table, clears the per-lane counters, and loads the track's scale values, using the later pair when the lap count is 24. */ void loadEventTrackSettings(s32 trackIndex) {
    eventTrackObjects = D_80091AA0[trackIndex >> 1];
    {
        s32 i = 0;
        for (;;) {
            D_80162670[i].lane[1] = 0;
            gEventPathPlayerMask[i].lane[1] = 0;
            D_80162670[i].lane[2] = 0;
            gEventPathPlayerMask[i].lane[2] = 0;
            D_80162670[i].lane[3] = 0;
            gEventPathPlayerMask[i].lane[3] = 0;
            i++;
            D_80162670[i - 1].lane[0] = 0;
            gEventPathPlayerMask[i - 1].lane[0] = 0;
            if (i == 8) {
                break;
            }
        }
    }
    D_801626F0 = 0;
    gEventFlagMask = 1;
    if (gEventLapCount == 0x18) {
        D_801626F8 = D_800AAEA0;
        D_801626FC = D_800AAEA4;
    } else {
        D_801626F8 = D_800AAEA8;
        D_801626FC = D_800AAEAC;
    }
    {
        TrackScales scales = D_80091AB0;
        D_80162700 = scales.values[trackIndex];
    }
}
