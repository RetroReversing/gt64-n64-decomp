/* its saved C fitted to the target by autopilot */
extern s16 D_8015FD98;
extern s8 D_80162CA0[];
extern s8 D_80162CB0[];
extern void *D_800DB5D0;
void func_80001854(void *, void *);
void func_801A2610(void *, u8);
s32 func_801A27B8(s32);
void func_800017B4(s32, s32);

extern char func_801A4360[];
extern char func_801A48E8[];
extern char func_801A55AC[];
extern char func_801A445C[];
extern char func_801A4520[];
extern char func_801A4134[];
extern int D_80162D14;
void func_801A4218(void) {
    s16 temp_v0_2;
    s32 temp_v0;

    func_801A2610(&D_80162CB0, 1);
    temp_v0 = func_801A27B8(0);
    if (temp_v0 > 0) {
        *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x158) = 0x4800;
        *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x15A) = 0x48FF;
        *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x15E) = 0xE;
        *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x160) = 2;
        *(s32 *)((s8 *)*(void **)&D_800DB5D0 + 0x1C) = 0x3C;
        D_8015FD98 = *(s16 *)(D_80162CA0 + 0x10);
        temp_v0_2 = *(s16 *)D_80162CA0;
        if (temp_v0_2 == 0) {
            func_80001854(&func_801A4360, &func_801A48E8);
            return;
        }
        if (temp_v0_2 == 2 && *(s16 *)(D_80162CA0 + 6) != 1) {
            func_80001854(&func_801A4360, &func_801A55AC);
            return;
        }
D_80162D14 = &func_801A445C;
        func_80001854(&func_801A4360, &func_801A4520);
        return;
    }
    if (temp_v0 < 0) {
        *(s16 *)((s8 *)*(void **)&D_800DB5D0 + 0x160) = 0;
        func_800017B4(0x48E0, 0x48EF);
        *(void **)*(void **)&D_800DB5D0 = &func_801A4134;
    }
}
