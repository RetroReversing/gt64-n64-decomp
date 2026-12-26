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

extern void *D_800DB5D0;
extern char D_80164DA0[];

void func_8003542C(void *arg0) {
    void *temp_v0;

    temp_v0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80164DA0;
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_v0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(temp_v0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(temp_v0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(temp_v0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(temp_v0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(temp_v0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(temp_v0, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(temp_v0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(temp_v0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(temp_v0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(temp_v0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(temp_v0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD(temp_v0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD(temp_v0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(temp_v0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(temp_v0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(temp_v0, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(temp_v0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(temp_v0, s16 *, 0xA0) = (s16) M2C_FIELD(arg0, s16 *, 0xA0);
}
