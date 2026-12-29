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
    s32 color = 4;
    LabelOwner *owner;
    const LocalizedText *entry;
    u16 flags;
    s32 x;
    s32 y;
    const char *label;

    if (D_800F1318 & 4) {
        color = 3;
    }
    owner = D_800DB5D0;
    x = (s32)(owner->x - 8.0);
    y = (s32)(owner->y + 7.0);
    func_8000CF80((s32)D_80093850[64][D_80093790].text, x, y, 0, 0);
    flags = D_8015FD1C;
    if (flags & 8) {
        entry = &D_80093850[65][D_80093790];
        owner = D_800DB5D0;
        x = (s32)((f64)entry->x + owner->x);
        y = (s32)(owner->y - 10.0);
        func_8000CD84(entry->text, x, y, 0, (s16)color);
    } else if (flags & 0x200) {
        entry = &D_80093850[66][D_80093790];
        owner = D_800DB5D0;
        x = (s32)((f64)entry->x + owner->x);
        y = (s32)(owner->y - 10.0);
        func_8000CD84(entry->text, x, y, 0, (s16)color);
    } else if (flags & 0x800) {
        entry = &D_80093850[67][D_80093790];
        owner = D_800DB5D0;
        x = (s32)((f64)entry->x + owner->x);
        y = (s32)(owner->y - 10.0);
        func_8000CD84(entry->text, x, y, 0, (s16)color);
    }

    owner = D_800DB5D0;
    x = (s32)(owner->x + 32.0);
    y = (s32)owner->y;
    label = (const char *)((u32)D_80160450 + (u32)owner->bank * 0x200U
                           + (u32)owner->label * 16U + 3U);
    func_8000CD84(label, x, y, 7, 3);
}
