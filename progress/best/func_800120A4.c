extern void *D_800DB5D0;
extern s16 D_8016090E;
extern void func_8000172C(void);
extern void func_80011D94(void);

void func_800120A4(void) {
    s32 var_a0;
    u8 *var_v1;
    u8 *var_v0;

    var_a0 = D_8016090E;
    var_v1 = D_800DB5D0;
    var_v0 = var_v1 + 0x120;
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    if ((var_a0 & 7) == 0) {
        if (*(u16 *)var_v0 == 4) {
            *(void **)var_v1 = func_8000172C;
            return;
        }
        *(void **)var_v1 = func_80011D94;
    }
}
