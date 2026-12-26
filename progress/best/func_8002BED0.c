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

s32 guRandom(void **, void **);                /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 D_800E8830;
extern M2C_UNK func_8002BF84;

void func_8002BED0(void) {
    void *temp_t9;

    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 0x14D);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) <= 0) {
        temp_t9 = M2C_FIELD(D_800DB5D0, void **, 0xC);
        D_800DB5D4 = temp_t9;
        M2C_FIELD(temp_t9, u16 *, 0x120) = (u16) (M2C_FIELD(temp_t9, u16 *, 0x120) | (M2C_FIELD(D_800DB5D0, u16 *, 0x122) & 0x300));
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) ((guRandom(&D_800DB5D0, &D_800DB5D4) + D_800E8830) & 0x27FF);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) + 0x9C40);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002BF84;
    }
}
