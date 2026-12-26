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

void func_8004CAE4(s32, f32, f32, f32, f32); /* matched callee */
M2C_UNK func_8000BB70(s32);                         /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */
void *func_80031B90(s16);                           /* extern */
M2C_UNK guMtxCatL(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;

void func_800377C0(void) {
    void *sp174;
    M2C_UNK sp130;
    M2C_UNK spF0;
    M2C_UNK spB0;
    M2C_UNK sp70;
    void *temp_t7;
    void *temp_v0;

    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22));
    temp_t7 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t7;
    if (!(M2C_FIELD(temp_t7, u8 *, 0x119) & 0x30)) {


        M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) ((f64) M2C_FIELD(temp_v0, f32 *, 0x2B4) + 5.5);
        M2C_FIELD(D_800DB5D0, f32 *, 0x48) = (f32) M2C_FIELD(D_800DB5D4, f32 *, 0x50);
        M2C_FIELD(D_800DB5D0, f32 *, 0x54) = (f32) M2C_FIELD(D_800DB5D4, f32 *, 0x50);
        sp174 = temp_v0;
        func_8004CAE4((s32) &sp130, M2C_FIELD(temp_v0, f32 *, 0x2AC), 1.0f, 0.0f, 0.0f);
        func_8004CAE4((s32) &spF0, M2C_FIELD(D_800DB5D4, f32 *, 0x64), 0.0f, 1.0f, 0.0f);
        func_8004CAE4((s32) &spB0, M2C_FIELD(sp174, f32 *, 0x2B0), 0.0f, 0.0f, 1.0f);
        guMtxCatL(&spB0, &spF0, &sp70);
        guMtxCatL(&sp130, &sp70, D_800DB5D0 + 0x88);
        if (M2C_FIELD(D_800DB5D4, s32 *, 0x170) & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(~M2C_FIELD(D_800DB5D4, u16 *, 0x22) & 3);
            return;
        }
        func_8000DEA8(0);
        func_8000BB70(3);
    }
}
