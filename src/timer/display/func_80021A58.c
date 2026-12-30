#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char gBlankTimeText[];
extern void formatTimeMs(s32, s32);
extern s32 sprintf(char *, char *);

/* Writes a race time into text as minutes'seconds"ms, or the blank placeholder when timeMs is 0. */ void func_80021A58(s32 timeMs, s32 text) {
    if (timeMs == 0) {
        sprintf((char *)text, gBlankTimeText);
        return;
    }
    formatTimeMs(timeMs, text);
}
