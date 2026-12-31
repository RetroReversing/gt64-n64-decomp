#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define F(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void loadEventTimerLabel(void *);
void beginScreenFadeChunk(s32, s32);
s32 guRandom(void);
extern char gEventTimerRankLabelLayout[];
extern void *gEventTimer;
extern s32 gEventRandomSalt;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u16 gRankCount;
extern u8 D_800E8877[];
extern u8 gEventRankSlots[];
void beginEventRoundLabel(void);
extern s32 func_80011658;

/* Sets up the next rank entry for the event timer: in mode 1 it picks an unused value at random, in mode 3 it offsets the stored entry by 8, then starts the entry's label and transition. */ void func_800112D0(void) {
    s32 j;
    s32 rankValue;
    s32 filledCount;

    if ((gEventType == 1) && (gEventSubtype == 1)) {
        D_800E8877[gRankCount] = 0xFF;
        rankValue = (s32)(((u32)guRandom() + (u32)gEventRandomSalt) & 7);
        rankValue %= 7;
        filledCount = gRankCount;
        do {
            for (j = 0; j < filledCount; j++) {
                if (rankValue == gEventRankSlots[j]) {
                    rankValue++;
                    rankValue %= 7;
                    j = -1;
                    break;
                }
            }
        } while (j < 0);
        D_800E8877[filledCount] = rankValue;
        beginScreenFadeChunk(0x10, rankValue);
        loadEventTimerLabel(gEventTimerRankLabelLayout);
        F(gEventTimer, s16 *, 0x76) = 0;
        F(gEventTimer, u8 *, 0x118) |= 0x80;
        F(gEventTimer, void (**)(void), 0) = beginEventRoundLabel;
        return;
    }
    if ((gEventType == 1) && (gEventSubtype == 3)) {
        rankValue = D_800E8877[gRankCount] + 8;
        beginScreenFadeChunk(0x10, rankValue);
        loadEventTimerLabel(gEventTimerRankLabelLayout);
        F(gEventTimer, s16 *, 0x76) = 0;
        F(gEventTimer, u8 *, 0x118) |= 0x80;
        F(gEventTimer, void (**)(void), 0) = beginEventRoundLabel;
        return;
    }
    F(gEventTimer, s32 **, 0) = &func_80011658;
}

