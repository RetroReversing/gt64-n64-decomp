typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { void (*unk0)(void); u8 pad4[0x124]; s16 unk128; } S0;
extern S0 *gEventTimer;
extern E gEventLabelTable[];
extern u16 gTextLanguage;
extern u16 D_800F1410;
void func_801AE568(void);
void queueTextDraw(void *, s32, s32, s32, s32);
void queueTextEntry(void *, s32, s32, s32, s32, s32);
void func_8000D104(s32, s32, s32, s32);
void func_801B0888(void);
void func_801B05CC(void);

void func_801B06A4(void) {
    s32 a;
    s32 b;

    if (D_800F1410 & 0x200) {
        gEventTimer->unk128 = 0;
    }
    if (D_800F1410 & 0x100) {
        gEventTimer->unk128 = 1;
    }
    func_801AE568();
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x8A].a, gEventLabelTable[gTextLanguage + 0x8A].b, gEventLabelTable[gTextLanguage + 0x8A].c, 7, 8);
    if (gEventTimer->unk128 == 0) {
        a = 0xFF;
        b = 0x60;
    } else {
        a = 0x60;
        b = 0xFF;
    }
    queueTextEntry(gEventLabelTable[gTextLanguage + 0x8D].a, gEventLabelTable[gTextLanguage + 0x8D].b, gEventLabelTable[gTextLanguage + 0x8D].c, 4, 8, a);
    queueTextEntry(gEventLabelTable[gTextLanguage + 0x90].a, gEventLabelTable[gTextLanguage + 0x90].b, gEventLabelTable[gTextLanguage + 0x90].c, 4, 8, b);
    if (D_800F1410 & 0x8000) {
        if (gEventTimer->unk128 != 0) {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = func_801B0888;
        } else {
            gEventTimer->unk0 = func_801B05CC;
        }
    }
}
