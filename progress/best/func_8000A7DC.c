/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *D_8010FFC8;
extern u8 *D_8010FFCC;
extern char D_8011A5A0[];
extern char D_8011A5A8[];

typedef struct {
    char pad0[0xC8];
    u16 mC8;
    char padCA[0x2];
    s32 mCC;
    void *mD0;
} Rec_func_8000A7DC_D_8010FFCC;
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

void func_8000A7DC(void) {
    int pad[6];
    Gfx *sp4;
    Gfx *sp0;
    Gfx *temp_v0;
    Gfx *temp_v0_10;
    Gfx *temp_v0_2;
    Gfx *temp_v0_3;
    Gfx *temp_v0_4;
    Gfx *temp_v0_5;
    Gfx *temp_v0_6;
    Gfx *temp_v0_7;
    Gfx *temp_v0_8;
    Gfx *temp_v0_9;
    void *temp_a0;
    void *temp_a0_2;

    D_8010FFC8 = temp_v0_3 + (1);
    D_8010FFC8 = temp_v0 + (1);
    temp_v0->words.w0 = 0xBC00000E;
    temp_v0->words.w1 = (u32) (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mC8);
    temp_v0 = D_8010FFC8;
    temp_v0_2 = D_8010FFC8;
    D_8010FFC8 = temp_v0_2 + (1);
    temp_v0_2->words.w0 = 0x01030040;
    temp_v0_2->words.w1 = (u32) (D_8010FFCC + 0x80000008);
    temp_v0_3 = D_8010FFC8;
    temp_v0_3->words.w0 = 0x01010040;
    temp_v0_3->words.w1 = (u32) (D_8010FFCC + 0x80000088);
    temp_v0_4 = D_8010FFC8;
    D_8010FFC8 = temp_v0_4 + (1);
    temp_v0_4->words.w0 = 0x01010040;
    temp_v0_4->words.w1 = (u32) (D_8010FFCC + 0x80000048);
    temp_v0_5 = D_8010FFC8;
    D_8010FFC8 = temp_v0_5 + (1);
    temp_v0_5->words.w0 = 0x03800010;
    temp_v0_5->words.w1 = (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mCC) + 0x80000000;
    temp_v0_6 = D_8010FFC8;
    D_8010FFC8 = temp_v0_6 + (1);
    temp_a0 = (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mD0);
    temp_v0_6->words.w0 = (((s32) ((f32) (((Rec_func_8000A7DC_temp_a0 *) temp_a0)->m4) * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) (((Rec_func_8000A7DC_temp_a0 *) temp_a0)->m8) * 4.0f) & 0xFFF);
    temp_a0_2 = (((Rec_func_8000A7DC_D_8010FFCC *) D_8010FFCC)->mD0);
    temp_v0_6->words.w1 = (((((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->m0) & 3) << 0x18) | (((s32) ((f32) (((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->mC) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (((Rec_func_8000A7DC_temp_a0_2 *) temp_a0_2)->m10) * 4.0f) & 0xFFF);
    temp_v0_7 = D_8010FFC8;
    D_8010FFC8 = temp_v0_7 + (1);
    temp_v0_7->words.w1 = 0x80000040;
    temp_v0_7->words.w0 = 0xBC000002;
    temp_v0_8 = D_8010FFC8;
    D_8010FFC8 = temp_v0_8 + (1);
    temp_v0_8->words.w1 = (u32) &D_8011A5A8;
    temp_v0_8->words.w0 = 0x03860010;
    temp_v0_9 = D_8010FFC8;
    D_8010FFC8 = temp_v0_9 + (1);
    sp4 = temp_v0_9;
    temp_v0_9->words.w1 = (u32) &D_8011A5A0;
    temp_v0_9->words.w0 = 0x03880010;
    temp_v0_10 = D_8010FFC8;
    sp0 = temp_v0_10;
    D_8010FFC8 = temp_v0_10 + (1);
    temp_v0_10->words.w1 = 0;
    temp_v0_10->words.w0 = 0xE7000000;
}
