#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);
typedef struct { u16 rows[8][5]; } MenuTemplates;
typedef struct { u16 values[11]; } MenuEntry;
typedef struct {
    Callback callback; u8 pad04[0x1E]; u16 activeEntry; u8 pad24[0xFC];
    s16 command; u8 pad122[6]; u16 base; u16 templateValues[5]; u16 tail;
} MenuState;
extern MenuTemplates D_801C11EC;
extern MenuEntry gEventTimerControllerRows[];
extern MenuState *gEventTimer;
extern u16 gRankLookupResult;
void updateEventStandings(void);
void eventTimerUpdateSprite(u8);
void insertEventTimerDrawEntry(void);

/* Loads the controller row template for the current event index into the active controller row and the timer, then sets the standings callback and redraws the timer sprite. */ void func_801B1708(void) {
    MenuTemplates rowTemplates;
    u16 *src;
    s32 rowIndex;

    rowTemplates = D_801C11EC;
    rowIndex = gEventTimer->activeEntry - 1;
    gEventTimer->base = gEventTimerControllerRows[rowIndex].values[3] = 0;

    src = rowTemplates.rows[gRankLookupResult - 1];
    gEventTimer->templateValues[0] = gEventTimerControllerRows[rowIndex].values[4] = *src++;
    gEventTimer->templateValues[1] = gEventTimerControllerRows[rowIndex].values[5] = *src++;
    gEventTimer->templateValues[2] = gEventTimerControllerRows[rowIndex].values[6] = *src++;
    gEventTimer->templateValues[3] = gEventTimerControllerRows[rowIndex].values[7] = *src++;
    gEventTimer->templateValues[4] = gEventTimerControllerRows[rowIndex].values[8] = *src;
    gEventTimer->tail = gEventTimerControllerRows[rowIndex].values[9] = 0;
    gEventTimer->callback = updateEventStandings;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

