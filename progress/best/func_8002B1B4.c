typedef struct RaceEntry2B1B4 {
    u8 flags;
    u8 active;
    u8 kind;
    u8 unk03[7];
    u16 from;
    u16 to;
    u16 length;
    void *data;
    u8 unk14[4];
    s32 state18;
    u8 unk1C[0x2C];
    f32 first48;
    f32 first4C;
    f32 factor50;
    u8 unk54[4];
    f32 base58;
    f32 value5C;
    f32 base60;
    f32 value64;
    u8 unk68[8];
    f32 progress70;
    u8 unk74[0x34];
} RaceEntry2B1B4;

typedef struct RaceOwner2B1B4 {
    void (*update)(void);
    u8 unk04[0x1E];
    u16 index;
    u8 unk24[0x50];
    s16 tableKey;
    u8 unk76[0xA3];
    u8 flags119;
    u8 unk11A[0x56];
    u32 flags170;
} RaceOwner2B1B4;

typedef struct TrackConfig2B1B4 {
    void *data;
    u8 unk04[0x10];
    u16 length;
    u8 unk16[7];
    u8 to;
} TrackConfig2B1B4;

extern RaceOwner2B1B4 *D_800DB5D0;
extern TrackConfig2B1B4 *D_80162754;
extern RaceEntry2B1B4 D_80162758[];
extern u16 D_8008EC0E[];
extern f32 D_800919C0[];
extern f32 D_80091A10[];
extern f32 D_80091A60[];
extern u16 D_8015FD64;
extern f64 D_800AB2A0;
void func_80028EDC(void);

void func_8002B1B4(void) {
    RaceEntry2B1B4 *entry;
    u16 tableIndex;
    f32 scale;
    f32 unity;
    f64 quotient;
    u16 initialTo;

    entry = &D_80162758[D_800DB5D0->index - 1];
    entry->flags = (u8)(entry->flags & 0xFFEF);
    D_800DB5D0->flags170 &= ~3U;
    entry->data = D_80162754->data;
    entry->length = D_80162754->length;
    initialTo = D_80162754->to;
    entry->from = 0xFFFF;
    entry->active = 0;
    entry->state18 = 0;
    entry->progress70 = 0.0f;
    entry->to = initialTo;
    tableIndex = D_8008EC0E[D_800DB5D0->tableKey];
    entry->base58 = D_800919C0[tableIndex];
    entry->base60 = D_80091A10[tableIndex];
    unity = (f32)1.0;
    entry->first48 = unity;
    entry->first4C = unity;
    scale = D_80091A60[D_8015FD64];
    entry->value5C = entry->base60 * scale;
    entry->factor50 = unity * scale;
    quotient = D_800AB2A0 / (f64)(f32)((f64)entry->base58 - 200.0);
    entry->kind = 1;
    entry->value64 = (f32)quotient;
    func_80028EDC();
    D_800DB5D0->flags119 |= 0x80;
    D_800DB5D0->update = func_80028EDC;
}
