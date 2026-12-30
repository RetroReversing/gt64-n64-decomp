#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[0x138]; s16 unk158; s16 unk15A; u8 pad15C[2]; s16 unk15E; u8 pad160[2]; s16 unk162; } S;
extern S *gEventTimer;
extern void (*eventConfirmEntryCallback)(void);
void enterEventTimerConfirm(void);
void enterEventTimerSetup(void);

/* Counts down the event confirm timer; when it runs out, switches the timer to its setup state and queues the confirm screen to follow. */ void func_801A52E8(void) {
    gEventTimer->unk1C--;
    if (gEventTimer->unk1C < 0) {
        gEventTimer->unk158 = 0x4B00;
        gEventTimer->unk15A = 0x4BFF;
        gEventTimer->unk15E = 0xE;
        eventConfirmEntryCallback = enterEventTimerConfirm;
        gEventTimer->unk0 = enterEventTimerSetup;
    }
}

