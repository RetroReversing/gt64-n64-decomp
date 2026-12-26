s32 func_80028604();
s32 func_80031B90();
extern void *D_800DB5D0;
extern char D_80162670[];
extern char D_801626B0[];
extern void *D_80162750;
extern char D_80162758[];
extern s32 func_8002A26C;

void func_8002A158(void) {
    u16 temp_t0;
    u8 temp_a2;
    s32 temp_t1;
    s32 var_a0;
    s32 var_a1;
    char *var_v0;
    char *var_v1;
    char *var_a3;

    temp_t0 = *(u16 *)((s8 *)D_800DB5D0 + 0x22);
    temp_a2 = *(u8 *)((s8 *)(*(s32 **)&D_80162750)[4] + temp_t0 - 1);
    temp_t1 = *(u8 *)((s8 *)(*(s32 **)&D_80162750)[3] + temp_t0 - 1) - 4;
    var_a1 = 0;
    var_a0 = 0;
    if (temp_t1 < (s32) temp_a2) {
        var_v1 = D_80162670 + temp_t1;
        var_v0 = D_801626B0 + temp_t1;
        var_a3 = D_801626B0 + temp_a2;
        do {
            var_a0 |= *var_v1;
            var_a1 |= *var_v0;
            var_v0++;
            var_v1++;
        } while (var_v0 < var_a3);
    }
    if (!(var_a0 & (0xFF << temp_t0)) && !(var_a1 & ((1 << (temp_t0 + 0x1F)) - 1))) {
        *(s32 **)D_800DB5D0 = &func_8002A26C;
    }
    func_80028604((temp_t0 * 0xA8) - 0xA8 + D_80162758, func_80031B90((s16) temp_t0, var_a1, temp_a2, var_a3));
}
