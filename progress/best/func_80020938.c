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

s32 func_8000BFFC();                            /* extern */
void func_8000DEA8(u8);           /* extern */
extern f64 D_800AAD98;
extern f64 D_800AADA0;
typedef struct {
    u8 pad0[0xC];
    void *unkC;
} Rec_item1;
typedef struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0xBC];
    f32 unk120;
    f32 unk124;
} Rec_D_800DB5D0;
extern Rec_D_800DB5D0 *D_800DB5D0;

typedef struct LinkedRecord {
    u8 pad0[0xC];
    struct LinkedRecord *unkC;
    u8 pad10[0x150];
    f32 unk160;
} LinkedRecord;
extern LinkedRecord *D_800DB5D4;
void func_80020938(void) {
    f32 temp_fa1;
    f32 var_fa0;
    f32 var_fv1;
    f64 var_fv0;
    D_800DB5D4 = ((Rec_item1 *) D_800DB5D0->unkC)->unkC;
    D_800DB5D4 = D_800DB5D4->unkC;
    var_fa0 = D_800DB5D0->unk120;
    temp_fa1 = D_800DB5D4->unk160;
    if (temp_fa1 != var_fa0) {
        D_800DB5D0->unk124 = (f32) (temp_fa1 - var_fa0);
        var_fv1 = D_800DB5D0->unk124;
        var_fv0 = (f64) var_fv1;
        if (var_fv0 > 640.0) {
            D_800DB5D0->unk124 = 640.0f;
            var_fv1 = D_800DB5D0->unk124;
            var_fv0 = (f64) var_fv1;
        }
        if (var_fv0 < -1024.0) {
            D_800DB5D0->unk124 = -1024.0f;
            var_fv1 = D_800DB5D0->unk124;
        }
        D_800DB5D0->unk120 = (f32) (D_800DB5D0->unk120 + var_fv1);
        var_fa0 = D_800DB5D0->unk120;
    }
    D_800DB5D0->unk60 = (f32) ((f64) var_fa0 * D_800AAD98 / D_800AADA0);
    func_8000DEA8(1);
    func_8000BFFC();
}
