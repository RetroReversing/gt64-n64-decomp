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

void func_800147FC(s16); /* matched callee */
s32 func_80015548(void); /* matched callee */
void func_80015940(void); /* matched callee */
void func_80021A58(s32, s32); /* matched callee */
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000CD84(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_80014524(M2C_UNK);                         /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800434D8(s16, s16, s16);        /* extern */
M2C_UNK func_80044734(M2C_UNK, s16, s32);           /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern u32 D_8015FC48;
extern M2C_UNK func_80018B90;
extern M2C_UNK func_800227E4;

void func_800189C4(void) {
    int pad[4];
    M2C_UNK sp34;
    s32 sp2C;
    s16 temp_a1;
    s32 temp_v0;
    void *temp_v1;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    temp_v0 = func_80014524(1);
    if (temp_v0 >= 0) {
        D_8015FC48 = (u32) *(s32 *)(M2C_FIELD(D_800DB5D0, s32 *, 0x148) + ((temp_v0 & 0x1F) * 4)) / 10U;
        func_800015C0(&func_800227E4, 0x1801, 1);
    }
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) > 0) {
        temp_v1 = M2C_FIELD(D_800DB5D4, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v1, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v1, u8 *, 0x121) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0xEA60;
        M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x40;
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = 64.0f;
        temp_a1 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
        sp2C = (s32) temp_a1;
        func_800434D8(temp_a1, temp_a1, temp_a1);
        func_80044734(1, (s16) sp2C, sp2C);
        func_80015940();
        func_80042480(4, 0xB, 0x80);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80018B90;
    }
 else {
        func_800147FC(-1);
        func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10, (s32) &sp34);
        func_8000CD84(&sp34, 0x20, 0xC0, 7, 3);
    }
    func_80015548();
}
