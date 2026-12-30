#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventOptionChoice(void);
/* Installs updateEventOptionChoice as the event timer update callback when no fade is running. */ void func_801B2FEC(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventOptionChoice;
    }
}
