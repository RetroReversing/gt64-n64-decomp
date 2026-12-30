typedef struct Entry {
    u8 pad00[0x1C];
    f32 adjustment;
    u32 flags;
} Entry;

typedef struct SceneGroup {
    u8 pad00[0x3D8];
    Entry *entries[4];
} SceneGroup;

typedef struct SceneState {
    u8 pad00[0x119];
    u8 flags;
} SceneState;

typedef struct CategoryCounts {
    u16 values[5];
} CategoryCounts;

extern CategoryCounts D_8009360C;
extern SceneState *gEventTimer;

f32 applyWheelSlipJitter(s32, f32);

void updateSceneGroupCategories(SceneGroup *group, u16 enabled) {
    s32 i = 0;
    CategoryCounts counts = D_8009360C;
    u16 best;
    Entry *entry;

    if (enabled == 1) {
        do {
            switch ((group->entries[i]->flags << 18) >> 28) {
            case 4:
                counts.values[0]++;
                break;
            case 2:
                counts.values[1]++;
                break;
            case 1:
                counts.values[2]++;
                break;
            case 5:
                counts.values[3]++;
                break;
            default:
                counts.values[4]++;
                break;
            }

            entry = group->entries[i];
            group->entries[i]->adjustment = applyWheelSlipJitter((u16)((entry->flags << 18) >> 28), entry->adjustment);
            i = (u16)(i + 1);
        } while (i < 4);

        if (counts.values[4] != 4) {
            best = 0;
            for (i = 1; i < 4; i = (u16)(i + 1)) {
                if (counts.values[best] < counts.values[i]) {
                    best = i;
                }
            }

            gEventTimer->flags |= counts.values[best] & 7;
        }
    }
}
