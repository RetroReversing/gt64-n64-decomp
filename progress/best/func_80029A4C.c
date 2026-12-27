/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80026DEC();
s32 func_80026DEC();
s32 func_80027DE0();
extern f32 D_800AB1C8;
extern void *D_800DB5D0;
extern u8 D_80162670[];
extern u8 *D_80162750;
extern u8 *D_80162754;

s32 func_800276E4();
s32 func_80029A4C(void *arg0, s32 arg1) {
    s32 temp_a2;
    u8 temp_t0;

    temp_a2 = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
    func_80027DE0(arg0, arg1, temp_a2);
    func_80026DEC(arg0, M2C_FIELD(arg0, u16 *, 0xC));
    if (func_800276E4(arg0) > 0) {
        if (M2C_FIELD(arg0, u16 *, 0xC) == (M2C_FIELD(D_80162750, u8 **, 0xC)[temp_a2] + 1)) {
            D_80162670[M2C_FIELD(arg0, u16 *, 0xA)] &= ~(1 << temp_a2);
            M2C_FIELD(arg0, u16 *, 0xA) = 0xFFFF;
            M2C_FIELD(arg0, u16 *, 0xC) = 0;
            M2C_FIELD(arg0, u8 *, 1) = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(D_80162750 + (temp_a2 * 4), s32 *, 0x18);
            M2C_FIELD(arg0, u16 *, 0xE) = M2C_FIELD(D_80162750, u16 *, 0x5A);
            return 1;
        }
        D_80162670[M2C_FIELD(arg0, u16 *, 0xA)] &= ~(1 << temp_a2);
        D_80162670[M2C_FIELD(arg0, u16 *, 0xC)] |= (1 << temp_a2);
        if (M2C_FIELD(D_80162754, u8 *, 0x1C) == M2C_FIELD(arg0, u16 *, 0xC)) {
            temp_t0 = M2C_FIELD(arg0, u8 *, 0) & 0xFFFD;
            M2C_FIELD(arg0, u8 *, 0) = temp_t0;
*(signed char *) ((char *) arg0 + 0x0) = (*(unsigned char *) ((char *) arg0 + 0x0)) & 0xFFFD;
            M2C_FIELD(arg0, u8 *, 0) = (u8) (temp_t0 | 0x10);
            M2C_FIELD(arg0, f32 *, 0x68) = 4.0f;

            M2C_FIELD(arg0, f32 *, 0x70) = D_800AB1C8;
*(s8 *) ((u8 *) arg0 + 0x2) = 16;
        }
        return 0;
    }
    return 0;
}
