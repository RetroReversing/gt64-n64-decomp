/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
void func_8000BFFC(void);
extern void func_8000DEA8(u8);
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_8015FD8C;
void func_800236FC(void);

typedef struct {
    void (*m0)(void);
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

extern Blk36 D_8008F2F4;

void func_80023584(void) {
    M2C_UNK var_a3;
    s32 *var_a2;
    s32 temp_v1;
    Blk36 durations;
    s32 temp_a0;

    if (((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m48) + (f64) (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m6C)) <= 0.0) {
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) = 0x88B8;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m48) = 0.0;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m6C) = 0.0f;
        var_a3 = 4;
        var_a2 = durations.w;
        if (D_800E884C == 4) {
            durations = D_8008F2F4;
            temp_v1 = D_8015FD8C - 9;
            if (temp_v1 != 0) {
                temp_a0 = (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m22);
                if (temp_a0 == 1) {
                    if (temp_v1 > 0) {
                        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) += var_a2[temp_v1 - 1];
                    }
 else {
                        goto block_7;
                    }
                }
 else {
block_7:
                    if ((temp_a0 == 2) && (temp_v1 < 0)) {
                        temp_v1 = -temp_v1;
                        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m1C) += var_a2[temp_v1 - 1];
                    }
                }
            }
        }
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m120) = 4;
        (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m0) = func_800236FC;
    }
    (((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m122) = (s16) ((((Rec_func_80023584_D_800DB5D0 *) D_800DB5D0)->m122) + 1);
func_8000DEA8(1);

    func_8000BFFC();
}
