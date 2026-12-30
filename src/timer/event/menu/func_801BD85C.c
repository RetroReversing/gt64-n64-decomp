#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void waitEventMenuInputForFreeFade(void);
/* Installs waitEventMenuInputForFreeFade as the event timer update callback when no fade is running. */ void func_801BD85C(void) {
    if (gFadeMode == 0) {
        *gEventTimer = waitEventMenuInputForFreeFade;
    }
}
