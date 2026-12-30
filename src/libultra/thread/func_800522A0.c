#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800761E0 in WORLD DRIVER CHAMP (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A47C0 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80313A00 in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010B250 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800023B0 in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008A890 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D8D0 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CA2B0 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80104D40 in Jeremy McGrath Super (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD90 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004150 in The Legend of Zelda: Ocarina of Time – Master Quest (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004720 in THE LEGEND OF ZELDA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1AB0 in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010C980 in South Park: Chef's L (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FCE0 in ZELDA MAJORA'S MASK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80136E00 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE30 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0A40 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800287A0 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80147220 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0080 in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018A30 in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D850 in INDY RACING 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B210 in YOSHI STORY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030C40 in HYBRID HEAVEN USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B780 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C8D70 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF70 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C030 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA0 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
extern void *__osRunningThread;

/* Returns the priority of the given thread, or of the running thread when thread is NULL. */ s32 func_800522A0(void *thread) {
    if (thread == NULL) {
        thread = __osRunningThread;
    }
    return *(s32 *)((s8 *)thread + 4);
}
