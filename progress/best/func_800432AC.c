s32 func_80045AE4(s32, s32);
extern char D_80199FF0[];
void func_800432AC(s16 arg0, u8 arg1) {
    s32 var_v0, temp_t2;
    void *temp_v1;
    var_v0 = 0; do {
        temp_v1 = D_80199FF0 + var_v0 * 4;
        var_v0 = var_v0 + 1;
        temp_t2 = var_v0 & 0xFFFF;
        if (arg0 == ((u32)(*(u32 *)((u8 *)temp_v1 + 0x10) << 0x15) >> 0x16)) {
            s32 *hp = (s32 *)((u8 *)temp_v1 + 0x40);
            if (*hp != 0) {
                func_80045AE4(*hp, (s32)arg1 / 2);
                return;
            }
        }
        var_v0 = temp_t2;
    } while (temp_t2 < 8);
}
