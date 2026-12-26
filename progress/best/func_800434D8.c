/* its saved C fitted to the target by autopilot */
extern s32 func_80045A1C();
extern char D_80199FF0[];

s16 func_800434D8(s32 arg0) {
    s16 shift = arg0;
    s32 var_s3;
    s32 temp_a0;
    s32 temp_t2;
    s32 var_s1;
    u8 temp_t1;
    u8 temp_t9;
    void *temp_s0;
    void *temp_v1;

    var_s3 = 0;
    var_s1 = 0;
    do {
        temp_v1 = D_80199FF0 + (var_s1 * 2);
        temp_s0 = D_80199FF0 + (var_s1 * 4);
        if (*(s16 *)((s8 *)temp_v1 + 0x30) == 0xFF) {
            temp_t1 = *(u8 *)((s8 *)temp_s0 + 0x10);

            temp_t9 = (temp_t1 & ~(1 << shift) & 0x7F) | (temp_t1 & 0xFF80);
            *(u8 *)((s8 *)temp_s0 + 0x10) = temp_t9;
            if (!(temp_t9 & 0x7F)) {
                *(s32 *)((s8 *)temp_s0 + 0x10) = 0;
                *(s16 *)((s8 *)temp_v1 + 0x30) = 0;
                temp_a0 = *(s32 *)((s8 *)temp_s0 + 0x40);
                if (temp_a0 != 0) {
                    func_80045A1C(temp_a0, 0);
                    *(s32 *)((s8 *)temp_s0 + 0x40) = 0;
                }
            }
        }
        temp_t2 = (var_s1 + 1) & 0xFFFF;
        var_s1 = temp_t2;
    } while (temp_t2 < 8);
    return (s16)var_s3;
}
