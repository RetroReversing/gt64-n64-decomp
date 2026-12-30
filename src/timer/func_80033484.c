#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char gPadSnapshot[];

/* Copies one controller's button word from the pad snapshot (6 bytes per port) into the state's buttons field at offset 0x10. */ void func_80033484(void *state, s32 port) {
    s32 padOffset;
    padOffset = port * 6;
    *(u16 *) ((char *) state + 0x10) = *(u16 *) (gPadSnapshot + padOffset);
}

