/* its saved C fitted to the target by autopilot */
void *func_80031B90();
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_800E884C;
extern char D_800F1396[];
extern char D_8019A2E0[];
extern s32 func_8000172C;

void func_80044138(void) {
    u16 temp_v1;
    u8 *temp_v1_2;
    void *temp_a2;
    void *temp_t6;
    void *temp_v0;

    temp_t6 = *(void **)(D_800DB5D0 + 0xC);
    D_800DB5D4 = temp_t6;
    temp_v1 = *(u16 *)((u8 *)temp_t6 + 0x22);
    if (((s32) temp_v1 >= 5) || (D_800E884C == 8) || (D_800E884C == 9) || (D_800E884C == 0xA)) {
        *(void **)D_800DB5D0 = &func_8000172C;
        return;
    }
    *(s16 *)(D_800DB5D0 + 0x22) = *(s16 *)(D_800F1396 + (temp_v1 * 2));
    temp_a2 = D_800DB5D0 + 0x120;
    temp_v0 = func_80031B90(*(s16 *)((u8 *)D_800DB5D4 + 0x22), D_800DB5D0, temp_a2, &D_800DB5D4);
    *(void **)(D_800DB5D0 + 0x120) = temp_v0;
    *(s32 *)((u8 *)temp_a2 + 4) = *(s32 *)((u8 *)temp_v0 + 0x3E8) + 0x18;
    temp_v1_2 = ((u16) *(s16 *)(D_800DB5D0 + 0x22) * 0x18) + D_8019A2E0;
    *temp_v1_2 &= 0xFFF0;
    if (*(void **)(D_800DB5D0 + 0x120) != 0) {
        *(void **)D_800DB5D0 = &(*(s32 *) &D_8019A2E0);
        return;
    }
    *(void **)D_800DB5D0 = &func_8000172C;
}
