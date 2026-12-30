#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void setForceCenterPan(u16);

/* Passes the event timer's pan value on to the audio system's forced-center pan. */
void func_80043238(s16 pan) {
    setForceCenterPan((u16)pan);
}

