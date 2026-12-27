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

typedef struct {
    u8 pad0[0x22];
    u16 unk22;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x34];
    s32 unk34[9];
    u8 pad58[2];
    u16 unk5A;
} Rec_D_80162750;
extern Rec_D_800DB5D0 *D_800DB5D0;
extern Rec_D_80162750 *D_80162750;
extern char D_80162758[];
void * func_80031B90(s16 arg0);
M2C_UNK func_80028604(void *, void *);              /* extern */
extern M2C_UNK D_80162670;
extern M2C_UNK D_801626B0;
extern M2C_UNK func_8002A26C;

void func_8002A158(void) {
    s32 sp1C;
    s32 temp_t1;
    s32 var_a0;
    s32 var_a1;
    u16 temp_t0;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a2;
    u8 temp_t6;
    u8 temp_t7;

    temp_t0 = D_800DB5D0->unk22;
    temp_a2 = M2C_FIELD((M2C_FIELD(D_80162750, s32 *, 0x10) + temp_t0), u8 *, -1);
    temp_t1 = M2C_FIELD((M2C_FIELD(D_80162750, s32 *, 0xC) + temp_t0), u8 *, -1) - 4;
    var_a1 = 0;
    var_a0 = 0;
    if (temp_t1 < (s32) temp_a2) {
        var_v1 = temp_t1 + (s8 *)&D_80162670;
        var_v0 = temp_t1 + (s8 *)&D_801626B0;
        do {
            temp_t6 = *var_v1;
            temp_t7 = *var_v0;
            var_v0 += 1;
            var_v1 += 1;
            var_a0 |= temp_t6;
            var_a1 |= temp_t7;
        } while ((u32) var_v0 < (u32) (temp_a2 + (s8 *)&D_801626B0));
    }
    if (!(var_a0 & (0xFF << temp_t0)) && !(var_a1 & ((1 << (temp_t0 + 0x1F)) - 1))) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8002A26C;
    }
    sp1C = (s32) temp_t0;
    func_80028604((temp_t0 * 0xA8) - 0xA8 + D_80162758, func_80031B90((s16) temp_t0));
}
