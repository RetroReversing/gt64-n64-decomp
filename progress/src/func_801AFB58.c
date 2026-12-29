extern void func_800017B4(s32, s32);
extern void func_801AFB90(void);
extern void *gEventTimer;

void func_801AFB58(void) {
    func_800017B4(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801AFB90;
}
