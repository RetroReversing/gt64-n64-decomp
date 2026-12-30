#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike updateEventMenuConfirm (80% similar) by autopilot; 380 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
extern void * gEventTimer;
extern s32 gEventMenuCallback;
extern u8 gEventTimerSetupIndex[];
void eventTimerBeginHighlight(void);
void beginEventTimerHighlight(void);
void updateEventChoiceMenu(void);
void beginEventTimerEntryMenu(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK stepEventMenuCursor(M2C_UNK, M2C_UNK);            /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */

extern short gEventPlayerRecordId;
/* Runs the event start prompt: a positive menu input starts the event timer and moves to the choice menu, a negative one returns to the previous menu. */ void func_801A4134(void) {
    s32 menuInput;

    stepEventMenuCursor(gEventTimerSetupIndex, 13);
    menuInput = pollEventMenuInput(0);
    if (menuInput > 0) {

gEventPlayerRecordId = (*(short *) ((char *) &gEventTimerSetupIndex + 0x0)) + 1;
        M2C_FIELD(gEventTimer, s16 *, 0x160) = 0x1;

eventTimerAdd(&eventTimerBeginHighlight, 0x48E0, 1);
        eventTimerAdd(beginEventTimerHighlight, 0x48E1, 1);


        M2C_FIELD(gEventTimer, s32 *, 0) = updateEventChoiceMenu;
        return;
    }
    if (menuInput < 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x158) = 0x4800;
        M2C_FIELD(gEventTimer, s16 *, 0x15A) = 0x48FF;
*(short *) ((char *) (*(int *) ((char *) &gEventTimer + 0x0)) + 0x15e) = 14;
        M2C_FIELD(gEventTimer, s32 *, 0) = gEventMenuCallback;

    }
}
