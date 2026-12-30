#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80012510 in Knockout Kings 2000 (matched), with its names changed by decompdecomp */
typedef struct { u8 p[0xBD]; u8 b9; } O;
u8 musRandomRange(u8, u8 *, O *);
/* Sound-script command: stores a random value below the range byte, plus the next script byte, in the channel's 0xF2 field. */ u8 *func_80045058(O *channel, u8 *script) {
    u8 range = *script++;
    (*(u8 *)((char *)channel + 0xF2)) = musRandomRange(range, script, channel);
    (*(u8 *)((char *)channel + 0xF2)) += *script++;
    return script;
}

