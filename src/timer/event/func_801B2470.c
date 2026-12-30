#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef void (*Callback)(void);
typedef struct { u16 rows[8][5]; } MenuTemplates;
typedef struct { u16 values[11]; } MenuEntry;
typedef struct {
    Callback callback; u8 pad04[0x1E]; u16 activeEntry; u8 pad24[0xFC];
    s16 command; u8 pad122[6]; u16 base; u16 templateValues[5]; u16 tail;
} MenuState;
extern MenuTemplates gEventTimerMenuTemplates;
extern MenuEntry gEventTimerControllerRows[];
extern MenuState *gEventTimer;
extern u16 gRankLookupResult;
void updateEventTimerMenu(void);

/* Copies the template row selected by gRankLookupResult into the active controller menu row and
   the menu state, clears the base and tail values, then sets the menu to update next frame. */
void func_801B2470(void) {
    MenuTemplates templates;
    u16 *p;
    s32 index;

    templates = gEventTimerMenuTemplates;
    index = gEventTimer->activeEntry;
    gEventTimer->base = gEventTimerControllerRows[index].values[3] = 0;

    p = templates.rows[gRankLookupResult - 1];
    gEventTimer->templateValues[0] = gEventTimerControllerRows[index].values[4] = *p++;
    gEventTimer->templateValues[1] = gEventTimerControllerRows[index].values[5] = *p++;
    gEventTimer->templateValues[2] = gEventTimerControllerRows[index].values[6] = *p++;
    gEventTimer->templateValues[3] = gEventTimerControllerRows[index].values[7] = *p++;
    gEventTimer->templateValues[4] = gEventTimerControllerRows[index].values[8] = *p;
    gEventTimer->tail = gEventTimerControllerRows[index].values[9] = 0;
    gEventTimer->command = 1;
    gEventTimer->callback = updateEventTimerMenu;
}
