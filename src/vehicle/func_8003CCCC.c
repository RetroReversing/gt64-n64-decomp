#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

extern CategoryCounts gCategoryCountsTemplate;
extern SceneState *gEventTimer;

f32 applyWheelSlipJitter(s32, f32);

/* Tallies the four entries of a scene group by their category bits, applies wheel slip jitter to each, then sets the most common category in the event timer's flags when at least one entry is categorized. */
/* Tallies the four entries of a scene group by category bits, applies wheel slip jitter to each, then ORs the top category's count (low 3 bits) into the event timer's flags unless every entry is in the default category. */ void func_8003CCCC(SceneGroup *group, u16 enabled) {
    s32 entryIndex = 0;
    CategoryCounts categoryCounts = gCategoryCountsTemplate;
    u16 bestCategory;
    Entry *entry;

    if (enabled == 1) {
        do {
            switch ((group->entries[entryIndex]->flags << 18) >> 28) {
            case 4:
                categoryCounts.values[0]++;
                break;
            case 2:
                categoryCounts.values[1]++;
                break;
            case 1:
                categoryCounts.values[2]++;
                break;
            case 5:
                categoryCounts.values[3]++;
                break;
            default:
                categoryCounts.values[4]++;
                break;
            }

            entry = group->entries[entryIndex];
            group->entries[entryIndex]->adjustment = applyWheelSlipJitter((u16)((entry->flags << 18) >> 28), entry->adjustment);
            entryIndex = (u16)(entryIndex + 1);
        } while (entryIndex < 4);

        if (categoryCounts.values[4] != 4) {
            bestCategory = 0;
            for (entryIndex = 1; entryIndex < 4; entryIndex = (u16)(entryIndex + 1)) {
                if (categoryCounts.values[bestCategory] < categoryCounts.values[entryIndex]) {
                    bestCategory = entryIndex;
                }
            }

            gEventTimer->flags |= categoryCounts.values[bestCategory] & 7;
        }
    }
}
