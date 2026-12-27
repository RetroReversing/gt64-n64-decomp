#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800AADC0;
extern const char D_800AAAB0[];
int sprintf(char *, const char *, ...);

void func_80021880(u32 milliseconds, char *destination) {
    f64 elapsed;
    f64 millisecondsPerMinute;
    u32 minutes;
    u32 seconds;

    elapsed = (f64)milliseconds;
    millisecondsPerMinute = D_800AADC0;
    

    minutes = (u32)(elapsed / millisecondsPerMinute);
    milliseconds = (u32)(elapsed - (f64)minutes * millisecondsPerMinute);
    seconds = milliseconds / 1000u;
    milliseconds -= seconds * 1000u;
    sprintf(destination, D_800AAAB0, (s32)minutes, (s32)seconds, (s32)milliseconds);
}

