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

s32 func_80026DEC();
s32 func_800276E4();
s32 func_8002A59C();
extern f64 D_800AB258;
extern f64 D_800AB260;
extern f32 D_800AB268;
extern void *D_800DB5D0;
extern void *D_80162750;
extern void *D_80162754;
extern char D_80162758[];
extern s32 func_8002AF48;

void func_8002ADB8(void) {
    void *sp24;
    void *temp_a0;

    temp_a0 = (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758;
    M2C_FIELD(temp_a0, u8 *, 0) |= 0xFFFF;
    M2C_FIELD(temp_a0, s16 *, 0xA) = 0xFFFF;
    M2C_FIELD(temp_a0, s8 *, 1) = 0;
    M2C_FIELD(temp_a0, u16 *, 0xC) = (u16) M2C_FIELD(D_80162754, u8 *, 0x1C);
    M2C_FIELD(temp_a0, s32 *, 0x10) = (s32) M2C_FIELD(D_80162750, s32 *, 0x14);
    M2C_FIELD(temp_a0, u16 *, 0xE) = (u16) M2C_FIELD(D_80162750, u16 *, 0x58);
*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x44) = *(float *) ((char *) (*(int *) ((char *) &D_80162754 + 0x0)) + 0x2c);
*(float *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x54) = *(float *) ((char *) (*(int *) ((char *) &D_80162754 + 0x0)) + 0x34);


    M2C_FIELD(temp_a0, s8 *, 2) = 0x40;
    sp24 = temp_a0;
    func_80026DEC(temp_a0, M2C_FIELD(temp_a0, u16 *, 0xC));
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(temp_a0, f32 *, 0x1C);
    M2C_FIELD(temp_a0, f32 *, 0x28) = 0.0f;
    M2C_FIELD(temp_a0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(temp_a0, f32 *, 0x68) = 4.0f;
    M2C_FIELD(temp_a0, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x15C) * D_800AB258 * D_800AB260);
    M2C_FIELD(temp_a0, s8 *, 2) = 0x10;
    M2C_FIELD(temp_a0, f32 *, 0x70) = (f32) D_800AB268;
    func_800276E4(temp_a0);
    func_8002A59C(temp_a0);
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) &= ~3;
    M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8002AF48;
}
