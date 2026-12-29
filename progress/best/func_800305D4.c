/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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

f64 func_8002DAD4();                                /* extern */
f64 cosineRampValue(f64);                             /* extern */
M2C_UNK func_8002FE10(f32 *, f32 *, s16, u16, s32); /* extern */
f64 func_80031ACC(f64, f64);                        /* extern */
f64 func_80036FF8(f64, f32, f32);                   /* extern */
f64 lookupSignedCurve(f64);                             /* extern */
f64 func_8003717C(f32, f64);                        /* extern */
f32 func_800372E8(f64, f64);                        /* extern */
f64 calcMotionSpeed(f64, f64, s16, u16);              /* extern */
M2C_UNK sfxStart(s16, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK sfxStop(s16, M2C_UNK);                /* extern */
extern u8 D_80092590[];
extern f64 D_800AB5E8;
extern f64 D_800AB5F0;
extern f64 D_800AB5F8;
extern f64 D_800AB600;
extern f64 D_800AB608;
extern f64 D_800AB610;
extern f64 D_800AB618;
extern f64 D_800AB620;
extern f64 D_800AB628;
extern void *gEventTimer;

extern float D_800AB614;
f64 func_800305D4(void *arg0, void *arg1, int arg4, f64 arg2, M2C_UNK arg3) {
    s32 unksp10C;
    s32 unkspFC;
    f64 sp108;
    f32 sp104;
    f32 sp100;
    f64 spF8;
    f32 spF4;
    f32 spF0;                                       /* compiler-managed */
    f32 spEC;
    f32 spE8;
    f32 spE4;
    f32 spE0;                                       /* compiler-managed */
    f64 spD8;
    f32 spCC;
    f32 spC8;                                       /* compiler-managed */
    f32 spC4;
    f32 spC0;                                       /* compiler-managed */
    f32 spA4;
    f32 spA0;                                       /* compiler-managed */
    f32 sp94;
    f32 sp90;
    f32 sp84;
    f32 sp80;                                       /* compiler-managed */
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 temp_fa0_3;
    f32 temp_fv0_6;
    f32 temp_fv0_8;
    f32 temp_fv1_4;
    f32 var_ft5f;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_4;
    f64 temp_fa1;
    f64 temp_fa1_2;
    f64 temp_ft0;
    f64 temp_ft5;
    f64 temp_ft5_2;
    f64 temp_ft5_3;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_5;
    f64 temp_fv0_7;
    f64 temp_fv0_9;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    f64 temp_fv1_7;
    f64 temp_fv1_8;
    f64 var_fa0;
    f64 var_fa0_2;
    f64 var_fa0_3;
    f64 var_fa0_4;
    f64 var_fa1;
    f64 var_ft4;
    f64 var_ft4_2;
    f64 var_ft4_3;
    f64 var_ft5;
    f64 var_ft5_2;
    f64 var_fv0;
    f64 var_fv0_10;
    f64 var_fv0_2;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv0_5;
    f64 var_fv0_6;
    f64 var_fv0_7;
    f64 var_fv0_8;
    f64 var_fv0_9;
    s32 temp_cond;

    sp104 = (f32) M2C_FIELD(arg1, f64 *, 0x20);
    sp100 = 0.0;
    spF8 = func_8002DAD4();
    spF0 = 0.0f;
    spE8 = 0.0f;
    spC8 = 0.0f;
    spC0 = 0.0f;
    spF4 = 0.0f;
    spEC = 0.0f;
    spCC = 0.0f;
    spC4 = 0.0f;
    temp_fa1 = M2C_BITWISE(f64, (0.0)) * M2C_BITWISE(f64, sp100);
    sp4C = M2C_BITWISE(f32, temp_fa1);
    sp108 = M2C_FIELD(arg0, f64 *, 0xCC) + M2C_FIELD(arg0, f64 *, 0xC8);
    sp48 = 0.0;
    temp_fv0 = func_80031ACC(temp_fa1 - (arg2 * arg2), temp_fa1);
    M2C_FIELD(arg1, f64 *, 0x28) = temp_fv0;
    temp_fv1 = M2C_BITWISE(f64, sp100) * D_800AB5E8;
    if (temp_fv0 <= temp_fv1) {
        M2C_FIELD(arg1, f64 *, 0x28) = temp_fv1;
    }
    temp_fv0_2 = M2C_FIELD(arg1, f64 *, 0x38);
    sp44 = M2C_BITWISE(f32, temp_fv1);
    sp40 = 0.0;
    temp_fv0_3 = func_80031ACC(M2C_BITWISE(f64, sp48) - (temp_fv0_2 * temp_fv0_2), M2C_BITWISE(f64, sp48));
    temp_cond = temp_fv0_3 <= M2C_BITWISE(f64, sp40);
    sp80 = 0.0;
    sp84 = M2C_BITWISE(f32, temp_fv0_3);

    if (spF8 >= 0.0) {
        var_fv0 = spF8;
    }
 else {

    }
    if (var_fv0 < M2C_BITWISE(f64, sp104)) {
        spA0 = 0.0;
        spA4 = M2C_BITWISE(f32, spF8);
    }
 else if (spF8 >= 0.0) {
        spA0 = 0.0;
        spA4 = (f32) (f64) sp100;
    }
 else {
        spA0 = -M2C_BITWISE(f64, sp104);
    }
    temp_fv1_2 = M2C_FIELD(arg1, f64 *, 0x30);
    if (temp_fv1_2 < 0.0) {
        var_fv0_2 = -temp_fv1_2;
    }
 else {
        var_fv0_2 = temp_fv1_2;
    }
    if (var_fv0_2 > 30.0) {
        var_ft5 = 0.0;
    }
 else {
        if (temp_fv1_2 < 0.0) {
            var_fa0 = -temp_fv1_2;
        }
 else {
            var_fa0 = temp_fv1_2;
        }

    }
    temp_fv0_4 = func_80036FF8((f64) M2C_FIELD(arg0, f32 *, 0x1A8), unksp10C, (f32) var_ft5);
    var_ft5_2 = temp_fv0_4;
    var_ft5f = 0.0;
    if (!(M2C_FIELD(arg1, f64 *, 0x60) >= 0.0)) {
        var_ft5_2 = -temp_fv0_4;
        var_ft5f = 0.0;
    }
    temp_fa0 = M2C_FIELD(arg1, f64 *, 0x60);
    if (temp_fa0 == 0.0) {

        var_ft5_2 = 0.0;
    }
    spE0 = var_ft5f;
    spE4 = M2C_BITWISE(f32, var_ft5_2);
    temp_fv0_5 = lookupSignedCurve(temp_fa0);
    temp_ft5 = M2C_BITWISE(f64, spE0);
    var_ft4 = temp_fv0_5;
    if (!(M2C_FIELD(arg1, f64 *, 0x60) >= 0.0)) {
        var_ft4 = -temp_fv0_5;
    }
    if (M2C_FIELD(arg1, f64 *, 0x58) == 0.0) {
        var_ft4 = 0.0;
    }
    spE0 = temp_ft5;
    spD8 = var_ft4;
    temp_fv1_3 = temp_ft5 + var_ft4 + func_8003717C(-M2C_FIELD(arg0, f32 *, 0x2AC), (f64) *M2C_FIELD(arg0, f32 **, 4));
    if (temp_fv1_3 < 0.0) {
        var_fv0_3 = -temp_fv1_3;
    }
 else {
        var_fv0_3 = temp_fv1_3;
    }
    if (var_fv0_3 <= M2C_BITWISE(f64, sp104)) {
        var_ft4_2 = temp_fv1_3;
    }
 else if (temp_fv1_3 >= 0.0) {
        var_ft4_2 = M2C_BITWISE(f64, sp100);
    }
 else {
        var_ft4_2 = -M2C_BITWISE(f64, sp104);
    }
    if (M2C_BITWISE(f64, unkspFC) == 0.0) {
        if (arg2 < 0.0) {
            var_fv0_4 = -arg2;
        }
 else {
            var_fv0_4 = arg2;
        }
        if (var_fv0_4 <= M2C_BITWISE(f64, sp84)) {
            spC0 = 0.0;
            spC4 = M2C_BITWISE(f32, arg2);
        }
 else {
            if (arg2 >= 0.0) {
                spCC = M2C_BITWISE(f32, (arg2 - M2C_BITWISE(f64, sp84)));
                spC8 = 0.0;
            }
 else {
                spC8 = arg2 + M2C_BITWISE(f64, sp84);
            }
            if (arg2 >= 0.0) {
                spC0 = M2C_BITWISE(f32, sp80);
                spC4 = sp84;
            }
 else {
                spC0 = -M2C_BITWISE(f64, sp84);
            }
        }
    }
    temp_fv0_6 = func_800372E8(spC0 - var_ft4_2, sp108);
    sp90 = 0.0;
    sp94 = temp_fv0_6;
    var_ft4_3 = M2C_BITWISE(f64, sp90);
    var_fa1 = func_800372E8(spC8, sp108 * D_800AB5F0);
    if (spA0 != 0.0) {
        temp_fv1_4 = M2C_FIELD(arg1, f32 *, 0x64);

        temp_fa0_2 = *(D_80092590 + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4) * 8)) * M2C_FIELD(arg0, f64 *, 0x64);
        M2C_FIELD(arg1, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x68) = 0.0f;
        if (M2C_BITWISE(f64, temp_fv1_4) > 0.0) {
            var_ft4_3 = -temp_fa0_2;
            if ((M2C_BITWISE(f64, temp_fv1_4) + var_ft4_3) <= 0.0) {

                M2C_FIELD(arg1, f64 *, 0x60) = 0.0f;
                M2C_FIELD(arg1, f32 *, 0x64) = 0.0f;
            }
        }
 else if (M2C_BITWISE(f64, temp_fv1_4) < 0.0) {
            var_ft4_3 = temp_fa0_2;
            if ((M2C_BITWISE(f64, temp_fv1_4) + temp_fa0_2) >= 0.0) {

                M2C_FIELD(arg1, f64 *, 0x60) = 0.0f;
            }
        }
    }
    M2C_FIELD(arg1, f64 *, 0x60) = (f64) (M2C_FIELD(arg1, f64 *, 0x60) + var_ft4_3);
    M2C_FIELD(arg1, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x60) = (f32) 0.0;
    if (var_fa1 == 0.0) {
        M2C_FIELD(arg1, f32 *, 0x68) = (f64) (M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x68)) * D_800AB5F8);
        temp_ft5_2 = M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x68));
        if (temp_ft5_2 < 0.0) {
            var_fv0_5 = -temp_ft5_2;
        }
 else {
            var_fv0_5 = temp_ft5_2;
        }
        if (var_fv0_5 <= D_800AB600) {
*(f32 *) ((u8 *) arg1 + 0x68) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0x6C) = 0.0f;
        }
    }
    spF0 = M2C_FIELD(arg1, f64 *, 0x64) + M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x60));
    func_8002FE10(&spE8, &spF0, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    if (spF0 < 0.0) {
        var_fa0_2 = -spF0;
    }
 else {
        var_fa0_2 = spF0;
    }
    temp_fv1_5 = M2C_FIELD(arg1, f64 *, 0x64);
    temp_ft5_3 = M2C_BITWISE(f64, M2C_FIELD(arg1, f32 *, 0x60));
    temp_fa1_2 = temp_fv1_5 + temp_ft5_3;
    if (temp_fa1_2 < 0.0) {
        var_fv0_6 = -temp_fa1_2;
    }
 else {
        var_fv0_6 = temp_fa1_2;
    }
    if (var_fa0_2 < var_fv0_6) {
        if (M2C_BITWISE(f64, spF4) < 0.0) {
            var_fa0_3 = -M2C_BITWISE(f64, spF4);
        }
 else {
            var_fa0_3 = M2C_BITWISE(f64, spF4);
        }
        if (temp_fv1_5 < 0.0) {
            var_fv0_7 = -temp_fv1_5;
        }
 else {
            var_fv0_7 = temp_fv1_5;
        }
        if (var_fa0_3 < var_fv0_7) {
            M2C_FIELD(arg1, f32 *, 0x68) = 0.0;
*(f32 *) ((u8 *) arg1 + 0x6c) = 0.0f;

            M2C_FIELD(arg1, f64 *, 0x68) = (f32) 0.0;
        }
 else {
            if (temp_fa1_2 < 0.0) {
                var_fa0_4 = -temp_fa1_2;
            }
 else {
                var_fa0_4 = temp_fa1_2;
            }
            if (M2C_BITWISE(f64, spF4) < 0.0) {
                var_fv0_8 = -M2C_BITWISE(f64, spF4);
            }
 else {
                var_fv0_8 = M2C_BITWISE(f64, spF4);
            }
            M2C_FIELD(arg1, f32 *, 0x68) = (f64) (temp_ft5_3 - (var_fa0_4 - var_fv0_8));
            if (M2C_FIELD(arg0, s16 *, 0x178) == 0) {
                M2C_FIELD(arg1, f32 *, 0x68) = 0.0;
*(f32 *) ((u8 *) arg1 + 0x6c) = 0.0f;
            }
        }
    }
    temp_fv0_7 = calcMotionSpeed(M2C_FIELD(arg1, f64 *, 0x60), temp_fa1_2, M2C_FIELD(arg0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0x10));
    M2C_FIELD(arg1, f32 *, 0x6C) = M2C_BITWISE(f32, temp_fv0_7);
    M2C_FIELD(arg1, f32 *, 0x6C) = (f32) 0.0;
    if (D_800AB608 <= temp_fv0_7) {
        M2C_FIELD(arg0, f32 *, 0x168) = (f32) 0.0;
        M2C_FIELD(arg0, f32 *, 0x16C) = (f32) (f64) spE8;
    }
 else if (D_800AB608 <= M2C_BITWISE(f64, spE8)) {
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x16C) = M2C_BITWISE(f32, D_800AB608);
    }
 else {
        M2C_FIELD(arg0, f32 *, 0x16C) = (f64) spEC;
    }
    temp_fv0_8 = M2C_FIELD(arg0, f32 *, 0x3D0);
    if (temp_fv0_8 < 0.0f) {
        var_fv1 = -temp_fv0_8;
    }
 else {
        var_fv1 = temp_fv0_8;
    }
    spF0 = cosineRampValue((f64) var_fv1) * 0.5;
    temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x3CC);
    if (temp_fa0_3 < 0.0f) {
        var_fv1_2 = -temp_fa0_3;
    }
 else {
        var_fv1_2 = temp_fa0_3;
    }
    temp_ft0 = spF0 + cosineRampValue((f64) var_fv1_2);
    spF0 = temp_ft0;
    temp_fv1_6 = M2C_FIELD(arg1, f64 *, 0x60);
    if (temp_fv1_6 >= 0.0) {
        M2C_FIELD(arg1, f64 *, 0x60) = (f64) (temp_fv1_6 - temp_ft0);
        if (M2C_FIELD(arg1, f64 *, 0x60) < 0.0) {
            M2C_FIELD(arg1, f64 *, 0x60) = 0.0f;
            goto block_101;
        }
    }
 else {
        M2C_FIELD(arg1, f64 *, 0x60) = (f64) (temp_fv1_6 + M2C_BITWISE(f64, spF4));
        if (M2C_FIELD(arg1, f64 *, 0x60) > 0.0) {
            M2C_FIELD(arg1, f64 *, 0x60) = 0.0f;
block_101:
            M2C_FIELD(arg1, f32 *, 0x64) = 0.0f;
        }
    }
    M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0xBFFFFFFF);
    if (M2C_FIELD(arg0, s16 *, 0x178) == 0) {
        temp_fv1_7 = M2C_FIELD(arg1, f64 *, 0x60);
        M2C_FIELD(arg1, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(arg1, f64 *, 0x70) = (f64) (M2C_FIELD(arg1, f64 *, 0x58) - temp_fv1_7);
        M2C_FIELD(arg1, f64 *, 0x58) = (f32) 0.0;
        M2C_FIELD(arg1, f32 *, 0x5C) = M2C_BITWISE(f32, temp_fv1_7);
    }
 else {
        temp_fa0_4 = M2C_FIELD(arg1, f64 *, 0x58);
        temp_fv1_8 = M2C_FIELD(arg1, f64 *, 0x60) - temp_fa0_4;
        if (temp_fv1_8 > 0.0) {
            if (temp_fv1_8 < 0.0) {
                var_fv0_9 = -temp_fv1_8;
            }
 else {
                var_fv0_9 = temp_fv1_8;
            }
            if (var_fv0_9 > 60.0) {
                M2C_FIELD(gEventTimer, s32 *, 0x174) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x174) | 0xC0);
                M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x40000000);
                M2C_FIELD(arg1, f64 *, 0x70) = (f32) 0.0;
                M2C_FIELD(arg1, f32 *, 0x74) = D_800AB614;
                M2C_FIELD(arg1, f32 *, 0x5C) = M2C_BITWISE(f32, (M2C_FIELD(arg1, f64 *, 0x58) + D_800AB610));
                M2C_FIELD(arg1, f64 *, 0x58) = (f32) 0.0;
            }
 else {
                if (temp_fv1_8 > 1.0) {
                    var_fv0_10 = D_800AB618;
                }
 else {
                    var_fv0_10 = temp_fv1_8;
                }
                M2C_FIELD(arg1, f32 *, 0x5C) = M2C_BITWISE(f32, (temp_fa0_4 + var_fv0_10));
                M2C_FIELD(arg1, f64 *, 0x58) = (f32) 0.0;
                if (temp_fv1_8 > 1.0) {
                    M2C_FIELD(arg1, f64 *, 0x70) = (f32) 0.0;
                    M2C_FIELD(arg1, f32 *, 0x74) = (f32) D_800AB620;
                }
 else {
                    M2C_FIELD(arg1, f64 *, 0x70) = (f32) 0.0;
                    M2C_FIELD(arg1, f32 *, 0x74) = M2C_BITWISE(f32, temp_fv1_8);
                }
            }
        }
 else if (temp_fv1_8 < 0.0) {
            temp_fv0_9 = temp_fv1_8 * D_800AB628;
            M2C_FIELD(arg1, f32 *, 0x74) = M2C_BITWISE(f32, temp_fv0_9);
            M2C_FIELD(arg1, f64 *, 0x58) = (f64) (temp_fa0_4 + temp_fv0_9);
            M2C_FIELD(arg1, f64 *, 0x70) = (f32) 0.0;
        }
    }
    if (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0x80000000) {
        sfxStart((s16) (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1), 0x16, 0x80);
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0x7FFFFFFF);
    }
 else {
        sfxStop((s16) (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1), 0x16);
    }
    return spC0;
}
