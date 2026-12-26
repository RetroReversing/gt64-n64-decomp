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

extern void *D_8010FFC8;
extern u8 *D_8010FFCC;
extern M2C_UNK D_8011A5A0;
extern M2C_UNK D_8011A5A8;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000A7DC_temp_v0;
typedef struct {
  void *mD0;
  char pad_4[0xC4];
  u16 mC8;
  char pad_CA[0x2];
  s32 mCC;
  char pad_D0[0x4];
} Rec_func_8000A7DC_D_8010FFCC;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000A7DC_temp_v0_2;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000A7DC_temp_v0_3;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000A7DC_temp_v0_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000A7DC_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000A7DC_temp_v0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000A7DC_temp_a0;
typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
    s32 m10;
} Rec_func_8000A7DC_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000A7DC_temp_v0_7;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000A7DC_temp_v0_8;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8000A7DC_temp_v0_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8000A7DC_temp_v0_10;

void func_8000A7DC(void) {
    void *sp4;
    void *sp0;
    void *temp_a0;
    void *temp_a0_2;
    u8 *temp_v0;
    u8 *temp_v0_10;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    temp_v0 = D_8010FFC8;
    D_8010FFC8 = temp_v0 + 8;
    (((Rec_func_8000A7DC_temp_v0 *) temp_v0)->m0) = 0xBC00000E;
    (((Rec_func_8000A7DC_temp_v0 *) temp_v0)->m4) = (s32) (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mC8);
    temp_v0_2 = D_8010FFC8;
    D_8010FFC8 = temp_v0_2 + 8;
    (((Rec_func_8000A7DC_temp_v0_2 *) temp_v0_2)->m0) = 0x01030040;
    (((Rec_func_8000A7DC_temp_v0_2 *) temp_v0_2)->m4) = (void *) (D_8010FFCC + 0x80000008);
    temp_v0_3 = D_8010FFC8;
    D_8010FFC8 = temp_v0_3 + 8;
    (((Rec_func_8000A7DC_temp_v0_3 *) temp_v0_3)->m0) = 0x01010040;
    (((Rec_func_8000A7DC_temp_v0_3 *) temp_v0_3)->m4) = (void *) (D_8010FFCC + 0x80000088);
    temp_v0_4 = D_8010FFC8;

    (((Rec_func_8000A7DC_temp_v0_4 *) temp_v0_4)->m0) = 0x01010040;
    (((Rec_func_8000A7DC_temp_v0_4 *) temp_v0_4)->m4) = (void *) (D_8010FFCC + 0x80000048);
    temp_v0_5 = D_8010FFC8;
    D_8010FFC8 = temp_v0_5 + 8;
    (((Rec_func_8000A7DC_temp_v0_5 *) temp_v0_5)->m0) = 0x03800010;
    (((Rec_func_8000A7DC_temp_v0_5 *) temp_v0_5)->m4) = (s32) ((((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mCC) + 0x80000000);
    temp_v0_6 = D_8010FFC8;
*(int *) ((char *) &D_8010FFC8 + 0x0) = (char *) temp_v0 + 8;
    D_8010FFC8 = temp_v0_6 + 8;
    temp_a0 = (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mD0);
    (((Rec_func_8000A7DC_temp_v0_6 *) temp_v0_6)->m0) = (s32) ((((s32) ((f32) (((Rec_func_8000A7DC_temp_a0 *) temp_a0)->m4) * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) (((Rec_func_8000A7DC_temp_a0 *) temp_a0)->m8) * 4.0f) & 0xFFF));
    temp_a0_2 = (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mD0);
    (((Rec_func_8000A7DC_temp_v0_6 *) temp_v0_6)->m4) = (s32) ((((((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->m0) & 3) << 0x18) | (((s32) ((f32) (((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->mC) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->m10) * 4.0f) & 0xFFF));
    temp_v0_7 = D_8010FFC8;
    D_8010FFC8 = temp_v0_7 + 8;
    (((Rec_func_8000A7DC_temp_v0_7 *) temp_v0_7)->m4) = 0x80000040;
    (((Rec_func_8000A7DC_temp_v0_7 *) temp_v0_7)->m0) = 0xBC000002;
    temp_v0_8 = D_8010FFC8;

    (((Rec_func_8000A7DC_temp_v0_8 *) temp_v0_8)->m4) = &D_8011A5A8;
    (((Rec_func_8000A7DC_temp_v0_8 *) temp_v0_8)->m0) = 0x03860010;
    temp_v0_9 = D_8010FFC8;
*(int *) ((char *) &D_8010FFC8 + 0x0) = (char *) temp_v0 + 8;

    sp4 = temp_v0_9;
    (((Rec_func_8000A7DC_temp_v0_9 *) temp_v0_9)->m4) = &D_8011A5A0;
    (((Rec_func_8000A7DC_temp_v0_9 *) temp_v0_9)->m0) = 0x03880010;
*(int *) ((char *) &D_8010FFC8 + 0x0) = (char *) temp_v0 + 8;
    temp_v0_10 = D_8010FFC8;
    sp0 = temp_v0_10;
    D_8010FFC8 = temp_v0_10 + 8;
    (((Rec_func_8000A7DC_temp_v0_10 *) temp_v0_10)->m4) = 0;
    (((Rec_func_8000A7DC_temp_v0_10 *) temp_v0_10)->m0) = 0xE7000000;
}
