#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventMenuState(void);
/**
 * Comment and folder.
 */
void func_801B3718(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventMenuState;
    }
}
