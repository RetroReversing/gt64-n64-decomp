#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike updateEventMenuConfirm (71% similar) by autopilot; 10 with the settings that one is built with: ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
extern void * gEventTimer;
extern s32 gEventMenuCallback;
extern u8 D_80162CE6[];
void gEventMenuSel(void);
void eventTimerStartEntrySlide(void);
void cancelEventMenuConfirm(void);
void eventSpriteMenuTick(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK stepMenuCursorPad1(M2C_UNK, M2C_UNK);            /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */

extern short gEventMachineSettings;
extern char gEventTimerDescTable[];
/* Polls the event menu for input. A positive result latches the selection and moves the timer to its confirm callback; a negative result opens the description sprite menu. */ void func_801AA22C(void) {
    s32 temp_v0;

    stepMenuCursorPad1(D_80162CE6, 1);
    temp_v0 = pollEventMenuInput(1);
    if (temp_v0 > 0) {



*(short *) ((char *) &gEventMenuSel + 0x18) = (*(short *) ((char *) &gEventMenuSel + 0x18)) | 2;


gEventMachineSettings = *(short *) ((char *) &D_80162CE6 + 0x0);
        M2C_FIELD(gEventTimer, s16 *, 0x160) = 0x2;
        M2C_FIELD(gEventTimer, s32 *, 0) = cancelEventMenuConfirm;
    } else if (temp_v0 < 0) {


*(int *) ((char *) (*(int *) ((char *) &gEventTimer + 0x0)) + 0x108) = &gEventTimerDescTable;
addEventTimerRange(0x4B90, 0x4B9F);
        M2C_FIELD(gEventTimer, s32 *, 0) = eventSpriteMenuTick;


    }
eventTimerCameraTick();
}
