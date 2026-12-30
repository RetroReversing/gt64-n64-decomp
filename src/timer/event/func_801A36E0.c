#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void * gEventTimer;
extern s32 gEventMenuCallback;
extern u8 D_80162CA4[];
void beginEventTimerReverseSlide(void);
void eventTimerStartEntrySlide(void);
void beginEventStartPrompt(void);
void beginEventTimerEntryMenu(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK moveMenuCursor(M2C_UNK, M2C_UNK);            /* extern */
s32 pollEventMenuInput(M2C_UNK);                         /* extern */

/* Polls the event menu once. On confirm it sets up the slide-in and moves to the confirm callback; on cancel it sets the slide-out and returns to the previous state. */ void func_801A36E0(void) {
    s32 menuResult;

    moveMenuCursor(D_80162CA4, 1);
    menuResult = pollEventMenuInput(0);
    if (menuResult > 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x158) = 0x4300;
        M2C_FIELD(gEventTimer, s16 *, 0x15A) = 0x43FF;
        gEventMenuCallback = beginEventTimerReverseSlide;
        eventTimerAdd(eventTimerStartEntrySlide, 0x4080, 1);
        M2C_FIELD(gEventTimer, s16 *, 0x154) = 1;
        M2C_FIELD(gEventTimer, s16 *, 0x156) = 0x12E;
        M2C_FIELD(gEventTimer, s32 *, 0) = beginEventStartPrompt;
        return;
    }
    if (menuResult < 0) {
        M2C_FIELD(gEventTimer, s16 *, 0x158) = 0x4300;
        M2C_FIELD(gEventTimer, s16 *, 0x15A) = 0x43FF;
        M2C_FIELD(gEventTimer, s32 *, 0) = beginEventTimerEntryMenu;
    }
}
