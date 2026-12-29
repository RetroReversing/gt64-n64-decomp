typedef struct DrawParams {
    u8 pad00[0x10];
    s32 x;
} DrawParams;

typedef struct UiState {
    u8 pad00[0x1C];
    u32 frame;
    u8 pad20[0x44];
    f32 scroll;
    u8 pad68[0xB8];
    DrawParams draw;
} UiState;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct Options {
    s32 values[4];
} Options;

extern UiState *gEventTimer;
extern Options D_801C198C;
extern u16 gTextLanguage;
extern DrawEntry gEventLabelTable[];
extern f64 D_8008E7D0[];
void queueDrawRecord(void *, s32, s32, s32, s32);
void buildCameraOutput(f64 *);

void func_801BCFC0(void) {
    Options local = D_801C198C;
    s32 frame = ((s32)gEventTimer->frame++ >> 2) & 3;

    queueDrawRecord(&gEventTimer->draw, gEventTimer->draw.x, 0x62, 5, local.values[frame]);

    queueDrawRecord((gEventLabelTable + gTextLanguage)[255].image,
                  (gEventLabelTable + gTextLanguage)[255].x,
                  (gEventLabelTable + gTextLanguage)[255].y, 5, local.values[frame]);
    gEventTimer->scroll = gEventTimer->scroll + 0.5;
    buildCameraOutput(D_8008E7D0);
}
