/* identical to func_8006D924 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80205204 in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
} Blk80205204;

extern Blk80205204 gAudioDmaState;
extern s32 gAudioDmaBufs;
extern s32 audioDmaGetBuffer;

s32 *initAudioDmaList(s32 **arg0)
{
    if (gAudioDmaState.flag == 0) {
        gAudioDmaState.a = 0;
        gAudioDmaState.b = gAudioDmaBufs;
        gAudioDmaState.flag = 1;
    }
    *arg0 = (s32 *)&gAudioDmaState;
    return &audioDmaGetBuffer;
}
