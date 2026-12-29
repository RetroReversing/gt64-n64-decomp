/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_80093158[];
extern s32 **D_800DB5D0;
f64 func_8003741C(f64 arg0, s32 arg2, s32 arg3);
s32 func_80033CE8();
typedef struct MotionState MotionState;
void func_80034048(MotionState *state); /* matched callee */
f64 func_800374E4(f64, f64, s16, u16);              /* extern */
extern f64 D_800AB7B0;
extern f64 D_800AB7B8;
extern f64 D_800AB7C0;
extern f64 D_800AB7C8;
extern f64 D_800AB7D0;

typedef struct {
    char pad0[0x170];
    s32 m170;
} Rec_func_800338B4_D_800DB5D0;
typedef struct {
    f32 m0;
    f32 m4;
} Rec_func_800338B4_temp_v0;

void func_800338B4(void *arg0, s32 arg1) {
    f32 var_fa1;
    f32 var_fv1;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 var_fv0;
    s32 var_t0;
    s32 var_t2;
    s32 var_t5;
    s32 var_v1;
    void *temp_v0;

    temp_fv0 = M2C_FIELD(arg0, f64 *, 0x108);
    var_fa1 = (f32) M2C_FIELD(arg0, f64 *, 0x100);
    if (temp_fv0 < 0.0) {
        var_fv1 = (f32) -temp_fv0;
    }
 else {
        var_fv1 = (f32) temp_fv0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x178) == 1) {
        M2C_FIELD(arg0, s16 *, 0x178) = 2;
        var_t0 = 0;
        (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) |= 0x02000000;
        temp_fa1 = M2C_FIELD(arg0, f64 *, 0x160);
        if (D_800AB7B8 <= temp_fa1) {
            var_t0 = 1;
        }
        var_t2 = var_t0 & 0;
        if (temp_fa1 <= D_800AB7B0) {
            var_t2 = var_t0 + 1;
        }
        if (var_t2 != 0) {
            M2C_FIELD(arg0, f64 *, 0x160) = (f64) (temp_fa1 - D_800AB7C0);
            temp_fv0_2 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), temp_fa1, M2C_FIELD(arg0, s32 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
            M2C_FIELD(arg0, f64 *, 0x110) = temp_fv0_2;
            M2C_FIELD(arg0, f64 *, 0x100) = func_8003741C(temp_fv0_2, (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
*(float *) ((char *) arg0 + 0x108) = *(float *) ((char *) arg0 + 0x110);

            M2C_FIELD(arg0, f32 *, 0x10C) = *(float *) ((char *) arg0 + 0x114);
        }
 else {
            if (D_800AB7B0 < temp_fa1) {
                M2C_FIELD(arg0, f64 *, 0x160) = (f64) (temp_fa1 - D_800AB7C8);
                temp_fv0_3 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), temp_fa1, M2C_FIELD(arg0, s32 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
                M2C_FIELD(arg0, f64 *, 0x110) = temp_fv0_3;
                var_fv0 = func_8003741C(temp_fv0_3, (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
                M2C_FIELD(arg0, f64 *, 0x100) = var_fv0;
            }
 else {
                M2C_FIELD(arg0, f64 *, 0x160) = (f64) (temp_fa1 - D_800AB7D0);
                if (M2C_FIELD(arg0, f64 *, 0x160) < 0.0) {
                    M2C_FIELD(arg0, f64 *, 0x160) = 0.0;
                }
                temp_fv0_4 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
                M2C_FIELD(arg0, f64 *, 0x110) = temp_fv0_4;
                var_fv0 = func_8003741C(temp_fv0_4, (s32) M2C_FIELD(arg0, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), u16 *, 0x10));
                M2C_FIELD(arg0, f64 *, 0x100) = var_fv0;
            }

        }
        var_fa1 = (f32) M2C_FIELD(arg0, f64 *, 0x100);
    }
 else {
        var_v1 = (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170);
        if (var_v1 & 0x02000000) {
            if (var_v1 & 0x01000000) {
                if (M2C_FIELD(arg0, s16 *, 0x202) < 0) {
                    (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) (var_v1 & 0xF9FFFFFF);
                    (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) |= 0x04000000;
                    M2C_FIELD(arg0, s16 *, 0x178) = 0;
                    var_v1 = (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170);
                }
                var_t5 = var_v1 & 0xFEFFFFFF;
                goto block_30;
            }
            if ((f64) var_fv1 <= 1.0) {
                (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) (var_v1 | 0x01000000);
            }
        }
 else if (var_v1 & 0x04000000) {
            if (var_v1 & 0x01000000) {
                if (M2C_FIELD(arg0, s16 *, 0x202) > 0) {
                    (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) (var_v1 & 0xF9FFFFFF);
                    (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) |= 0x02000000;
                    M2C_FIELD(arg0, s16 *, 0x178) = 2;
                    var_v1 = (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170);
                }
                (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) = (s32) (var_v1 & 0xFEFFFFFF);
            }
 else {
                var_t5 = var_v1 | 0x01000000;
                if ((f64) var_fv1 <= 1.0) {
block_30:
                    (((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) = var_t5;
                }
            }
        }
    }
    temp_v0 = (M2C_FIELD(arg0, s32 *, 0x2D0) * 8) + D_80093158;
    if ((((Rec_func_800338B4_temp_v0 *) temp_v0)->m0) <= var_fa1) {
        if ((((Rec_func_800338B4_D_800DB5D0 *) D_800DB5D0)->m170) & 0x02000000) {
            func_80033CE8(arg0);
        }
    }
 else if ((var_fa1 <= (((Rec_func_800338B4_temp_v0 *) temp_v0)->m4)) && (M2C_FIELD(arg0, s16 *, 0x178) >= 3) && ((M2C_FIELD(arg0, s16 *, 0x204) != 0) || (M2C_FIELD(arg0, s16 *, 0x200) != 0))) {
        func_80034048(arg0);
    }
}
