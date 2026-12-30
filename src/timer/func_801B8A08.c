#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { f32 v[16]; } Tbl801C16D4;
extern Tbl801C16D4 D_801C16D4;
extern Tbl801C16D4 D_801C1714;
extern s32 D_801C1670[];
extern u16 gRankLookupResult;
extern s32 carTimes[];
extern u16 gEventSlotIds[];
extern s16 gEventDifficulty;
extern u16 gEventPhase;
extern f32 gEventTypeHorizontalScale[];
extern f32 eventTrackScaleATable[];
extern s32 gEventRandomSalt;
u32 guRandom(void);

/* Rolls a new carTimes entry for each car 1-7 from one of two random tables, scaled by the car's factor and the current mode; sets -1 when the factor is zero. */
void func_801B8A08(void) {
    Tbl801C16D4 tableA = D_801C16D4;
    Tbl801C16D4 tableB = D_801C1714;
    f64 slowFactor = 0.96;
    s32 i;
    f32 factor;
    s32 roll;
    s32 base;

    for (i = 1; i < 8; i++) {
        base = D_801C1670[gRankLookupResult];

        roll = guRandom() + gEventRandomSalt;
        if (gEventPhase != 7) {
            factor = tableA.v[roll & 0xF];
        }
else {
            factor = tableB.v[roll & 0xF];
        }
        factor *= eventTrackScaleATable[gEventDifficulty];
        if (factor != 0.0f) {
            factor *= gEventTypeHorizontalScale[gEventSlotIds[i]];
            if (gEventPhase == 7) {
                factor *= slowFactor;
            }
            roll %= 1000;
            carTimes[i] = (s32) ((f32) base * (1.0 - factor)) + base + roll;
        }
else {
            carTimes[i] = -1;
        }
    }
}
