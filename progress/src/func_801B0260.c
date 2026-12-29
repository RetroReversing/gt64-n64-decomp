typedef void (*Callback0260)(void);
extern void *gEventTimer;
extern s16 D_8015FC0C;
extern s16 D_801CB118;
extern u16 D_800E884E;
extern void func_801AE568(void);
extern void func_801B0344(void);
extern void func_801AE520(void);
extern void func_801AE3A8(void);
extern void func_801B0004(void);
extern void func_801AE498(void);
extern void func_801AE4DC(void);
extern void func_80001854(s32, s32);

void func_801B0260(void) {
    func_801AE568();
    if (D_8015FC0C == -4) {
        switch (*(u16 *)&D_801CB118) {
        case 0:
            *(s32 *)gEventTimer = (s32)func_801B0344;
            break;
        case 1:
            D_800E884E = 3;
            *(s32 *)gEventTimer = (s32)func_801AE520;
            break;
        case 2:
            func_80001854((s32)func_801AE3A8, (s32)func_801B0004);
            break;
        case 3:
            *(s32 *)gEventTimer = (s32)func_801AE498;
            break;
        case 4:
            *(s32 *)gEventTimer = (s32)func_801AE4DC;
            break;
        }
    }
}
