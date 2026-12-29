typedef struct LocalizedText {
    const char *text;
    s16 x;
    s16 y;
} LocalizedText;

typedef char LabelSlot[16];

typedef struct LabelOwner {
    u8 pad00[0x22];
    u16 bank;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    u8 pad50[0xD0];
    u16 label;
} LabelOwner;

extern LabelOwner *D_800DB5D0;
extern u32 D_800F1318;
extern u16 D_8015FD1C;
extern u16 D_80093790;
extern const LocalizedText D_80093850[][3];
extern LabelSlot D_80160450[32];
extern LabelSlot D_80160650[32];

void func_8000CF80(s32, s32, s32, u16, s16);
void func_8000CD84(const char *, s32, s32, u16, s16);

void func_801B7A88(void) {
    s32 sp24;
    s32 color = 4;

    if (D_800F1318 & 4) {
        color = 3;
    }
    func_8000CF80((s32)D_80093850[64][D_80093790].text,
                  (s32)(D_800DB5D0->x - 8.0),
                  (s32)(D_800DB5D0->y + 7.0),
                  0, 0);
    if (D_8015FD1C & 8) {
        func_8000CD84(D_80093850[65][D_80093790].text,
                      (s32)((f64)D_80093850[65][D_80093790].x + D_800DB5D0->x),
                      (s32)(D_800DB5D0->y - 10.0),
                      0, (s16)color);
    } else if (D_8015FD1C & 0x200) {
        func_8000CD84(D_80093850[66][D_80093790].text,
                      (s32)((f64)D_80093850[66][D_80093790].x + D_800DB5D0->x),
                      (s32)(D_800DB5D0->y - 10.0),
                      0, (s16)color);
    } else if (D_8015FD1C & 0x800) {
        func_8000CD84(D_80093850[67][D_80093790].text,
                      (s32)((f64)D_80093850[67][D_80093790].x + D_800DB5D0->x),
                      (s32)(D_800DB5D0->y - 10.0),
                      0, (s16)color);
    }

    func_8000CD84((const char *)((u32)D_80160450 + (u32)D_800DB5D0->bank * 0x200U
                                 + (u32)D_800DB5D0->label * 16U + 3U),
                  (s32)(D_800DB5D0->x + 32.0),
                  (s32)D_800DB5D0->y,
                  7, 3);
}
