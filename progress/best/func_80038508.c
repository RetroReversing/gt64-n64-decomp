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

extern s32 **D_800DB5D0;
void *func_80031B90(s16);
void func_8003EE1C(void *);
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
    f64 unk48;
} Rec_item1;
typedef struct {
    u8 pad0[0x22];
    s16 unk22;
    u8 pad24[0x1C];
    f64 unk40;
    f64 unk48;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x3D8];
    s32 *unk3D8[4];
} Rec_temp_s7;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_2;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_3;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Rec_temp_v0_4;
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
} Rec_temp_v0_5;
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
} Rec_temp_v0_6;
typedef struct {
    u8 pad0[0x20];
    u32 unk20;
} Rec_temp_v0_7;
extern void *D_801652E8[];
extern f64 D_801652F8[];
extern f64 D_80165348[];
extern f64 D_80165320[];

typedef struct {
  char pad_0[0x22];
  s16 m22;
  char pad_24[0x1C];
  f64 m40;
  f64 m48;
  f64 m50;
  char pad_50[0x8];
} Rec_func_80038508_D_800DB5D0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_3;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80038508_temp_v0_4;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_5;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_6;
typedef struct {
    char pad0[0x20];
    u32 m20;
} Rec_func_80038508_temp_v0_7;

void func_80038508(s32 arg0, s32 arg1) {
    f32 sp78;
    f32 sp80;
    f32 sp7C;
    s16 var_s1;
    Rec_temp_s7 *temp_s7;

    temp_s7 = (Rec_temp_s7 *) func_80031B90(((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m22);
    for (var_s1 = 0; var_s1 < 4; var_s1++) {
        if ((void *) temp_s7->unk3D8[var_s1] == NULL) {
            break;
        }
        D_801652E8[var_s1] = (void *) temp_s7->unk3D8[var_s1];
        switch (var_s1) {
        case 0:
            guMtxXFML((Mtx *) ((s8 *) D_800DB5D0 + 0x88), ((Rec_temp_v0_4 *) D_801652E8[var_s1])->unk4 + 10.0f, ((Rec_temp_v0_4 *) D_801652E8[var_s1])->unk8, ((Rec_temp_v0_4 *) D_801652E8[var_s1])->unkC, &sp80, &sp7C, &sp78);
            break;
        case 1:
            guMtxXFML((Mtx *) ((s8 *) D_800DB5D0 + 0x88), ((Rec_temp_v0_3 *) D_801652E8[var_s1])->unk4 - 10.0f, ((Rec_temp_v0_3 *) D_801652E8[var_s1])->unk8, ((Rec_temp_v0_3 *) D_801652E8[var_s1])->unkC, &sp80, &sp7C, &sp78);
            break;
        case 2:
            guMtxXFML((Mtx *) ((s8 *) D_800DB5D0 + 0x88), ((Rec_temp_v0_2 *) D_801652E8[var_s1])->unk4 - 12.0f, ((Rec_temp_v0_2 *) D_801652E8[var_s1])->unk8, ((Rec_temp_v0_2 *) D_801652E8[var_s1])->unkC, &sp80, &sp7C, &sp78);
            break;
        case 3:
            guMtxXFML((Mtx *) ((s8 *) D_800DB5D0 + 0x88), ((Rec_temp_v0 *) D_801652E8[var_s1])->unk4 + 12.0f, ((Rec_temp_v0 *) D_801652E8[var_s1])->unk8, ((Rec_temp_v0 *) D_801652E8[var_s1])->unkC, &sp80, &sp7C, &sp78);
            break;
        }
        D_801652F8[var_s1] = ((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m40 + (f64) sp80;
        D_80165320[var_s1] = ((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m48 + (f64) sp7C;
        D_80165348[var_s1] = ((Rec_func_80038508_D_800DB5D0 *) D_800DB5D0)->m50 + (f64) sp78;
        ((Rec_temp_v0_5 *) D_801652E8[var_s1])->unk20 &= 0x9FFFFFFF;
        ((Rec_temp_v0_6 *) D_801652E8[var_s1])->unk20 |= arg0;
        ((Rec_temp_v0_7 *) D_801652E8[var_s1])->unk20 = (u32) (((u32) (((arg1 & 0x7FF) ^ (((Rec_temp_v0_7 *) D_801652E8[var_s1])->unk20 >> 0xE)) << 0x15) >> 7) ^ ((Rec_temp_v0_7 *) D_801652E8[var_s1])->unk20);
        ((Rec_item1 *) D_801652E8[var_s1])->unk40 = (f64) D_801652F8[var_s1];
        ((Rec_item1 *) D_801652E8[var_s1])->unk48 = (f64) D_80165348[var_s1];
        func_8003EE1C((u8 *) D_801652E8[var_s1] + 0x68);
    }
}
