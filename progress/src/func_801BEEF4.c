extern u16 D_800DB24A;
extern s32 *gEventTimer;
extern void func_801BEF3C(void);
void func_801BEEF4(void) {
    gEventTimer[7] = gEventTimer[7] - D_800DB24A;
    if (gEventTimer[7] <= 0) {
        *gEventTimer = (s32)&func_801BEF3C;
    }
}
