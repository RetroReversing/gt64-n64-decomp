/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern s8 D_800E8834;
extern s8 D_800E8835;
extern u16 D_800E8880;
extern s16 D_800E8888;
extern void func_800029F8(void);
extern void func_80002B5C(void);
extern void func_80002C30(void);
extern void func_80002E74(void);
extern void func_80002EE8(void);

void func_80002A48(void) {
    s32 temp_v1;

    if (D_800E8888 == 0) {
        if (D_800E8880 != 2) {
            *(void (***)(void))D_800DB5D0 = func_80002EE8;
            return;
        }
        *(void (***)(void))D_800DB5D0 = func_80002E74;
        return;
    }
    if (D_800E8888 < 0) {
        D_800E8834 = 9;
        D_800E8835 = 0;
        temp_v1 = -D_800E8888;
        if (temp_v1 == 1 || temp_v1 == 0xB) {
            *(void (***)(void))D_800DB5D0 = func_80002B5C;
            return;
        }
        if (temp_v1 == 0xA) {
            *(void (***)(void))D_800DB5D0 = func_80002C30;
            return;
        }
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = *(s32 *)((s8 *)D_800DB5D0 + 0x1C) + 1;
        if (*(s32 *)((s8 *)D_800DB5D0 + 0x1C) < 3) {
            *(void (***)(void))D_800DB5D0 = func_800029F8;
            return;
        }

    }
}
