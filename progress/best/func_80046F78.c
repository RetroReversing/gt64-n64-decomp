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

s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK D_8019C688;
extern s32 D_8019C6B0;
extern s32 D_8019C6C4;
extern u8 *D_8019C6CC;

void func_80046F78(u8 *arg0, s32 arg1) {
    s32 temp_t7;
    s32 var_a0;
    s32 var_a2;
    void *temp_v0;
    u8 *temp_v1;
    void *var_v0;

    D_8019C6CC = arg0;
    temp_t7 = M2C_FIELD(arg0, s32 *, 0x10);
    D_8019C6C4 = temp_t7;
    D_8019C6B0 = alHeapDBAlloc(0, 0, &D_8019C688, 1, temp_t7 * 4);
    var_a2 = 0;
    if (D_8019C6C4 > 0) {
        var_a0 = 0;
        do {
            *(s32 *)(D_8019C6B0 + var_a0) = M2C_FIELD((D_8019C6CC + var_a0), s32 *, 0x14) + D_8019C6CC;
            temp_v0 = *(s32 *)(D_8019C6B0 + var_a0);
            if (M2C_FIELD(temp_v0, u8 *, 9) == 0) {
                M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) + arg1);
                M2C_FIELD(*(s32 *)(D_8019C6B0 + var_a0), s8 *, 9) = 1;
                var_v0 = *(s32 *)(D_8019C6B0 + var_a0);
                temp_v1 = M2C_FIELD(var_v0, M2C_UNK **, 0xC);
                if (temp_v1 != NULL) {
                    M2C_FIELD(var_v0, M2C_UNK **, 0xC) = (void *) ((s32)temp_v1 + (s32)D_8019C6CC);
                    var_v0 = *(s32 *)(D_8019C6B0 + var_a0);
                }
                if (M2C_FIELD(var_v0, u8 *, 8) == 0) {
                    M2C_FIELD(var_v0, M2C_UNK **, 0x10) = (void *) ((s32)M2C_FIELD(var_v0, M2C_UNK **, 0x0) + (s32)arg0);
                }
            }
            var_a2 += 1;
            var_a0 += 4;
        } while (var_a2 < D_8019C6C4);
    }
    osWritebackDCacheAll();
}
