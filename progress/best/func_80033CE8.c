/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

f64 func_8003741C(f64, s16, u16);                   /* extern */
f64 func_800374E4(f64, f64, s16, u16);              /* extern */
extern f64 D_800AB7E4;
extern f64 D_800AB7E4;
extern f64 D_800AB7E8;
extern f64 D_800AB7F0;
extern f64 D_800AB7F8;
extern f64 D_800AB800;
extern f64 D_800AB808;

extern float D_800AB7DC;
extern float D_800AB7E0;
void func_80033CE8(void *arg0) {
char *__repair_addr;

    f32 temp_fv0_5;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_6;
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_2;
    s16 temp_v0;
    s32 var_t7;
    s32 var_t9;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x178);
    if (temp_v0 == 1) {
        M2C_FIELD(arg0, s16 *, 0x178) = 2;
        temp_fa1 = M2C_FIELD(arg0, f64 *, 0x160);
        var_t7 = 0;

            var_t7 = 1;
        
        var_t9 = var_t7 & 0;
        if (temp_fa1 <= D_800AB7E4) {
            var_t9 = var_t7 & 1;
        }
        if (var_t9 != 0) {
            if (M2C_FIELD(arg0, f64 *, 0x100) <= temp_fa1) {

__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0));

                temp_fv0 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), temp_fa1, temp_v0, *(unsigned short *) ((char *) __repair_addr + 0x10));


                M2C_FIELD(arg0, f32 *, 0x108) = *(float *) ((char *) arg0 + 0x110);
                M2C_FIELD(arg0, f32 *, 0x10C) = *(float *) ((char *) arg0 + 0x114);
            }
        }
 else {
            if (D_800AB7E4 < temp_fa1) {

                temp_fv0_2 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), temp_fa1, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));
*(float *) ((char *) arg0 + 0x164) = (*(float *) ((char *) arg0 + 0x164)) - (*(float *) &D_800AB7F0);
*(float *) ((char *) arg0 + 0x160) = D_800AB7E0;
*(float *) ((char *) arg0 + 0x160) = D_800AB7E4;

*(float *) ((char *) arg0 + 0x160) = temp_fv0_2;
                var_fv0 = func_8003741C(temp_fv0_2, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));

            }
 else {

if (D_800AB7DC < (*(float *) ((char *) arg0 + 0x164))) {
                if (M2C_FIELD(arg0, f64 *, 0x160) < 0.0) {

                }
                temp_fv0_3 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));

                var_fv0 = func_8003741C(temp_fv0_3, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));

}
            }
            goto block_27;
        }
    }
 else if (temp_v0 == 0) {
        temp_fv0_4 = M2C_FIELD(arg0, f64 *, 0x158);
        if (temp_fv0_4 < 0.0) {
            var_fv1 = -temp_fv0_4;
        }
 else {
            var_fv1 = temp_fv0_4;
        }
        if (var_fv1 <= 1.0) {
*(short *) ((char *) arg0 + 0x178) = 1;
        }
    }
 else if (temp_v0 < 7) {
        temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x184);
        temp_fa0 = M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x108));
        M2C_FIELD(arg0, s16 *, 0x178) = (s16) (temp_v0 + 1);
        M2C_FIELD(arg0, f32 *, 0x184) = (M2C_FIELD(arg0, f32 *, 0x184)) * 0.0f;

        if (M2C_BITWISE(f64, temp_fv0_5) < temp_fa0) {
            var_fv1_2 = -(M2C_BITWISE(f64, temp_fv0_5) - temp_fa0);
        }
 else {
            var_fv1_2 = M2C_BITWISE(f64, temp_fv0_5) - temp_fa0;
        }
        if (var_fv1_2 > 60.0) {

            if (M2C_FIELD(arg0, f64 *, 0x160) < D_800AB800) {

            }
            temp_fv0_6 = func_800374E4(M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, f64 *, 0x160), M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));

            var_fv0 = func_8003741C(temp_fv0_6, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));

block_27:
*(float *) ((char *) arg0 + 0x104) = M2C_BITWISE(f32, var_fv0);
        }
    }
}
