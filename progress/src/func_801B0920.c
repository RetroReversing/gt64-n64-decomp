extern s32 gEventTimer;
void func_801B0958(void);

void func_801B0920(void) {
    func_800017B4(0x4010, 0x47FF);
    *(void **)gEventTimer = func_801B0958;
}
