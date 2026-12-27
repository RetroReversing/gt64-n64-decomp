/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_8002E0A0(f64, f64, f32, f32, f64);     /* extern */
f64 func_8002FB58(f64);                             /* extern */
f64 func_800381F4(f64, u16);                        /* extern */
M2C_UNK func_8003837C(void *, s16);                 /* extern */
M2C_UNK func_800383F0(void *, s16, f32);            /* extern */
M2C_UNK func_80038814(f64, f64);                    /* extern */
M2C_UNK func_80038C00(f64, f64);                    /* extern */
f32 func_80038FC0(f64, f64, s32, s32);              /* extern */
f32 func_80039510(f64, f64, s32, s32);              /* extern */
M2C_UNK func_80044018(M2C_UNK, s16);                /* extern */
extern f64 D_800ABA68;
extern f64 D_800ABAB0;
extern f64 D_800ABAB8;
extern f64 D_800ABAC0;
extern f64 D_800ABAC8;
extern f64 D_800ABAD0;
extern f64 D_800ABAD8;
extern f64 D_800ABAE0;
extern f64 D_800ABAE8;
extern f64 D_800ABAF0;
extern f64 D_800ABAF8;
extern f64 D_800ABB00;
extern f64 D_800ABB08;
extern void *D_800DB5D0;
extern void *D_801652E0;
extern void *D_801652E4;
extern M2C_UNK D_801652E8;
extern f64 D_80165318;
extern f64 D_80165340;
extern f64 D_80165368;
extern M2C_UNK D_80165370;
extern f64 D_80165378;
extern f64 D_80165378;
extern f64 D_80165388;
extern void *D_80165390;

void func_80039AA4(u8 *arg0) {
    f64 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    s16 sp38;
    f32 temp_fv0;
    f32 var_ft4;
    f64 temp_fs0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 var_fa1;
    f64 var_fa1_2;
    s16 *temp_at;
    s16 var_s0;
    s16 var_v0;
    s32 var_t2;

    sp48 = M2C_FIELD(arg0, f64 *, 0x110);


    sp40 = (f32) M2C_FIELD(arg0, f64 *, 0x1E8);
*(int *) ((char *) &D_80165390 + 0x0) = arg0;
D_801652E0 = arg0;
    D_801652E4 = arg0 + 0xB0;
    sp3C = 0.0f;
    var_ft4 = (f32) M2C_FIELD(arg0, f64 *, 0x3B8);
    D_80165378 = (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x20);
    D_80165378 = (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x24);
    var_s0 = 0;
    D_80165388 = (f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), f32 *, 0x24);
    D_80165318 = M2C_FIELD(D_800DB5D0, f64 *, 0x40);
    D_80165340 = M2C_FIELD(D_800DB5D0, f64 *, 0x48);
    D_80165368 = M2C_FIELD(D_800DB5D0, f64 *, 0x50);
    temp_fs0 = D_800ABA68;
    var_v0 = 0;
    var_t2 = 0 * 4;
    __repair_rows: {
        temp_fv0 = M2C_FIELD(*(&D_801652E8 + var_t2), f32 *, 0x24);
        if (temp_fv0 >= 0.0f) {
            var_s0 |= 1 << var_v0;
        }
        sp38 = var_v0;
        sp44 = var_ft4;

        var_v0 += 1;
        *temp_at = (s16) (s32) func_8002FB58(temp_fs0 - (f64) temp_fv0);
        var_t2 = var_v0 * 2;
    }
if (var_v0 < 4) goto __repair_rows;
    if (var_s0 != 0) {
        M2C_FIELD(arg0, f32 *, 0x39C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x3A0) = 0.0f;
        M2C_FIELD(arg0, f64 *, 0x180) = 0.0;
        sp44 = var_ft4;
        func_80044018(1, M2C_FIELD(arg0, s16 *, 0x2D4));
        switch (var_s0) {
        case 3:
            temp_fv0_2 = (f64) sp40 * D_800ABAB0;
            if (temp_fv0_2 < 0.0) {
                var_fa1 = -temp_fv0_2;
            }
 else {
                var_fa1 = temp_fv0_2;
            }
            func_80038814((f64) var_ft4, var_fa1);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            sp3C = 90.0f;
            break;
        case 12:
            temp_fv0_3 = (f64) sp40 * D_800ABAB8;
            if (temp_fv0_3 < 0.0) {
                var_fa1_2 = -temp_fv0_3;
            }
 else {
                var_fa1_2 = temp_fv0_3;
            }
            func_80038C00((f64) var_ft4, var_fa1_2);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            sp3C = 90.0f;
            break;
        case 11:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAC0, 0, 1);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 1:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAC8, 0, 1);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 9:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAD0, 0, 1);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 13:
            sp3C = func_80039510((f64) var_ft4, D_800ABAD8, 3, 2);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 8:
            sp3C = func_80039510((f64) var_ft4, D_800ABAE0, 3, 2);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 7:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAE8, 1, 0);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 2:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAF0, 1, 0);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 6:
            sp3C = func_80038FC0((f64) var_ft4, D_800ABAF8, 1, 0);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 14:
            sp3C = func_80039510((f64) var_ft4, D_800ABB00, 2, 3);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        case 4:
            sp3C = func_80039510((f64) var_ft4, D_800ABB08, 2, 3);
            func_8002E0A0(M2C_FIELD(D_801652E0, f64 *, 0x78), M2C_FIELD(D_801652E0, f64 *, 0x88), 0.0, (f32) M2C_FIELD(D_80165390, f64 *, 0x3B8), -D_80165378);
            break;
        }
        func_800383F0(arg0, var_s0, sp3C);
        func_8003837C(arg0, var_s0);
        M2C_FIELD(D_800DB5D0, f64 *, 0x120) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x120) + (M2C_FIELD(D_800DB5D0, f64 *, 0x40) - D_80165318));
        M2C_FIELD(D_800DB5D0, f64 *, 0x130) = (f64) (M2C_FIELD(D_800DB5D0, f64 *, 0x130) + (M2C_FIELD(D_800DB5D0, f64 *, 0x50) - D_80165368));
    }
    M2C_FIELD(arg0, u16 *, 0x398) = (u16) (s32) func_800381F4(sp48 - M2C_FIELD(arg0, f64 *, 0x110), M2C_FIELD(arg0, u16 *, 0x398));
}
