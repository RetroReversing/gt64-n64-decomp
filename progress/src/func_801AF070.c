extern s32 gEventTimer;
extern s16 D_800E8882;
void func_800017B4(s32, s32);
void func_801AF0B0(void);

void func_801AF070(void) {
    D_800E8882 = 0;
    func_800017B4(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801AF0B0;
}
