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

void func_80016BFC(void); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *D_800DB5D0;
extern s32 D_8015FD30;
extern s32 D_8015FD34;
extern s32 D_8015FD38;
extern s32 D_8015FD3C;
extern s32 D_8015FD40;
extern s32 D_8015FD44;
extern s16 D_8015FD48;
extern s16 D_8015FD4A;
extern s16 D_8015FD4C;
extern M2C_UNK D_801601F8;
extern M2C_UNK D_80160218;
extern M2C_UNK D_80160438;
extern s32 D_8016044C;
extern void *D_80162D80;
extern M2C_UNK func_800193C8;
extern M2C_UNK func_80021A98;
extern M2C_UNK func_80021C94;

void func_80019240(void) {
    M2C_UNK *var_v0;
    s32 temp_t7;
    u8 *var_v1;

    var_v0 = &D_801601F8;
    var_v1 = D_80162D80;
    __repair_rows: {
        var_v0 += 0x4;
        M2C_FIELD(var_v0, s32 *, 0x110) = (s32) M2C_FIELD(var_v1, s32 *, 0x68);
        temp_t7 = M2C_FIELD(var_v1, s32 *, 0x6C);
        var_v1 += 0x10;
        M2C_FIELD(var_v0, s32 *, 0x114) = temp_t7;
        M2C_FIELD(var_v0, s32 *, 0x118) = (s32) M2C_FIELD(var_v1, s32 *, 0x60);
        M2C_FIELD(var_v0, s32 *, 0x11C) = (s32) M2C_FIELD(var_v1, s32 *, 0x64);
    }
if (var_v0 != &D_80160218) goto __repair_rows;
    M2C_FIELD(var_v0, s32 *, 0x120) = (s32) (M2C_FIELD(D_80162D80, s32 *, 0x34) & 0xFFFFFF);
    D_8015FD3C = M2C_FIELD(D_80162D80, s32 *, 0x34) & 0xFFFFFF;
    D_8015FD40 = M2C_FIELD(D_80162D80, s32 *, 0x3C) & 0xFFFFFF;
    D_8015FD44 = M2C_FIELD(D_80162D80, s32 *, 0x44) & 0xFFFFFF;
    M2C_FIELD(&D_80160438, s32 *, 0xC) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x60);
    M2C_FIELD(&D_80160438, s32 *, 0x10) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x64);
    D_8016044C = M2C_FIELD(D_80162D80, s32 *, 4) & 0xFFFFFF;
    D_8015FD30 = M2C_FIELD(D_80162D80, s32 *, 4) & 0xFFFFFF;
    D_8015FD34 = M2C_FIELD(D_80162D80, s32 *, 0xC) & 0xFFFFFF;
    D_8015FD38 = M2C_FIELD(D_80162D80, s32 *, 0x14) & 0xFFFFFF;
    D_8015FD4C = -1;
    D_8015FD4A = D_8015FD4C;
    D_8015FD48 = D_8015FD4A;
    func_800015C0(&func_80021A98, 0x1901, 1);
    func_800015C0(&func_80021C94, 0x1902, 1);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x7530;
    M2C_FIELD(D_800DB5D0, s16 *, 0x176) = 0;
    func_80016BFC();
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_800193C8;
}
