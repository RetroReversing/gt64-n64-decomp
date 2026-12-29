typedef struct ActiveEntry {
    u8 pad0[0x22];
    u16 index;
} ActiveEntry;

typedef struct SceneOwner {
    u8 pad0[0xC];
    ActiveEntry *active;
} SceneOwner;

typedef struct EntryKind {
    u8 pad0[0xA0];
    u16 kind;
    u8 padA2[0x6];
} EntryKind;

extern SceneOwner *D_800DB5D0;
extern ActiveEntry *D_800DB5D4;
extern EntryKind D_80164DA0[8];
void func_80034C74(void *, u16);
void func_80034EBC(void *, u16);
void func_80035174(void *, u16);

void func_80034A7C(void *context) {
    s32 index;

    D_800DB5D4 = D_800DB5D0->active;
    index = D_800DB5D4->index;
    switch (D_80164DA0[index - 1].kind) {
    case 0:
        func_80034C74(context, (u16)(index - 1));
        break;
    case 1:
        func_80034EBC(context, (u16)(index - 1));
        break;
    case 2:
        func_80035174(context, (u16)(index - 1));
        break;
    case 3:
        func_80034EBC(context, (u16)(index - 1));
        break;
    case 4:
        func_80034EBC(context, (u16)(index - 1));
    }
}
