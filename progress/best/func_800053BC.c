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

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8000BF00(M2C_UNK);                     /* extern */
M2C_UNK func_8000BFE8();                            /* extern */
extern void *D_800DB5D0;
extern s8 D_800E8835;
extern s8 D_800E8836;
extern s16 D_800E884C;
extern u16 D_800E884E;
extern u16 D_800E886A;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_80003D18;
extern M2C_UNK func_80004430;
extern M2C_UNK func_80005554;

void func_800053BC(void) {
    u16 temp_t1;

    if (D_800E8835 == -6) {
        if (D_800E8836 != -3) {
            if (D_800E884C == 1) {
                if (D_800E884E == 3) {
                    D_800E884E = 0;
                    temp_t1 = ++D_800E886A;
                    if ((temp_t1 & 0xFFFF) >= 7) {
                        func_80001854(&func_800018A8, &func_80005554);
                        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 8;
                    }
                } else {
                    func_80001854(&func_80003D18, &func_800018A8);
                    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 8;
                }
            } else {
                func_80001854(&func_800018A8, &func_80003D18);
                M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 8;
            }
            func_8000BFE8();
            func_8000BF00(0);
            func_800017B4(0x4000, 0x5FFF);
            return;
        }
        if (D_800E884C == 2) {
            D_800E884C = 8;
        } else if (D_800E884C == 4) {
            D_800E884C = 9;
        } else if (D_800E884C == 5) {
            D_800E884C = 0xA;
        }
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        func_80001854(&func_800018A8, &func_80004430);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 8;
    }
}
