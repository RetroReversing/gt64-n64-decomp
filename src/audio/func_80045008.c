#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80012510 in Knockout Kings 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 p[0xBD]; u8 b9; } O;
u8 musRandomRange(u8, u8 *, O *);
/* Audio command: stores a random value in the voice's byte at 0xEF, drawn from range plus an offset byte, and returns the advanced cursor. */ u8 *func_80045008(O *voice, u8 *cursor) {
    u8 range = *cursor++;
    (*(u8 *)((char *)voice + 0xEF)) = musRandomRange(range, cursor, voice);
    (*(u8 *)((char *)voice + 0xEF)) += *cursor++;
    return cursor;
}

