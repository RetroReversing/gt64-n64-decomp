#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x22];
    u16 unk22;
    u8 pad24[0x130];
    s16 unk154;
    u8 pad156[2];
    s16 unk158;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x16A];
    u16 unk16A;
} Rec_D_800DB5D4;
extern u8 gEventTimerSlotTags[][2];
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
extern u16 *gEventLaneTargetPair;
extern u16 eventTimerVariantFlag;

s32 func_80014444(void) {
    s32 i;
    s32 val;
    s32 var_t0;
    s32 row;
    Rec_D_800DB5D0 *et;

    et = gEventTimer;
    if (et->unk154 >= 0) {
        for (i = 0, row = et->unk22 - 1; i != 2; i++) {
            u32 cur2 = et->unk154;
            if (gEventTimerSlotTags[row][i] != (u8)cur2) {
                val = gEventLaneTargetPair[i];
                if (eventTimerVariantFlag != 0x1234) {
                    var_t0 = val - 1;
                } else {
                    var_t0 = val + 1;
                }
                if (var_t0 == et->unk158 && val == eventTimerTarget->unk16A) {
                    gEventTimerSlotTags[row][i] = cur2;
                    return i;
                }
            }
            row = et->unk22 - 1;
        }
    }
    return -1;
}


