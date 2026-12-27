/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
extern u8 D_80199FF0[];
s32 func_80045AE4();
s32 func_80045CB0();
typedef struct {
    char pad0[0x60];
    u32 m60;
} Rec_func_800433C8_temp_a2;
typedef struct {
    char pad0[0x2];
    u8 m2;
    char pad3[0xD];
    s32 m10;
    char pad14[0x4];
    u8 m18;
    u8 m19;
} Rec_func_800433C8_var_v0;

void func_800433C8(s16 arg0, s32 arg1) {
    void *sp1C;
    s32 temp_v1_2;
    u8 temp_t3;
    u8 temp_t7;
    u8 temp_v1;
    u8 temp_v1_3;
    u8 *temp_a2;
    void *var_v0;

    temp_a2 = (arg0 * 0x1C) + D_80199FF0;
    if (((u32) (((Rec_func_800433C8_temp_a2 *) temp_a2)->m60) >> 0x1F) != 0) {
        var_v0 = temp_a2 + 0x60;
        if ((arg1 & 0xFF) == 1) {
            var_v0 = temp_a2 + 0x60;
            temp_v1 = (((Rec_func_800433C8_var_v0 *) var_v0)->m18);
            temp_t3 = temp_v1 - 0x10;
            if (temp_v1 != 1) {
                temp_v1_2 = temp_t3 & 0xFF;
                (((Rec_func_800433C8_var_v0 *) var_v0)->m19) -= 2;
                (((Rec_func_800433C8_var_v0 *) var_v0)->m18) = temp_t3;
                if ((temp_v1_2 < 2) || (temp_v1_2 >= 0x80)) {
                    (((Rec_func_800433C8_var_v0 *) var_v0)->m18) = 1U;
                    (((Rec_func_800433C8_var_v0 *) var_v0)->m19) = 0U;
                }
                goto block_9;
            }
        } else {
            temp_v1_3 = (((Rec_func_800433C8_var_v0 *) var_v0)->m18);
            temp_t7 = temp_v1_3 + 0x10;
            if (temp_v1_3 != 0x7F) {
                (((Rec_func_800433C8_var_v0 *) var_v0)->m19) += 2;
                (((Rec_func_800433C8_var_v0 *) var_v0)->m18) = temp_t7;
                if ((temp_t7 & 0xFF) >= 0x7F) {
                    (((Rec_func_800433C8_var_v0 *) var_v0)->m19) = 0x10U;
                    (((Rec_func_800433C8_var_v0 *) var_v0)->m18) = 0x7FU;
                }
block_9:
                sp1C = var_v0;
                func_80045AE4((((Rec_func_800433C8_var_v0 *) var_v0)->m10), (((Rec_func_800433C8_var_v0 *) var_v0)->m19) + (((Rec_func_800433C8_var_v0 *) var_v0)->m2));
                func_80045CB0((((Rec_func_800433C8_var_v0 *) var_v0)->m10), (((Rec_func_800433C8_var_v0 *) var_v0)->m18));
            }
        }
    }
}
