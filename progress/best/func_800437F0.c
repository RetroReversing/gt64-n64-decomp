/* its saved C fitted to the target by autopilot */
s32 func_80042780(s32, s32, s16, s32);
s32 func_80045A1C(s32, s32, s16);
s32 func_80045AE4(s32, s16);
extern s32 D_80095A54;
extern s32 D_80095A64;
extern f64 D_800AD530;
extern f64 D_800AD538;
extern s16 D_800E884C;
extern s32 D_80199FF0;
extern s32 D_8019A04C;
extern s16 D_8019A088;

void func_800437F0(f32 arg0, s16 arg1, s16 arg2) {
    s16 sp26;
    f64 temp_fv0;
    s16 var_s0;
    s32 var_a0;

    var_s0 = arg1;
    if ((D_800E884C != 4) && (D_8019A088 == 0)) {
        if ((u32) var_s0 >= 7U) {
            var_s0 = 0;
        }
        temp_fv0 = (f64) arg0;
        if ((temp_fv0 > 0.0) && (temp_fv0 < D_800AD530)) {
            sp26 = 0x69 - (s32) (temp_fv0 * D_800AD538);
        }
 else {
            sp26 = 0;
        }
        if ((*(s16 *)((u8 *)&D_80095A64 + var_s0 * 2) == *(s16 *)((u8 *)&D_80095A64 + arg2 * 2)) || ((double) arg0) > 0.0f) {
            var_s0 = 6;
        }
        if (var_s0 != *(s16 *)&D_80199FF0) {
            if (*(s32 *)((u8 *)&D_80199FF0 + 0x5C) != 0) {
                func_80045A1C(*(s32 *)((u8 *)&D_80199FF0 + 0x5C), 0, arg2);
            }
            *(s16 *)((u8 *)&D_80199FF0 + 0x3E) = 0;
            *(u8 *)((u8 *)&D_80199FF0 + 0x2C) = (u8) (*(u8 *)((u8 *)&D_80199FF0 + 0x2C) & 0xFF80);
            *(s32 *)((u8 *)&D_80199FF0 + 0x2C) = 0;
            *(s32 *)((u8 *)&D_80199FF0 + 0x5C) = 0;
            *(s16 *)&D_80199FF0 = var_s0;
        }
        var_a0 = *(s32 *)((u8 *)&D_80199FF0 + 0x5C);
        if (var_a0 == 0) {
            func_80042780(7, 4, *(s16 *)((u8 *)&D_80095A54 + var_s0 * 2), 0x80);
            var_a0 = D_8019A04C;
        }
        if (var_a0 != 0) {

        }
    }
}
