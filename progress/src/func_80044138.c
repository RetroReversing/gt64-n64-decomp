typedef void (*StateFunc)(void);

extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern s16 D_800E884C;
extern char D_8019A2E0[];
extern s16 D_800F1396[];
void *func_80031B90(s16);
void func_8000172C(void);
void func_80044240(void);

void func_80044138(void) {
    void **sp1C;
    u16 temp_v1;
    void *temp_v0;

    D_800DB5D4 = *(u8 **)(D_800DB5D0 + 0xC);
    temp_v1 = *(u16 *)(D_800DB5D4 + 0x22);
    if ((s32)temp_v1 >= 5 || D_800E884C == 8 || D_800E884C == 9 || D_800E884C == 0xA) {
        *(StateFunc *)D_800DB5D0 = func_8000172C;
        return;
    }
    *(s16 *)(D_800DB5D0 + 0x22) = D_800F1396[temp_v1];
    sp1C = (void **)(D_800DB5D0 + 0x120);
    temp_v0 = func_80031B90(*(s16 *)(D_800DB5D4 + 0x22));
    *sp1C = temp_v0;
    *(s32 *)((u8 *)sp1C + 4) = *(s32 *)((u8 *)temp_v0 + 0x3E8) + 0x18;
    D_8019A2E0[(u16)*(s16 *)(D_800DB5D0 + 0x22) * 0x18] &= 0xFFF0;
    if (*sp1C != NULL) {
        *(StateFunc *)D_800DB5D0 = func_80044240;
        return;
    }
    *(StateFunc *)D_800DB5D0 = func_8000172C;
}
