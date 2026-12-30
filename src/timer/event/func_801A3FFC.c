#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */


void beginEventTimerEntryMenu(void);
typedef void (*Callback)(void);
typedef struct {
    Callback callback;
    u8 pad4[0x154];
    s16 lower;
    s16 upper;
    u8 pad15C[6];
    s16 active;
} OverlayState;
extern OverlayState *gEventTimer;
extern s16 D_80162CA8;
extern u16 D_801CB102;
extern u16 D_80162CE8;
extern u16 D_80162D78;
/* When the timer is active, sets its display range and switches its callback to beginEventTimerEntryMenu. Mode 0xD also resets the two menu counters to 6. */ void func_801A3FFC(void) {
    OverlayState *timer;

    timer = gEventTimer;
    if (timer->active != 0) {
        if (D_801CB102 == 0xD) {
            D_80162CA8 = D_80162CE8 = 6;
            D_80162D78 = 0x1234;
        }
        timer->lower = 0x4500;
        gEventTimer->upper = 0x45FF;
        gEventTimer->callback = beginEventTimerEntryMenu;
    }
}

