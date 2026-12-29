extern void *gEventTimer;
extern u16 D_8015FD72;
extern s32 gSplitHistory;
extern s32 func_800229D4;
s32 func_800015C0(s32 *, s32, s32);

void func_800191EC(s32 arg0, s32 arg1) {
    (&gSplitHistory)[arg0] = arg1;
    *(s16 *)((u8 *)gEventTimer + 0x156) = arg0;
    if (D_8015FD72 == 0) {
        func_800015C0(&func_800229D4, 0x1801, 1);
    }
}
