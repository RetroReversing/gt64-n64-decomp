/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_8000CD84(M2C_UNK *, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_80042944(M2C_UNK, M2C_UNK, void **);   /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern u16 D_80093790;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;

void func_8002C594(void) {
    int pad[4];
    M2C_UNK sp38;
    s32 temp_a2;
    s32 var_a0;
    void *temp_v0;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 0x14D);
    temp_v0 = D_800DB5D0;
    var_a0 = M2C_FIELD(temp_v0, s32 *, 0x1C);
    if (var_a0 < 0) {
        func_80042944(9, 9, &D_800DB5D0);
        M2C_FIELD(D_800DB5D4, u16 *, 0x120) = (u16) (M2C_FIELD(D_800DB5D4, u16 *, 0x120) | 1);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        var_a0 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    temp_a2 = M2C_FIELD(temp_v0, s16 *, 0x120) - (var_a0 / 5000);
    switch (D_80093790) {                           /* irregular */
    case 0:
        sprintf(&sp38, "GAS LEVEL %3db", temp_a2);
        func_8000CD84(&sp38, 0x64, (s32) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + 48.0), 0, 3);
        return;
    case 1:
        sprintf(&sp38, "NIVEAU %3db", temp_a2);
        func_8000CD84(&sp38, 0x64, (s32) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + 48.0), 0, 3);
        return;
    case 2:
        sprintf(&sp38, "BENZINSTAND %3db", temp_a2);
        func_8000CD84(&sp38, 0x64, (s32) (M2C_FIELD(D_800DB5D4, f64 *, 0x48) + 48.0), 0, 3);
        return;
    }
}
