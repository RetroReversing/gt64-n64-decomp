/* fitted from the matched look-alike func_80013308 (98% similar) by autopilot */
/* adapted from similar verified C in func_80013014 (matched), with its names changed by decompdecomp */
typedef struct { char b[20]; s16 h; } Blk;
void sprintf(char *, const char *);
s32 func_800015C0(void *, s32, s32);
void func_8002C998(s32);
void func_8003DCA8(void);
void func_80013B54(void);
void func_80031BD4(void);
extern u8 *gEventTimer;
extern char D_8015FD98[];
extern char D_8015FDC8[];
extern void *gEventTimers;
extern char D_800AA750[];

void func_8001320C(void)
{
    *(s16 *)(gEventTimer + 0x22) = 1;
    sprintf(gEventTimer + 0x26, D_800AA750);
    func_800015C0(&func_80013B54, (*(s32 *)(gEventTimer + 0x10) & 0xF) + 0x10E0, 1);
    *(Blk *)D_8015FDC8 = *(Blk *)D_8015FD98;
    gEventTimers = gEventTimer;
    func_8003DCA8();
    func_8002C998(0);
    *(void **)gEventTimer = (void *)func_80031BD4;
}
