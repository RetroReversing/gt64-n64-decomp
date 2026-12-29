typedef struct BCC60Owner {
    void (*callback)(void);
    u8 pad04[0x0C];
    u32 priority;
    u8 pad14[0x0E];
    u16 slot;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x1C];
    u16 kind;
    u8 pad76[0x92];
    void *resource;
} BCC60Owner;
extern BCC60Owner *D_800DB5D0;
extern u16 D_800E8850;
extern u8 D_801C1950[];
void *func_800015C0(s32, u32, s32);
void func_801BCBDC(void);
void func_801AD1C0(void);
void func_801BCDF0(void);

void func_801BCC60(void) {
    D_800DB5D0->slot = 1;
    D_800DB5D0->kind = D_800E8850;
    D_800DB5D0->x = 0.0;
    D_800DB5D0->y = 0.0;
    D_800DB5D0->z = 0.0;
    D_800DB5D0->resource = D_801C1950;
    func_800015C0((s32)func_801BCBDC, 0x4100, 1);
    func_800015C0((s32)func_801AD1C0, D_800DB5D0->priority + 1U, 1);
    D_800DB5D0->callback = func_801BCDF0;
}
