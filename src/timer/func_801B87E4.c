#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { f32 v[16]; } Tbl801C1694;
extern Tbl801C1694 D_801C1694;
extern s32 D_801C1670[];
extern u16 gRankLookupResult;
extern f64 D_801CB088;
extern s32 rivalLapTimes[];
extern u16 rivalCarIds[];
extern s16 gEventDifficulty;
extern u16 gEventPhase;
extern f32 D_800919D8[];
extern f32 eventTrackScaleATable[];
extern s32 gEventRandomSalt;
u32 guRandom(void);

/* Fills the seven event timer slots with random values, each scaled from a base
 * value by a table factor; the last set of rows uses an extra scale. */
void func_801B87E4(void) {
    Tbl801C1694 factors = D_801C1694;
    s32 base = D_801C1670[gRankLookupResult];
    f64 bonusScale = D_801CB088;
    f32 baseF = base;
    s32 i;
    f32 factor;
    s32 roll;

    for (i = 0; i < 7; i++) {
        roll = guRandom() + gEventRandomSalt;
        factor = D_800919D8[rivalCarIds[i] - 1];
        factor *= eventTrackScaleATable[gEventDifficulty];
        if (gEventPhase != 7) {
            factor *= factors.v[roll & 0xF];
        } else {
            factor *= factors.v[roll & 7];
            factor *= bonusScale;
        }
        roll %= 1000;
        rivalLapTimes[i] = (s32) (baseF * (1.0 - factor)) + base + roll;
    }
}

