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

M2C_UNK func_80014524(M2C_UNK, void **);            /* extern */
M2C_UNK func_800157A8(s32, u16);  /* extern */
M2C_UNK func_8001C25C();                            /* extern */
M2C_UNK func_8001C4A4(s16 *);                       /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;
extern M2C_UNK func_8001C864;
extern M2C_UNK func_8001CA20;
extern M2C_UNK func_8002B1B4;

void func_8001CAC0(void) {
    void *temp_t6;
    void *temp_v1;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = (u16) M2C_FIELD(temp_t6, u16 *, 0x16A);
    func_80014524(0, &D_800DB5D4);
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
        D_8016090E = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
    }
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= D_8015FC34) {
        temp_v1 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v1, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 |= 0x4000;
        M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x18) = &func_8002B1B4;
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001CA20;
    } else if (M2C_FIELD(M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC), u8 *, 0x123) != 0) {
        D_8015FC30 |= 0x4000;
        M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x18) = &func_8002B1B4;
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001CA20;
    }
    if (((s16) D_8015FC30 >> (M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F)) & 1) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001C864;
    }
    func_8001C4A4(&D_8015FC30);
    func_8001C25C();
}
