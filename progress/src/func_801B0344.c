extern void func_800017B4(s32, s32);
extern void func_801B037C(void);
extern void *gEventTimer;

void func_801B0344(void) {
    func_800017B4(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801B037C;
}
