/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s16 M2C_UNK;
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

extern void **D_800DB5D0;
extern s16 D_800E884C;
extern char D_8019A2E0[];
void *func_80031B90(s16, M2C_UNK **, void **, void **); /* extern */
extern void *D_800DB5D4;
extern M2C_UNK D_800F1396;
extern M2C_UNK func_8000172C;
extern M2C_UNK func_80044240;

void func_80044138(void) {
    void **sp1C;
    u16 temp_v1;
    u8 *temp_v1_2;
    void **temp_a2;
    void *temp_t6;
    void *temp_v0;

    temp_t6 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v1 = M2C_FIELD(temp_t6, u16 *, 0x22);
    if (((s32) temp_v1 >= 5) || (D_800E884C == 8) || (D_800E884C == 9) || (D_800E884C == 0xA)) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
        return;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0x22) = (s16) *(M2C_UNK *)((s8 *)&D_800F1396 + (temp_v1 * 2));
    temp_a2 = D_800DB5D0 + (72);
    sp1C = temp_a2;
    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D4, s16 *, 0x22), D_800DB5D0, temp_a2, &D_800DB5D4);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = temp_v0;
    M2C_FIELD(temp_a2, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x3E8) + 0x18);
    temp_v1_2 = ((u16) M2C_FIELD(D_800DB5D0, s16 *, 0x22) * 0x18) + D_8019A2E0;
    *temp_v1_2 &= 0xFFF0;
    if (M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) != NULL) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80044240;
        return;
    }
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
}
