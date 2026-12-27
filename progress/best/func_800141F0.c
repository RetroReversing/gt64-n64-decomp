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

void func_80021A58(s32, s32); /* matched callee */
M2C_UNK sprintf(); /* extern */
extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern s16 D_8015FC34;

extern char D_800AA848[];
void func_800141F0(s16 arg0) {
    s32 *sp44;
    M2C_UNK sp30;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1;
    s32 temp_v1_2;

    if (arg0 >= 0) {
        temp_v1 = arg0 & 0x1F;
        sp44 = M2C_FIELD(D_800DB5D0, s32 *, 0x148) + (temp_v1 * 4);
        arg0 = arg0;
        temp_s0 = M2C_FIELD(D_800DB5D0, s32 *, 0x130) + (temp_v1 * 0x10);
        func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10, (s32) &sp30);
        switch (D_80093790) {                       /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sprintf(temp_s0, "^%-2d:%s", arg0 + 1, &sp30);
            break;
        case 1:                                     /* switch 1 */
            sprintf(temp_s0, "k%-2d:%s", arg0 + 1, &sp30);
            break;
        case 2:                                     /* switch 1 */
            sprintf(temp_s0, "l%-2d:%s", arg0 + 1, &sp30);
sprintf(temp_s0, &D_800AA848, ((short) arg0) + 1, &sp30);
            break;
        }
        *sp44 = M2C_FIELD(D_800DB5D0, s32 *, 0x130);
        temp_a2 = arg0 + 1;
        M2C_FIELD(D_800DB5D0, s32 *, 0x130) = (s32) ((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x130) % 10);
        if ((D_8015FC34 >= 0) && (temp_v1_2 = temp_a2 & 0x1F, ((temp_a2 < D_8015FC34) == 0))) {
            *(s32 *)(M2C_FIELD(D_800DB5D0, s32 *, 0x148) + (temp_v1_2 * 4)) = M2C_FIELD(D_800DB5D0, s32 *, 0x134);
            temp_s0_2 = M2C_FIELD(D_800DB5D0, s32 *, 0x14C) + (temp_v1_2 * 0x10);
            func_80021A58((s32) M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10, (s32) (D_800DB5D0 + 0x138));
            switch (D_80093790) {                   /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                sprintf(temp_s0_2, "_ :%s", D_800DB5D0 + 0x138);
                return;
            case 1:                                 /* switch 2 */
                sprintf(temp_s0_2, "_ :%s", D_800DB5D0 + 0x138);
                return;
            case 2:                                 /* switch 2 */
                sprintf(temp_s0_2, "j :%s", D_800DB5D0 + 0x138);
                break;
            }
        }
    }
}
