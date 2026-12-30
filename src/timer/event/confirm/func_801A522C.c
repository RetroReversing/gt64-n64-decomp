#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 eventConfirmState;
extern void * gEventTimer;
extern u8 gEventPlayerRecordId[];
extern u8 eventConfirmSelection[];
void tickEventConfirmCountdown(void);
void setupEventYesNoPrompt(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

/* Acts on the event confirm state: when confirmed, stores the selected player record ids and starts the countdown; when the confirm bits are set without the input bits, opens the yes/no prompt. */ void func_801A522C(void) {
    if (eventConfirmState == 3) {
        M2C_FIELD((void *)gEventPlayerRecordId, s16 *, 0) = (s16) (M2C_FIELD((void *)eventConfirmSelection, s16 *, 0) + 1);
        M2C_FIELD((void *)gEventPlayerRecordId, s16 *, 2) = (s16) (M2C_FIELD((void *)eventConfirmSelection, s16 *, 2) + 1);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x3C;
        M2C_FIELD(gEventTimer, s32 *, 0) = tickEventConfirmCountdown;
    }
    if ((eventConfirmState & 0x30) && !(eventConfirmState & 3)) {
        M2C_FIELD(gEventTimer, s16 *, 0x158) = 0x4B00;
        M2C_FIELD(gEventTimer, s16 *, 0x15A) = 0x4BFF;
        M2C_FIELD(gEventTimer, s16 *, 0x15E) = 0xE;
        M2C_FIELD(gEventTimer, s32 *, 0) = setupEventYesNoPrompt;
    }
}
