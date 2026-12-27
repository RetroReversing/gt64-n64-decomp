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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80001118();                            /* extern */
M2C_UNK func_80008FBC();                            /* extern */
M2C_UNK func_8000BF00(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_80025340();                            /* extern */
extern M2C_UNK **D_800DB5D0;
extern s8 D_800E8834;
extern s16 D_800E884C;
extern M2C_UNK D_800E8850;
extern M2C_UNK D_8015FD08;
extern s16 D_800E8868;
extern s16 D_800E886A;
extern s16 D_800E886C;
extern s16 D_800E886E;
extern s16 D_8011A620;
extern s16 D_8015FC0C;
extern M2C_UNK D_8015FD18;
extern M2C_UNK D_800E8858;
extern s16 D_8015FD64;
extern M2C_UNK func_8000270C;

void func_80002624(void) {
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;

    D_800E8834 = 0;
    func_80001118();
    func_80008FBC();
    func_80025340();
    D_800E884C = 0;
    M2C_FIELD(&D_800E8850, s16 *, 0) = 0;
    M2C_FIELD(&D_800E8850, s16 *, 2) = 0;
    var_v0 = &D_8015FD18;
    var_v1 = &D_8015FD08;
    __repair_rows: {
        var_v0 += 2;
        M2C_FIELD(var_v1, s16 *, 2) = 0;
        M2C_FIELD(var_v0, s16 *, -6) = 0;
        M2C_FIELD(var_v1, s16 *, 4) = 0;
        M2C_FIELD(var_v0, s16 *, -4) = 0;
        M2C_FIELD(var_v1, s16 *, 6) = 0;
        M2C_FIELD(var_v0, s16 *, -2) = 0;
        var_v1 += 8;
        M2C_FIELD(var_v1, s16 *, -8) = 0;
        M2C_FIELD(var_v0, s16 *, -8) = 0;
    }
if (var_v0 != &D_800E8858) goto __repair_rows;
    D_800E8868 = 1;
    D_800E886A = 1;
    D_800E886C = 0;
    D_800E886E = 0;
    D_8015FC0C = 0;
    D_8011A620 = 0;
    D_8015FD64 = 0;
    func_8000BF00(0, &D_800E8850);
    *D_800DB5D0 = &func_8000270C;
}
