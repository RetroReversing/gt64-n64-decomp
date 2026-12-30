#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuState {
    void (*update)(void);
} MenuState;

extern MenuState *gEventTimer;
extern u8 gEventRecordAvailable[4];
extern u32 gEventRecordTable[192];
extern s16 D_801CB420;
void setupEventTimerHandlers(void);

/* Clears the event record storage: marks all four record slots available, fills the record table with 0xFFFFFFFF (empty), and hands the event timer over to setupEventTimerHandlers. */ void func_801B3588(void) {
    u32 *cursor;
    s32 i;
    s32 available = 1;

    for (i = 0; i < 4; i++) {
        gEventRecordAvailable[i] = available;
    }

    for (i = 0, cursor = gEventRecordTable; i < 192; i++) {
        *cursor++ = 0xFFFFFFFF;
    }

    D_801CB420 = 1;
    gEventTimer->update = setupEventTimerHandlers;
}

