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
extern s16 D_8015FC38;
extern ByteGroup D_80162670[16];
extern ByteGroup D_801626B0[8];
extern s16 D_801626F0;
extern u8 D_801626F2;
extern f32 D_801626F8;
extern f32 D_801626FC;
extern f32 D_80162700;
extern const TrackObjects *D_80162750;

void func_80025D00(s32 index) {
    D_80162750 = D_80091AA0[index >> 1];
    {
        s32 group = 0;
        for (;;) {
            ByteGroup *first = &D_80162670[group];
            ByteGroup *second = &D_801626B0[group];
            first->lane[1] = 0;
            second->lane[1] = 0;
            first->lane[2] = 0;
            second->lane[2] = 0;
            first->lane[3] = 0;
            second->lane[3] = 0;
            first->lane[0] = 0;
            second->lane[0] = 0;
            if (++group == 8) {
                break;
            }
        }
    }
    D_801626F0 = 0;
    D_801626F2 = 1;
    if (D_8015FC38 == 0x18) {
        D_801626F8 = D_800AAEA0;
        D_801626FC = D_800AAEA4;
    } else {
        D_801626F8 = D_800AAEA8;
        D_801626FC = D_800AAEAC;
    }
    {
        TrackScales scales = D_80091AB0;
        D_80162700 = scales.values[index];
    }
}
