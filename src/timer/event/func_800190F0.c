#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);
typedef struct {
    Callback callback;
    u8 pad04[0x14];
    Callback unk18;
    u8 pad1C[0x6];
    u16 index;
    u8 pad24[0x12C];
    s16 progress;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern s16 gTimerCompletedMask;
s32 eventTimerCountdownDone(void);
void resetEventTimerControllerRow(void);
void eventTimerTickRow(s16);
void drawLapTimeRows(s16);
void setupEventTimerPathEntry(void);
void eventTimerFinishPlayer(void);
void eventTimerUpdate(void);

/* Per-frame event timer progress: when the countdown finishes, hands the timer to the finish callback; otherwise advances to the update callback once the current row's completion bit is set. Then ticks the row and redraws lap-time rows. */
void func_800190F0(void) {
    s32 rowBit;
    if (eventTimerCountdownDone() != 0) {
        eventTimerTarget->unk18 = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        resetEventTimerControllerRow();
        gEventTimer->callback = eventTimerFinishPlayer;
    } else {
        rowBit = gTimerCompletedMask >> (gEventTimer->index - 1);
        if (rowBit & 1) {
            resetEventTimerControllerRow();
            gEventTimer->callback = eventTimerUpdate;
        }
    }
    eventTimerTickRow(gEventTimer->progress);
    drawLapTimeRows(gEventTimer->progress + 1);
}
