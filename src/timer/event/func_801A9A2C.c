#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void eventTimerInitPrompt(void);
void beginEventSpriteMenuInit(void);
extern u8 gEventPhaseRgbBuffer[];
void func_801C04E0(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK expandRgbBlocks(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Queues the two prompt init steps on the event timer, then expands the phase RGB buffer with its callback. */
void func_801A9A2C(void) {
    eventTimerAdd(&eventTimerInitPrompt, 0x4B10, 1);
    eventTimerAdd(&beginEventSpriteMenuInit, 0x4B20, 1);
    expandRgbBlocks(&gEventPhaseRgbBuffer, &func_801C04E0, 1);
}

