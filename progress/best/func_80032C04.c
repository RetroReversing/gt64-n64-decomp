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

f64 func_8002FBE0(f64, f64); /* matched callee */
void func_800326EC(void); /* matched callee */
void func_80034A10(void **, f32, s32, s32); /* matched callee */
f32 func_8004FD40(f32); /* matched callee */
void **func_80031B90(s16);                          /* extern */
M2C_UNK func_80032598(void **);                     /* extern */
M2C_UNK func_8003AC24(void **);                     /* extern */
M2C_UNK func_8003B930(void **);                     /* extern */
M2C_UNK func_8003CCCC(void **, M2C_UNK);            /* extern */
M2C_UNK func_8003CF70(void **);                     /* extern */
extern f64 D_800AB740;
extern void *D_800DB5D0;
extern void *D_80160900;
extern M2C_UNK D_801608E0;

void func_80032C04(void) {
    void *sp5C;
    f64 temp_fs1;
    s32 temp_v1;
    s32 temp_v1_2;
    void **temp_v0_2;
    void **var_s2;
    void *temp_v0;
    void *temp_v0_3;

    temp_fs1 = D_800AB740;
    var_s2 = &D_80160900;
    sp5C = D_800DB5D0;
    do {
        temp_v0 = *var_s2;
        if (temp_v0 != NULL) {
            D_800DB5D0 = temp_v0;
            temp_v0_2 = func_80031B90(M2C_FIELD(temp_v0, s16 *, 0x22));
            temp_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
            if ((temp_v1 & 3) && (temp_v1 & 0x10000000)) {
                func_8003B930(temp_v0_2);
            }
            func_8003AC24(temp_v0_2);
            func_800326EC();
            temp_v0_3 = D_800DB5D0;
            temp_v1_2 = M2C_FIELD(temp_v0_3, s32 *, 0x170);
            if (temp_v1_2 & 0x20000000) {
                func_8003CF70(temp_v0_2);
                if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 4) {
                    func_8003CCCC(temp_v0_2, 1);
                }
            }
 else if (temp_v1_2 & 4) {
                func_8003CCCC(temp_v0_2, 0);
            }
            M2C_FIELD(temp_v0_3, f64 *, 0x48) = (f64) (M2C_FIELD(temp_v0_3, f64 *, 0x138) + 5.5);
            if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 3) {
                func_80032598(temp_v0_2);
                func_80034A10(temp_v0_2, (f32) M2C_FIELD(temp_v0_2, f64 *, 0x3B8), M2C_BITWISE(s32, (f32) (M2C_BITWISE(f64, M2C_FIELD(temp_v0_2, f32 *, 0x3C0)) + (f64) (func_8004FD40((f32) ((f64) ((f32) func_8002FBE0(M2C_FIELD(temp_v0_2, f64 *, 0x3C0), M2C_FIELD(temp_v0_2, f64 *, 0x3B8)) / 180.0f) * temp_fs1)) * 50.0f * 1.0f))), -1);
            }
        }
        var_s2 += 1;
    } while ((s32)var_s2 != (s32)&D_801608E0);
    D_800DB5D0 = sp5C;
}
