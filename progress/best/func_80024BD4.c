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

M2C_UNK func_8000CF80(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80043114();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u16 D_8015FD84;
extern M2C_UNK func_80024F38;

void func_80024BD4(void) {
    u16 sp36;
    s32 sp2C;

    sp36 = D_80093790 * 0xA00;
    sprintf(D_800DB5D0 + 0x26, "That's");
    switch (D_80093790) {                           /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        func_8000CF80(D_800DB5D0 + 0x120, 0x76, 0x50, 80, 7);
        func_8000CF80(D_800DB5D0 + 0x122, 0x94, 0x68, 9, 7);
        func_8000CF80(D_800DB5D0 + 0x124, 0x8E, 0x80, 9, 7);
        break;
    case 1:                                         /* switch 1 */
        func_8000CF80(D_800DB5D0 + 0x120, 0x58, 0x50, 9, 7);
        func_8000CF80(D_800DB5D0 + 0x122, 0x8D, 0x68, 9, 7);
        func_8000CF80(D_800DB5D0 + 0x124, 0x91, 0x80, 9, 7);
        break;
    case 2:                                         /* switch 1 */
        func_8000CF80(D_800DB5D0 + 0x120, 0x6D, 0x50, 9, 7);
        func_8000CF80(D_800DB5D0 + 0x122, 0x89, 0x68, 9, 7);
        func_8000CF80(D_800DB5D0 + 0x124, 0x93, 0x80, 9, 7);
        break;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp36 + 0x500);
    M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp36 + 0x800);
    M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 0;
    if (D_800E884C == 1) {
        switch (D_800E884E) {                       /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            M2C_FIELD(D_800DB5D0, s16 *, 0x120) = (s16) (sp36 + 0x200);
            break;
        case 2:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
            M2C_FIELD(D_800DB5D0, s16 *, 0x120) = (s16) (sp36 + 0x100);
            break;
        case 1:                                     /* switch 2 */
            switch (D_8015FD84) {                   /* switch 3; irregular */
            case 0:                                 /* switch 3 */
            case 1:                                 /* switch 3 */
                M2C_FIELD(D_800DB5D0, s16 *, 0x120) = (s16) (sp36 + 0x200);
                break;
            case 2:                                 /* switch 3 */
                M2C_FIELD(D_800DB5D0, s16 *, 0x120) = (s16) (sp36 + 0x700);
                break;
            }
            break;
        }
        M2C_FIELD(D_800DB5D0, s16 *, 0x132) = 1;
    } else {
        switch (D_80093790) {                       /* switch 4; irregular */
        case 0:                                     /* switch 4 */
            sp2C = (s32) sp36;
            func_8000CF80(D_800DB5D0 + 0x126, 0x76, 0x76, 152, 7);
            break;
        case 1:                                     /* switch 4 */
            sp2C = (s32) sp36;
            func_8000CF80(D_800DB5D0 + 0x126, 0x58, 0x98, 9, 7);
            break;
        case 2:                                     /* switch 4 */
            sp2C = (s32) sp36;
            func_8000CF80(D_800DB5D0 + 0x126, 0x6D, 0x98, 9, 7);
            break;
        }
        M2C_FIELD(D_800DB5D0, s16 *, 0x132) = 2;
        M2C_FIELD(D_800DB5D0, s16 *, 0x120) = (s16) (sp36 + 0x100);
    }
    func_80043114();
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80024F38;
}
