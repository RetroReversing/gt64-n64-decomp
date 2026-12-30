/* its saved C fitted to the target by autopilot */
extern s32 D_8015FC4C[];
extern u16 D_800E885A[];
extern f32 D_800919D4[];
extern f32 D_80091A48[];
extern s16 D_8015FC3A;
extern u32 D_801C175C[];
extern u16 D_800E8868;
extern s16 gRaceLapCount;
extern s16 gEventLapCount;
extern s32 D_800E8830;
extern u8 D_8015FD68[];
extern u16 gEventPhase;
extern u32 gBestLapTime;
extern s16 gBestLapOwner;
extern s16 gBestLapSlot;
extern f64 D_801CB098;
s32 guRandom(void);

void simulateRivalTimes(void) {
    s32 i;
    s32 j;
    f32 rate;
    f32 r;
    u32 base;
    s32 t;
    u32 v;
    u16 car;
    f64 k = D_801CB098;

    for (i = 0; i < 7; i++) {
        car = D_800E885A[i];
        rate = D_800919D4[car];
        rate *= D_80091A48[D_8015FC3A];
        base = D_801C175C[D_800E8868];
        j = D_8015FC4C[i] & 0xFF000000;
        if (j != 0) {
            j = gRaceLapCount - (j >> 24);
        }
        D_8015FC4C[i] &= 0xFFFFFF;
        if (j < gEventLapCount) {
        do {
            f32 rate_l = rate;
            t = (s32)((u32)guRandom() + (u32)D_800E8830);
            if (!(t & 4)) {
                r = rate_l + (f32) (t & 3) / 100.0;
            } else {
                r = rate_l - (f32) (t & 3) / 100.0;
            }
            if (gEventLapCount == 0x18) {
                if (D_8015FD68[j >> 3] == 7) {
                    r *= k;
                }
            } else if (gEventPhase == 7) {
                r *= k;
            }
            v = (u32) ((f32) base * (2.0 - r)) + t % 1000;
            if (j == 0) {
                v += 3000;
            }
            D_8015FC4C[i] += v;
            if (v < gBestLapTime) {
                gBestLapTime = v;
                gBestLapOwner = car;
                gBestLapSlot = j;
            }
            j++;
        } while (j < gEventLapCount);
        }
    }
}

