/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void *D_800DB5D0;
s32 func_8000E150(f64);
void guS2DInitBg(void *);
void func_8000BF0C(void);

void func_8000E238(void) {
    u32 t5;
    u32 t6;
    u32 t8;
    u32 t4;
    f32 fv;

    M2C_FIELD(D_800DB5D0, s32 *, 0x90) = 0x30;
    M2C_FIELD(D_800DB5D0, s32 *, 0x94) = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), s32 *, 8);
    M2C_FIELD(D_800DB5D0, u16 *, 0x98) = 0x100;
    M2C_FIELD(D_800DB5D0, u16 *, 0x9A) = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 0xC) - 1;
    M2C_FIELD(D_800DB5D0, u16 *, 0x9C) = 0;
    M2C_FIELD(D_800DB5D0, u16 *, 0x9E) = 0;
    M2C_FIELD(D_800DB5D0, s32 *, 0xA0) = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), s32 *, 8);
    M2C_FIELD(D_800DB5D0, s32 *, 0xA4) = -1;
    M2C_FIELD(D_800DB5D0, u16 *, 0xAA) = (u16) (M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 0) << 2);

    t5 = (u32) M2C_FIELD(D_800DB5D0, f64 *, 0x40);
    M2C_FIELD(D_800DB5D0, u16 *, 0xAC) = (u16) ((t5 + 0x10) << 2);

    if (M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 0) >= 0x121) {
        M2C_FIELD(D_800DB5D0, u16 *, 0xAE) = 0x480;
    }
 else {
        M2C_FIELD(D_800DB5D0, u16 *, 0xAE) = *(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0xaa);
    }

    t4 = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 2);
    t6 = (u32) M2C_FIELD(D_800DB5D0, f64 *, 0x48);
    M2C_FIELD(D_800DB5D0, u16 *, 0xB0) = (u16) ((t4 - t6 - 0xD0) << 5);
    M2C_FIELD(D_800DB5D0, u16 *, 0xB2) = (u16) (M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 2) << 2);

    M2C_FIELD(D_800DB5D0, u16 *, 0xB4) = (u16) func_8000E150(M2C_FIELD(D_800DB5D0, f64 *, 0x50));

    if (M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 2) >= 0xD0) {
        M2C_FIELD(D_800DB5D0, u16 *, 0xB6) = M2C_FIELD(D_800DB5D0, u16 *, 0xB2);
    }
 else {
        M2C_FIELD(D_800DB5D0, u16 *, 0xB6) = 0x340;
    }

    M2C_FIELD(D_800DB5D0, s32 *, 0xB8) = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), s32 *, 4);
    M2C_FIELD(D_800DB5D0, u16 *, 0xBC) = 0xFFF4;
    M2C_FIELD(D_800DB5D0, u8 *, 0xBE) = 2;
    M2C_FIELD(D_800DB5D0, u8 *, 0xBF) = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u8 *, 0x10);
    M2C_FIELD(D_800DB5D0, u16 *, 0xC0) = (u16) (M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0x88), u16 *, 0xE) + M2C_FIELD(D_800DB5D0, u8 *, 0x83));

    if (M2C_FIELD(D_800DB5D0, u8 *, 0x82) & 0x20) {
        M2C_FIELD(D_800DB5D0, u16 *, 0xC2) = 1;
    }
 else {
        M2C_FIELD(D_800DB5D0, u16 *, 0xC2) = 0;
    }

    if (M2C_FIELD(D_800DB5D0, u8 *, 0x82) & 0x10) {
        fv = 1.0f / M2C_FIELD(D_800DB5D0, f32 *, 0x58);
        t8 = (u32) fv;
        M2C_FIELD(D_800DB5D0, u16 *, 0xC4) = (u16) (t8 << 10);
        M2C_FIELD(D_800DB5D0, u16 *, 0xC6) = (u16) (t8 << 10);
        M2C_FIELD(D_800DB5D0, s32 *, 0xC8) = M2C_FIELD(D_800DB5D0, u16 *, 0xB0);
    }
 else {
        guS2DInitBg((u8 *) D_800DB5D0 + 0xA8);
    }
    func_8000BF0C();
}
