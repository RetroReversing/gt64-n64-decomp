typedef struct {
    u8 pad00[0x10];
    u16 base_index;
    u16 saved_index;
} SceneSelection;

typedef struct SceneState {
    u8 pad00[0xC];
    struct SceneState *child;
    u8 pad10[0x12];
    u16 index_at_22;
    u8 pad24[0x52];
    u16 index_at_76;
    u8 pad78[0xA0];
    u8 flags_at_118;
    u8 flags_at_119;
    u8 pad11A[6];
    SceneSelection selection;
    u8 pad134[0x3C];
    u32 flags_at_170;
} SceneState;

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern u8 D_800E8839;

void func_800379B8(void);
void func_8000DEA8(u8);
void func_8000BB70(u16);
void func_80043EBC(s16);

void func_80037C58(void) {
    SceneSelection *selection;
    u16 index;
    u16 first_index;
    u16 second_index;
    u32 flags;

    D_800DB5D4 = D_800DB5D0->child;
    selection = &D_800DB5D0->selection;
    if (!(D_800DB5D4->flags_at_119 & 0x20)) {
        u8 mode;
        s32 offset;

        func_800379B8();
        mode = D_800E8839;
        offset = mode == 0x31 ? 10 : 0;
        index = selection->base_index;
        first_index = (u16)(index + offset);
        offset = mode == 0x31 ? 11 : 1;
        second_index = (u16)(index + offset);
        flags = D_800DB5D4->flags_at_170;
        if (flags & 0x10) {
            if (selection->saved_index != second_index) {
                D_800DB5D0->index_at_76 = second_index;
                D_800DB5D0->flags_at_118 |= 0x80;
                selection->saved_index = second_index;
                flags = D_800DB5D4->flags_at_170;
            }
        } else {
            if (selection->saved_index != first_index) {
                D_800DB5D0->index_at_76 = first_index;
                D_800DB5D0->flags_at_118 |= 0x80;
                selection->saved_index = first_index;
                flags = D_800DB5D4->flags_at_170;
            }
        }
        if (flags & 0x40) {
            u16 mask;

            func_8000DEA8(0);
            mask = (u16)((~(u32)D_800DB5D4->index_at_22) & 3U);
            func_8000BB70(mask);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
        if (D_800DB5D4->flags_at_170 & 3) {
            func_80043EBC((s16)(D_800DB5D4->index_at_22 - 1));
        }
    }
}
