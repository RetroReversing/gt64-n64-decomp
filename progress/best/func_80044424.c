extern s16 D_800F1398[];
extern s32 D_8019A0A0[];
extern char D_8019A0B0[];

s32 func_80044424(s32 arg0, void **arg1) {
    s16 temp_a0;

    temp_a0 = D_800F1398[(s16)arg0];
    *arg1 = D_8019A0B0 + temp_a0 * 0x68;
    return D_8019A0A0[temp_a0];
}
