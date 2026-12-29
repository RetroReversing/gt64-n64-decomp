/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

extern f32 D_800AD5B0;
extern s32 gAudioFrameRate;

void func_800471C8(void *arg0) {
    u16 t;
    s32 i;
    u8 *p;
    u8 e4;

    FLD(arg0, s32, 0x58) = 0;
    e4 = FLD(arg0, u8, 0xE4);
    p = arg0;
    i = 0;
loop:
    i += 4;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p += 4;
    p[-4] = 0;
    if (i != 0x120) {
        goto loop;
    }
    FLD(arg0, u16, 0xB6) = 0xFFFF;
    FLD(arg0, u8, 0xE3) = 0xFF;
    FLD(arg0, f32, 0x24) = D_800AD5B0;
    t = (u16) (0x6000 / gAudioFrameRate);

    FLD(arg0, s16, 0xB8) = t;
    FLD(arg0, s16, 0xBC) = 1;
    FLD(arg0, u8, 0xED) = 0;
    FLD(arg0, u8, 0xEE) = 0x7F;
    FLD(arg0, u8, 0xEF) = 0x7F;
    FLD(arg0, u8, 0xF0) = 0x40;
    FLD(arg0, u8, 0xF1) = 2;
    FLD(arg0, u8, 0xF2) = 0x40;
    FLD(arg0, u8, 0xF4) = 0;
    FLD(arg0, s16, 0xC8) = 1;
    FLD(arg0, s16, 0xCA) = 1;
    FLD(arg0, s32, 0x18) = -1;
    FLD(arg0, s16, 0xB0) = 0x80;
    FLD(arg0, s16, 0xB2) = 0x80;
    FLD(arg0, s16, 0xB4) = 0x80;
    FLD(arg0, u8, 0xE4) = e4;
}
