typedef void (*MenuCallbackE3E0)(void);
typedef struct MenuOwnerE3E0 { MenuCallbackE3E0 callback; } MenuOwnerE3E0;
extern MenuOwnerE3E0 *D_800DB5D0;
extern s16 D_80162D7C;
extern s16 D_80162D7A;
extern s16 D_800E884C;
void *func_800015C0(s32, u32, s32);
void func_801B320C(void);
void *func_801B48A4(void);
void func_801AE460(void);

void func_801AE3E0(void) {
    s16 mode;

    D_80162D7C = 0;
    mode = D_800E884C;
    D_80162D7A = 5;
    if (mode == 1) {
        func_800015C0((s32)func_801B320C, 0x4001, 1);
    } else {
        func_800015C0((s32)func_801B48A4, 0x4001, 1);
    }
    D_800DB5D0->callback = func_801AE460;
}
