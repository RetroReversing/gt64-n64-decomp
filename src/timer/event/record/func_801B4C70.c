#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    Callback callback;
} OverlayState;

extern OverlayState *gEventTimer;
extern u8 gEventRecordAvailable[4];
extern s32 gEventRecordTable[192];
extern s16 D_801CB420;
void initEventRoundTimers(void);

/* Resets the event record state: marks all four record slots available, clears the 192-word record table to -1, and hands the per-frame callback to initEventRoundTimers. */ void func_801B4C70(void) {
    s32 idx;
    s32 *entry;
    s32 available = 1;

    for (idx = 0; idx < 4; idx++) {
        gEventRecordAvailable[idx] = available;
    }

    for (idx = 0, entry = gEventRecordTable; idx < 192; idx++) {
        *entry++ = -1;
    }
    D_801CB420 = 1;
    gEventTimer->callback = initEventRoundTimers;
}

