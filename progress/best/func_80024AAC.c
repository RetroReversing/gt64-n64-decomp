/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *D_800DB5D0;
extern u16 D_800E8868;
s32 func_8000E238();
s32 sprintf();
extern char D_8008F760[];
extern void *D_800DB5D4;
extern s32 func_80024944;

typedef struct {
  char pad_0[0x38];
  f64 m40;
  f32 m48;
  char pad_44[0x8];
  f32 m4C;
  f64 m50;
  f32 m58;
  char pad_5C[0x24];
  s16 m80;
  u8 m82;
  s8 m83;
  s32 m84;
  s32 m88;
  char pad_8C[0x18];
  s32 mA4;
} Rec_func_80024AAC_D_800DB5D0;
typedef struct {
    char pad0[0x138];
    f32 m138;
} Rec_func_80024AAC_temp_t6;
typedef struct {
    char pad0[0x120];
    void *m120;
    f32 m124;
    f32 m128;
} Rec_func_80024AAC_D_800DB5D4;
typedef struct {
    char pad0[0x50];
    s32 m50;
} Rec_func_80024AAC_temp_a1;

void func_80024AAC(void) {
    s32 temp_a2;
    void *temp_a1;
    void *temp_t6;

    sprintf((s8 *)D_800DB5D0 + 0x26, "Demo BackG");
    temp_t6 = D_800DB5D0->fC;
    D_800DB5D4 = temp_t6;
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m40) = (f64) (((Rec_func_80024AAC_temp_t6 *) temp_t6)->m138);

    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m4C) = 0.0f;
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m50) = (f64) (((Rec_func_80024AAC_D_800DB5D4 *) D_800DB5D4)->m128);
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m58) = (f32) (((Rec_func_80024AAC_D_800DB5D4 *) D_800DB5D4)->m124);
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m80) = 0;
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m82) = 0x90;
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m83) = 0;
    temp_a1 = (((Rec_func_80024AAC_D_800DB5D4 *) D_800DB5D4)->m120);
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m84) = (s32) (((Rec_func_80024AAC_temp_a1 *) temp_a1)->m50);
    temp_a2 = D_800E8868 - 1;
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->m88) = (s32) *(s32 *)((s8 *)D_8008F760 + ((temp_a2 >> 1) * 4));
    func_8000E238(D_800DB5D0, temp_a1, temp_a2);
    (((Rec_func_80024AAC_D_800DB5D0 *) D_800DB5D0)->mA4) = 0;
    D_800DB5D0->f0 = &func_80024944;
}
