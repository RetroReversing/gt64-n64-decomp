#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Blk;

extern Blk gRankLookupTable;
extern void **gEventTimer;
extern s16 gEventType;
extern u16 gRankLookupResult;
extern u16 gRankCount;
extern void randomizeEventPalette(void);
extern void armEventTimerBoot(void);

/* Chooses the event timer's per-frame update for the current event type. Type 1 also looks up the entry for the current rank in gRankLookupTable. */ void func_80003D18(void) {
    Blk rankTable;

    if (gEventType == 1) {
        rankTable = gRankLookupTable;
        gRankLookupResult = ((u16 *)&rankTable)[gRankCount - 1];
        *gEventTimer = (void *)randomizeEventPalette;
        return;
    }
    if (gEventType == 4 || gEventType == 5) {
        *gEventTimer = (void *)randomizeEventPalette;
        return;
    }
    *gEventTimer = (void *)armEventTimerBoot;
}
