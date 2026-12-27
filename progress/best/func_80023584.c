/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
extern M2C_UNK func_8000BFFC();
extern M2C_UNK func_8000DEA8(M2C_UNK, M2C_UNK **, s32 *, M2C_UNK);
extern s32 D_8008F2F4[9];
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_8015FD8C;
extern M2C_UNK func_800236FC;

typedef struct {
    void *m0;
    char pad4[0x18];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
    char pad24[0x24];
    f64 m48;
    char pad50[0x1C];
    f32 m6C;
    char pad70[0xB0];
    s16 m120;
    s16 m122;
} Rec_func_80023584_D_800DB5D0;

typedef struct {
    s32 w[9];
} Blk36;

void func_80023584(s32 *arg2, M2C_UNK arg3) {
    s32 sp20[9];
    M2C_UNK var_a3;
    s32 *var_a2;
    s32 temp_v1;
    u16 temp_a0;

    var_a2 = arg2;
    var_a3 = arg3;
    if (((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m48) + (f64) (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m6C)) <= 0.0) {
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) = 0x88B8;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m48) = 0.0;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m6C) = 0.0f;
        var_a3 = 4;
        var_a2 = &sp20[0];
        if (D_800E884C == 4) {
            *(Blk36 *) var_a2 = *(Blk36 *) &D_8008F2F4[0];
            temp_v1 = D_8015FD8C - 9;
            if (temp_v1 != 0) {
                temp_a0 = (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m22);
                if (temp_a0 == 1) {
                    if (temp_v1 > 0) {
                        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) = (s32) ((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) + M2C_FIELD(&var_a2[temp_v1], s32 *, -4));
                    }
 else {
                        goto block_7;
                    }
                }
 else {
block_7:
                    if ((temp_a0 == 2) && (temp_v1 < 0)) {
                        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) = (s32) ((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) + M2C_FIELD(&var_a2[-temp_v1], s32 *, -4));
                    }
                }
            }
        }
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m120) = 4;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m0) = &func_800236FC;
    }
    (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m122) = (s16) ((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m122) + 1);
func_8000BFFC();

    func_8000BFFC();
}
