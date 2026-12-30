#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void waitForEventMenuClose(void);
/* Installs waitForEventMenuClose as the event timer update callback when no fade is running. */ void func_801B8E18(void) {
    if (gFadeMode == 0) {
        *gEventTimer = waitForEventMenuClose;
    }
}
