#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_8006D924 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80205204 in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
} Blk80205204;

extern Blk80205204 D_8019E960;
extern s32 D_8019E99C;
extern s32 func_80047D20;

s32 *initAudioDmaList(s32 **arg0)
{
    if (D_8019E960.flag == 0) {
        D_8019E960.a = 0;
        D_8019E960.b = D_8019E99C;
        D_8019E960.flag = 1;
    }
    *arg0 = (s32 *)&D_8019E960;
    return &func_80047D20;
}
