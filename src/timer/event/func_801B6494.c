#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern void func_801B6394(void);

/* Clears the event timer's hold field at +0x22, then runs the follow-up step func_801B6394. */ void func_801B6494(void) {
    *(s16 *)(gEventTimer + 0x22) = 0;
    func_801B6394();
}
