#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void confirmEventMenuClose(void);
/* Once the screen has finished fading (gFadeMode is 0), sets the event timer's callback to confirmEventMenuClose. */ void func_801B9F34(void) {
    if (gFadeMode == 0) {
        *gEventTimer = confirmEventMenuClose;
    }
}
