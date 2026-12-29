/* adapted from similar verified C in func_80013014 (matched), with its names changed by decompdecomp */
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 eventTimerAdd(void *, s32, s32);
void func_8002C998(s32);
void func_8003DCA8(void);
void eventTimerInitReplayControl(void);
void updateEventActor(void);
extern u8 *gEventTimer;
extern char D_8015FDAE[];
extern char D_8015FDDE[];
extern void *D_801608E4;
extern char D_800AA760[];

void func_80013308(void)
{
    *(s16 *)(gEventTimer + 0x22) = 2;
    sprintf(gEventTimer + 0x26, D_800AA760);
    eventTimerAdd(&eventTimerInitReplayControl, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)D_8015FDDE = *(Blk *)D_8015FDAE;
    D_801608E4 = gEventTimer;
    func_8003DCA8();
    func_8002C998(1);
    *(void **)gEventTimer = (void *)updateEventActor;
}
