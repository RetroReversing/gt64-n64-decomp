s32 func_80028FEC(s32);
s32 guRandom(void);
extern s32 D_800919D4;
extern s32 D_80091A60;
extern s32 D_80091B10;
extern s32 D_80091B30;
extern f64 D_800AB190;
extern f64 D_800AB198;
extern f64 D_800AB1A0;
extern f64 D_800AB1A8;
extern void *gTimerTarget;
extern s32 D_800E8830;
extern u16 D_800E8868;
extern s16 D_8015FC38;
extern s16 gRaceStage;
extern f32 D_801626F8;
extern f32 D_801626FC;
extern f32 D_80162704;
extern f32 D_80162708;

typedef struct Obj {
    u8 flags;
    u8 pad_01[4];
    u8 kind;
    u16 idx;
    s16 cnt;
    u8 pad_0a[0x3E];
    f32 f48;
    f32 f4C;
    f32 f50;
    u8 pad_54[8];
    f32 f5C;
    f32 f60;
} Obj;

typedef union {
    s32 w[8];
    f32 f[8];
} Spb;

typedef struct {
    f32 m[2][16];
} Tbl;

void func_800290CC(s32 arg0, Obj *arg1) {
    Spb spB8;
    Tbl sp38;
    s32 var_v1;
    s32 temp_t0;
    s16 cnt;
    s32 v;
    f32 var_fa0;
    f32 var_fv1;
    f32 temp_fv1;
    f32 temp_fa0;

    v = func_80028FEC(arg0);
    if (v & 8) {
        if (D_801626FC <= arg1->f48) {
            v &= 7;
            arg1->f48 = (f32) ((f64) arg1->f48 - ((f64) (f32) (v) * D_800AB190));
        }
    } else {
        if (arg1->f48 <= D_801626F8) {
            arg1->f48 = (f32) ((f64) arg1->f48 + ((f64) (f32) v * D_800AB198));
        }
    }
    var_fa0 = arg1->f48;
    if (D_8015FC38 == 0x18) {
        spB8 = *(Spb *) &D_80091B10;
        sp38 = *(Tbl *) &D_80091B30;
        cnt = arg1->cnt;
        var_fv1 = spB8.f[D_800E8868 - 1] * (f32) cnt * D_80162708;
        if (var_fv1 > 0.0f && (f64) var_fv1 < 1.0) {
            var_fv1 = 1.0f;
        }
        temp_fv1 = sp38.m[arg1->idx][(s32) var_fv1];
        var_fa0 *= temp_fv1;
        if (cnt < 0xF) {
            arg1->cnt = cnt + 1;
        }
        if ((f64) temp_fv1 <= D_800AB1A0 && arg0 < 0x15) {
            if ((f64) temp_fv1 <= D_800AB1A8 || arg0 == 0x14) {
                var_v1 = 1;
                arg1->flags |= 0x20;
            } else {
                var_v1 = 0;
                temp_t0 = (s32)(((u32)guRandom() + (u32)D_800E8830) & 2U);
                if (temp_t0 != 0) {
                    var_v1 = 1;
                    arg1->flags |= 0x20;
                }
            }
            if (var_v1 != 0 && (f32) (0x17 - arg0) * D_80162708 < 8.0f) {
                arg1->cnt = -1;
            }
        }
    }
    arg1->f4C = ((f32 *) &D_800919D4)[*(s16 *) ((u8 *) gTimerTarget + 0x74)] * var_fa0 * D_80162704;
    temp_fa0 = ((f32 *) &D_80091A60)[(arg1->kind + (arg1->kind * 7)) + gRaceStage];
    arg1->f50 = arg1->f4C * temp_fa0;
    arg1->f5C = arg1->f60 * temp_fa0;
}
