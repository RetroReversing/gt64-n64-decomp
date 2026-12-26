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

M2C_UNK func_8002E0A0(f64, f64, f64, f32, f32);     /* extern */
M2C_UNK func_8002E14C(void *, void *, void *, f64, f32, f32, f64); /* extern */
M2C_UNK func_8002E250(void *);                      /* extern */
M2C_UNK func_8002FAB4(); /* extern */
f64 func_8002FB58();                        /* extern */
f64 func_8002FBE0(f64, f64);                        /* extern */
f64 func_800334B0(f64, f64, s32);                   /* extern */
f64 func_800343F0(f64, f64, f64, f64);              /* extern */
f64 func_800348FC(f64, f64);                        /* extern */
M2C_UNK func_80042480(s16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80042944(s16, M2C_UNK);                /* extern */
f32 func_8004FD40(f32, f64);                        /* extern */
f32 func_8004FF00();                        /* extern */
extern f64 D_800AB3C0;
extern f64 D_800AB3C8;
extern f64 D_800AB3D0;
extern f64 D_800AB3D8;
extern f64 D_800AB3E0;
extern M2C_UNK D_800AB3E8;
extern f64 D_800AB3F0;
extern f64 D_800AB3F8;
extern f64 D_800AB400;
extern f64 D_800AB408;
extern f64 D_800AB410;
extern f64 D_800AB418;
extern f64 D_800AB420;
extern f64 D_800AB428;
extern f64 D_800AB430;
extern f64 D_800AB438;
extern f64 D_800AB430;
extern f64 D_800AB448;
extern f64 D_800AB450;
extern f64 D_800AB458;
extern f64 D_800AB460;
extern f64 D_800AB468;
extern f64 D_800AB470;
extern f64 D_800AB478;
extern f64 D_800AB480;
extern f64 D_800AB488;
extern f64 D_800AB490;
extern f64 D_800AB498;
extern f64 D_800AB498;
extern f64 D_800AB4A8;
extern f64 D_800AB4B4;
extern f64 D_800AB4B8;
extern f64 D_800AB4C0;
extern f64 D_800AB4C0;
extern f64 D_800AB4D0;
extern f64 D_800AB4D8;
extern f64 D_800AB4E0;
extern M2C_UNK D_800AB4E8;
extern f64 D_800AB4F0;
extern f64 D_800AB4F8;
extern f64 D_800AB500;
extern f64 D_800AB508;
extern f64 D_800AB508;
extern f64 D_800AB518;
extern f64 D_800AB524;
extern u8 *D_800DB5D0;

void func_8002E574(u8 *arg0) {
    s32 unkspEC;
    s32 unksp154;
    s32 unksp94;
    f64 sp198;
    f64 sp178;
    f64 sp168;
    f64 sp150;
    f32 sp144;
    f32 sp140;                                      /* compiler-managed */
    f32 sp11C;
    f32 sp118;
    f32 sp114;
    f32 sp110;
    f32 spF0[2];
    f64 spE8;
    f64 spD8;
    f64 spC8;
    f64 spC0;
    f64 spB8;
    f64 spB0;
    f64 sp98;
    f64 sp90;
    f64 sp88;
    f64 sp80;
    void *sp60;
    void *sp5C;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_ft4;
    f32 temp_fv0_9;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fv0_10;
    f32 var_fv0_11;
    f32 var_fv0_12;
    f32 var_fv0_13;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    f64 temp_fa1;
    f64 temp_fv0;
    f64 temp_fv0_10;
    f64 temp_fv0_11;
    f64 temp_fv0_12;
    f64 temp_fv0_13;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_5;
    f64 temp_fv0_6;
    f64 temp_fv0_7;
    f64 temp_fv0_8;
    f64 temp_fv1;
    f64 temp_fv1_7;
    f64 var_fa0;
    f64 var_fa1;
    f64 var_fa1_2;
    f64 var_fa1_3;
    f64 var_fa1_4;
    f64 var_fa1_5;
    f64 var_ft5;
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_10;
    f64 var_fv1_11;
    f64 var_fv1_12;
    f64 var_fv1_13;
    f64 var_fv1_14;
    f64 var_fv1_15;
    f64 var_fv1_16;
    f64 var_fv1_17;
    f64 var_fv1_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    f64 var_fv1_5;
    f64 var_fv1_6;
    f64 var_fv1_7;
    f64 var_fv1_8;
    f64 var_fv1_9;
    void *temp_t4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    sp178 = M2C_FIELD(arg0, f64 *, 0x1D8);
    sp168 = M2C_FIELD(arg0, f64 *, 0x1E8);
    temp_fv1 = (f64) M2C_FIELD(temp_v0, f32 *, 4);
    sp198 = temp_fv1;
    temp_fv0 = func_800343F0(M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x34)) + M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0xDC)), (f64) M2C_FIELD(temp_v0, f32 *, 0x14), temp_fv1, M2C_FIELD(arg0, f64 *, 0x1E0));
    spF0[0] = 0.0f;
    spF0[1] = M2C_FIELD(arg0, f32 *, 0x208);
    temp_fv1_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x1DC);
    temp_v0_2 = arg0 + 8;
    if (temp_fv1_2 == 0.0f) {
        sp60 = arg0 + 8;
        sp11C = M2C_BITWISE(f32, temp_fv0);
        sp118 = 0.0;
        var_fv0 = func_800348FC((M2C_FIELD(arg0, f64 *, 0x198) * (f64) (f32) 0.0) + (f64) M2C_FIELD(arg0, f32 *, 0x3CC), D_800AB3C0);
    }
 else {
        sp60 = temp_v0_2;
        sp11C = M2C_BITWISE(f32, temp_fv0);
        sp118 = 0.0;
        var_fv0 = func_800348FC((M2C_FIELD(arg0, f64 *, 0x198) * (f64) (f32) (M2C_FIELD(temp_v0_2, f64 *, 0x18) / (f64) temp_fv1_2)) + (f64) M2C_FIELD(arg0, f32 *, 0x3CC), D_800AB3C0);
    }
    var_fa1 = var_fv0;
    if (var_fv0 < 0.0) {
        var_fv1 = -var_fv0;
    }
 else {
        var_fv1 = var_fv0;
    }
    if (M2C_BITWISE(f64, sp118) < var_fv1) {
        if (0.0 <= var_fv0) {
            var_fa1 = M2C_BITWISE(f64, sp118);
        }
 else {
            var_fa1 = -M2C_BITWISE(f64, sp118);
        }
    }
    var_fa1_2 = var_fa1 * D_800AB3C8;
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x200) {
        var_fa1_2 *= D_800AB3D0;
    }
    temp_fv0_2 = M2C_FIELD(arg0, f64 *, 0x158);
    if (temp_fv0_2 < 0.0) {
        var_fv1_2 = -temp_fv0_2;
    }
 else {
        var_fv1_2 = temp_fv0_2;
    }
    if (var_fv1_2 <= D_800AB3D8) {
        if (temp_fv0_2 < 0.0) {
            var_fv1_3 = -temp_fv0_2;
        }
 else {
            var_fv1_3 = temp_fv0_2;
        }
        spE8 = var_fa1_2;
        var_fa1_3 = M2C_BITWISE(f64, unkspEC) * (f64) (f32) ((f64) (f32) ((f64) (1.0f - func_8004FF00((f32) ((f64) ((f32) (var_fv1_3 * D_800AB3E0) / 180.0f) * M2C_BITWISE(f64, M2C_FIELD(&D_800AB3E8, f32 *, 4))), var_fa1_2)) * D_800AB3F0) + 1.0);
    }
 else {
        var_fa1_3 = var_fa1_2 * D_800AB3F8;
    }
    if (var_fa1_3 < 0.0) {
        var_fv1_4 = -var_fa1_3;
    }
 else {
        var_fv1_4 = var_fa1_3;
    }
    if (var_fv1_4 <= 30.0) {
        if ((var_fa1_3 < 0.0) && (spF0[1] > 0.0f)) {
            temp_fv0_3 = (f64) spF0[1] * 30.0;
            if (temp_fv0_3 < 0.0) {
                var_fv1_5 = -temp_fv0_3;
            }
 else {
                var_fv1_5 = temp_fv0_3;
            }
            spE8 = var_fa1_3;
            var_fa1_3 -= var_fa1_3 * (f64) func_8004FD40((f32) ((var_fv1_5 / D_800AB400) * D_800AB408), var_fa1_3);
        }
 else if ((0.0 < var_fa1_3) && (spF0[1] < 0.0f)) {
            temp_fv0_4 = (f64) spF0[1] * 30.0;
            if (temp_fv0_4 < 0.0) {
                var_fv1_6 = -temp_fv0_4;
            }
 else {
                var_fv1_6 = temp_fv0_4;
            }
            spE8 = var_fa1_3;
            var_fa1_3 -= var_fa1_3 * (f64) func_8004FD40((f32) ((var_fv1_6 / D_800AB410) * D_800AB418), var_fa1_3);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x3D0) = (f32) M2C_FIELD(arg0, f64 *, 0x3C0);
    func_8002E14C(D_800DB5D0 + 0x120, D_800DB5D0 + 0x130, arg0 + 0x3C0, var_fa1_3, 0.0, (f32) sp168, sp198 * D_800AB420);
    M2C_FIELD(arg0, f32 *, 0x3D0) = (f32) func_8002FBE0((f64) M2C_FIELD(arg0, f32 *, 0x3D0), M2C_FIELD(arg0, f64 *, 0x3C0));
    temp_fv1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0xC);
    if (temp_fv1_3 == 0.0f) {
        var_fv0_2 = (f32) 0.0;
    }
 else {
        var_fv0_2 = (f32) (M2C_FIELD(sp60, f64 *, 0x18) / (f64) temp_fv1_3);
    }
    temp_fv0_5 = func_800348FC((M2C_FIELD(arg0, f64 *, 0x198) * (f64) var_fv0_2) + (f64) M2C_FIELD(arg0, f32 *, 0x3CC), D_800AB428);
    if (temp_fv0_5 < 0.0) {
        var_fv1_7 = -temp_fv0_5;
    }
 else {
        var_fv1_7 = temp_fv0_5;
    }
    if (var_fv1_7 <= 20.0) {
        if ((temp_fv0_5 < 0.0) && (spF0[1] > 0.0f)) {
            temp_fv0_6 = (f64) spF0[1] * 30.0;
            if (temp_fv0_6 < 0.0) {
                var_fv1_8 = -temp_fv0_6;
            }
 else {
                var_fv1_8 = temp_fv0_6;
            }
            spD8 = temp_fv0_5;
            func_8004FD40((f32) ((var_fv1_8 / D_800AB430) * D_800AB438), temp_fv0_5);
        }
 else if ((0.0 < temp_fv0_5) && (spF0[1] < 0.0f)) {
            temp_fv0_7 = (f64) spF0[1] * 30.0;
            if (temp_fv0_7 < 0.0) {
                var_fv1_9 = -temp_fv0_7;
            }
 else {
                var_fv1_9 = temp_fv0_7;
            }
            spD8 = temp_fv0_5;
            func_8004FD40((f32) ((var_fv1_9 / D_800AB430) * D_800AB448), temp_fv0_5);
        }
    }
    func_8002E250(arg0);
    sp150 = M2C_FIELD(arg0, f64 *, 0x2C0);
    temp_fv0_8 = M2C_FIELD(sp60, f64 *, 0x30);
    temp_t4 = arg0 + 0xB0;
    sp5C = temp_t4;
    temp_fa1 = M2C_FIELD(temp_t4, f64 *, 0x30);
    if (temp_fv0_8 == 0.0) {
        var_fv1_10 = 0.0;
    }
 else {
        var_fv1_10 = temp_fa1 / temp_fv0_8;
    }
    if (var_fv1_10 <= 1.0) {
        if (temp_fa1 < 0.0) {
            var_fv1_11 = -temp_fa1;
        }
 else {
            var_fv1_11 = temp_fa1;
        }
        if (var_fv1_11 < 20.0) {
            M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3D4) * D_800AB450);
            temp_fa0 = M2C_FIELD(arg0, f32 *, 0x3D4);
            if (temp_fa0 < 0.0f) {
                var_fv0_3 = -temp_fa0;
            }
 else {
                var_fv0_3 = temp_fa0;
            }
            if ((f64) var_fv0_3 < D_800AB458) {
                M2C_FIELD(arg0, f32 *, 0x3D4) = 0.0f;
            }
            if (M2C_FIELD(arg0, f32 *, 0x3D4) < 0.0f) {
                var_fv0_4 = -M2C_FIELD(arg0, f32 *, 0x3D4);
            }
 else {
                var_fv0_4 = M2C_FIELD(arg0, f32 *, 0x3D4);
            }
            if ((f64) var_fv0_4 < 1.0) {
                M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3CC) * D_800AB460);
            }
        }
 else {
            spF0[0] = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3D0) * 0.125);
        }
        sp140 = 0.0;
        sp144 = M2C_BITWISE(f32, temp_fa1);
    }
 else {
        M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3D4) * D_800AB468);
        temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x3D4);
        if (temp_fa0_2 < 0.0f) {
            var_fv0_5 = -temp_fa0_2;
        }
 else {
            var_fv0_5 = temp_fa0_2;
        }
        if ((f64) var_fv0_5 < D_800AB470) {
            M2C_FIELD(arg0, f32 *, 0x3D4) = 0.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0x3D4) < 0.0f) {
            var_fv0_6 = -M2C_FIELD(arg0, f32 *, 0x3D4);
        }
 else {
            var_fv0_6 = M2C_FIELD(arg0, f32 *, 0x3D4);
        }
        sp140 = 0.0;
        sp144 = M2C_BITWISE(f32, temp_fa1);
        if ((f64) var_fv0_6 < D_800AB478) {
            M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3CC) * D_800AB480);
            sp140 = temp_fa1;
        }
    }
    temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x3CC);
    if ((temp_fv1_4 < 0.0f) && (spF0[1] > 0.0f)) {
        M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3D4) * D_800AB488);
        temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x3D4);
        if (temp_fa0_3 < 0.0f) {
            var_fv0_7 = -temp_fa0_3;
        }
 else {
            var_fv0_7 = temp_fa0_3;
        }
        if ((f64) var_fv0_7 < D_800AB490) {
            M2C_FIELD(arg0, f32 *, 0x3D4) = 0.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0x3D4) < 0.0f) {
            var_fv0_8 = -M2C_FIELD(arg0, f32 *, 0x3D4);
        }
 else {
            var_fv0_8 = M2C_FIELD(arg0, f32 *, 0x3D4);
        }
        if ((f64) var_fv0_8 < 1.0) {
            M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3CC) + ((f64) func_8004FD40((f32) ((((f64) spF0[1] * 80.0) / D_800AB498) * D_800AB498), temp_fa1) * D_800AB4A8));
        }
    }
 else if ((temp_fv1_4 > 0.0f) && (spF0[1] < 0.0f)) {
        M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3D4) * D_800AB4B4);
        temp_fa0_4 = M2C_FIELD(arg0, f32 *, 0x3D4);
        if (temp_fa0_4 < 0.0f) {
            var_fv0_9 = -temp_fa0_4;
        }
 else {
            var_fv0_9 = temp_fa0_4;
        }
        if ((f64) var_fv0_9 < D_800AB4B8) {
            M2C_FIELD(arg0, f32 *, 0x3D4) = 0.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0x3D4) < 0.0f) {
            var_fv0_10 = -M2C_FIELD(arg0, f32 *, 0x3D4);
        }
 else {
            var_fv0_10 = M2C_FIELD(arg0, f32 *, 0x3D4);
        }
        if ((f64) var_fv0_10 < 1.0) {
            M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3CC) + ((f64) func_8004FD40((f32) ((((f64) spF0[1] * 80.0) / D_800AB4C0) * D_800AB4C0), temp_fa1) * D_800AB4D0));
        }
    }
 else {
        temp_fv0_9 = M2C_FIELD(arg0, f32 *, 0x3D0);
        M2C_FIELD(arg0, f32 *, 0x3D4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3D4) + spF0[0]);
        if (temp_fv0_9 > 0.0f) {
            if (temp_fv0_9 < M2C_FIELD(arg0, f32 *, 0x3D4)) {
                goto block_118;
            }
        }
 else if ((temp_fv0_9 < 0.0f) && (M2C_FIELD(arg0, f32 *, 0x3D4) < temp_fv0_9)) {
block_118:
            M2C_FIELD(arg0, f32 *, 0x3D4) = temp_fv0_9;
        }
    }
    temp_fv1_5 = M2C_FIELD(arg0, f32 *, 0x3CC);
    if (temp_fv1_5 < 0.0f) {
        var_fv0_11 = -temp_fv1_5;
    }
 else {
        var_fv0_11 = temp_fv1_5;
    }
    if ((f64) var_fv0_11 <= D_800AB4D8) {
        M2C_FIELD(arg0, f32 *, 0x3CC) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x3CC) + M2C_FIELD(arg0, f32 *, 0x3D4));
    temp_fv1_6 = M2C_FIELD(arg0, f32 *, 0x3CC);
    if (temp_fv1_6 < 0.0f) {
        var_fv0_12 = -temp_fv1_6;
    }
 else {
        var_fv0_12 = temp_fv1_6;
    }
    if (var_fv0_12 > 80.0f) {
        if (temp_fv1_6 >= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x3CC) = 80.0f;
        }
 else {
            M2C_FIELD(arg0, f32 *, 0x3CC) = -80.0f;
        }
    }
    if (sp178 < 0.0) {
        var_fv1_12 = -sp178;
    }
 else {
        var_fv1_12 = sp178;
    }
    if (var_fv1_12 < D_800AB4E0) {
        M2C_FIELD(arg0, f32 *, 0x3C8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x3CC) = 0.0f;
        M2C_FIELD(arg0, f64 *, 0x3C0) = (f64) M2C_FIELD(arg0, f64 *, 0x3B8);
    }
    temp_fv0_10 = M2C_FIELD(arg0, f64 *, 0x158);
    if (temp_fv0_10 < 0.0) {
        var_fv1_13 = -temp_fv0_10;
    }
 else {
        var_fv1_13 = temp_fv0_10;
    }
    if (var_fv1_13 <= 120.0) {
        if (temp_fv0_10 < 0.0) {
            var_fv1_14 = -temp_fv0_10;
        }
 else {
            var_fv1_14 = temp_fv0_10;
        }
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
        temp_fa0_5 = M2C_FIELD(temp_v0_3, f32 *, 0x20);
        temp_ft4 = temp_fa0_5 * (f32) (1.0 - (f64) func_8004FF00((f32) ((f64) ((f32) (var_fv1_14 * 0.75) / 180.0f) * M2C_BITWISE(f64, M2C_FIELD(&D_800AB4E8, f32 *, 4)))));
        var_fa1_4 = (f64) (temp_fa0_5 - temp_ft4);
        var_ft5 = (f64) (-M2C_FIELD(temp_v0_3, f32 *, 0x24) - temp_ft4);
    }
 else {
        var_fa1_4 = 0.0;
        var_ft5 = (f64) -M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x28);
    }
    spC0 = var_ft5;
    spC8 = var_fa1_4;
    temp_fv0_11 = func_8002FB58(func_8002FB58(M2C_FIELD(arg0, f64 *, 0x3C0) + (f64) M2C_FIELD(arg0, f32 *, 0x3CC), var_fa1_4) - (f64) M2C_FIELD(arg0, f32 *, 0x3D0));
    sp110 = 0.0;
    sp114 = M2C_BITWISE(f32, temp_fv0_11);
    func_8002FAB4(&spB8, &spB0, 0.0, var_fa1_4, temp_fv0_11);
    M2C_FIELD(sp60, f64 *, 0x78) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x120) + spB8);
    M2C_FIELD(sp60, f64 *, 0x88) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x130) + spB0);
    func_8002FAB4(&spB8, &spB0, 0.0, spC0, M2C_BITWISE(f64, 0.0), (f32) (f64) sp110);
    M2C_FIELD(sp5C, f64 *, 0x78) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x120) + spB8);
    M2C_FIELD(sp5C, f64 *, 0x88) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x130) + spB0);
    M2C_FIELD(arg0, f64 *, 0x3B8) = M2C_BITWISE(f64, sp110);
    func_8002E0A0(M2C_FIELD(sp5C, f64 *, 0x78), M2C_FIELD(sp5C, f64 *, 0x88), M2C_BITWISE(f64, sp110), 0.0, M2C_BITWISE(f32, (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x24)));
    if (sp140 < 0.0) {
        var_fv1_15 = -sp140;
    }
 else {
        var_fv1_15 = sp140;
    }
    if (var_fv1_15 > 18.0) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x40000000);
        if (sp140 < 0.0) {
            var_fv1_16 = -sp140;
        }
 else {
            var_fv1_16 = sp140;
        }
        if ((var_fv1_16 >= 30.0) && !(M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x800)) {
            M2C_FIELD(D_800DB5D0, s32 *, 0x174) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x174) | 0xC0);
        }
    }
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x40000000) {
        func_80042480((s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), 0x1B, 0x80);
    }
 else {
        func_80042944((s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), 0x1B);
    }
    sp98 = func_800334B0((f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0xC), M2C_FIELD(sp60, f64 *, 0x18), (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 8));
    temp_fv0_12 = func_800334B0((f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x10), M2C_FIELD(sp5C, f64 *, 0x18), (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0xA));
    temp_fv1_7 = temp_fv0_12 - sp98;
    sp88 = temp_fv1_7;
    var_fv1_17 = sp150;
    var_fa1_5 = ((temp_fv1_7 * D_800AB4F0) / (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 4)) / D_800AB4F8;
    if (var_fa1_5 > 5.0) {
        var_fa1_5 = 5.0;
    }
    if (var_fa1_5 < -5.0) {
        var_fa1_5 = -5.0;
    }
    if (M2C_BITWISE(f64, unksp154) < 0.0) {
        var_fv1_17 = -M2C_BITWISE(f64, unksp154);
    }
    temp_fv0_13 = M2C_FIELD(sp60, f64 *, 0x28) + M2C_FIELD(sp5C, f64 *, 0x28);
    if (temp_fv0_13 < var_fv1_17) {
        if (0.0 < M2C_BITWISE(f64, unksp154)) {
            sp150 = temp_fv0_13;
            sp80 = var_fa1_5;
            sp90 = temp_fv0_12;
            var_fv0_13 = func_8004FD40((f32) ((((f64) (f32) sp150 * D_800AB500) / D_800AB508) * D_800AB508), var_fa1_5);
        }
 else {
            if (M2C_BITWISE(f64, unksp154) < 0.0) {
                sp150 = -temp_fv0_13;
            }
            goto block_169;
        }
    }
 else {
block_169:
        sp80 = var_fa1_5;
        sp90 = temp_fv0_12;
        var_fv0_13 = func_8004FD40((f32) ((((f64) (f32) sp150 * D_800AB500) / D_800AB508) * D_800AB508), var_fa1_5);
    }
    var_fa0 = (f64) var_fv0_13 * 2.5;
    if (var_fa0 > 3.0) {
        var_fa0 = 3.0;
    }
    if (var_fa0 < -3.0) {
        var_fa0 = -3.0;
    }
    M2C_FIELD(D_800DB5D0, f32 *, 0x140) = (f32) sp80;
    M2C_FIELD(D_800DB5D0, f32 *, 0x148) = (f32) var_fa0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x14C) = (f32) ((M2C_BITWISE(f64, unksp94) - (sp88 * 0.5)) * D_800AB518 * D_800AB524);
}
