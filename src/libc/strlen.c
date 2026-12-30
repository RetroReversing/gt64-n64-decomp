#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800864FC in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F02C in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in CONKER BFD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2D1C in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E2C3C in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A86C in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013ACC in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007401C in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in Beetle Adventure Rac (local match library) (matched), with its names changed by decompdecomp */
/* identical to strlen in 1080-decomp (matched), with its names changed by decompdecomp */
/* Returns the length of a NUL-terminated string. */ int strlen(char *str) {
    char *end = str;
    if (*end != 0) {
        do {
            end++;
        } while (*end != 0);
    }
    return end - str;
}

