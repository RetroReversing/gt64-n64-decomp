typedef struct SceneGroup {
    u8 pad00[0x212];
    s16 event;
    u8 pad214[0x90];
    f32 progress;
} SceneGroup;

typedef struct SceneOwner {
    u8 pad00[0x166];
    u8 standardSelection;
    u8 alternateSelection;
    u8 pad168[8];
    u32 flags;
} SceneOwner;

extern SceneOwner *gEventTimer;
void updateEventLightGroup(void *, u8);

void func_800360E0(SceneGroup *group) {
    SceneOwner **root = &gEventTimer;
    SceneOwner *owner;
    u32 flags;
    s16 event;
    u8 selection;

    if (group->event == 3) {
        owner = (*root);
        flags = owner->flags;
        if (flags & 0x1000) {
            owner->flags = flags & ~0x1000u;
            owner = (*root);
            owner->flags |= 0x2000u;
            group->progress = 0.0f;
        } else if (flags & 0x2000) {
            owner->flags = flags & ~0x2000u;
        } else {
            owner->flags = flags | 0x1000u;
            group->progress = 0.0f;
        }
    }

    owner = (*root);
    flags = owner->flags;
    if (flags & 0x1000) {
        event = group->event;
        if (event == 1) {
            owner->alternateSelection--;
            owner = (*root);
            event = group->event;
        }
        if (event == 2) {
            owner->alternateSelection++;
            owner = (*root);
        }
        selection = owner->alternateSelection;
        if (selection == 0xFF) {
            owner->alternateSelection = 7;
            owner = (*root);
            selection = owner->alternateSelection;
        }
        if (selection >= 8U) {
            owner->alternateSelection = 0;
            selection = (*root)->alternateSelection;
        }
        updateEventLightGroup(group, selection);
        return;
    }

    if (flags & 0x2000) {
        updateEventLightGroup(group, 0);
        return;
    }

    event = group->event;
    if (event == 1) {
        owner->standardSelection--;
        owner = (*root);
        event = group->event;
    }
    if (event == 2) {
        owner->standardSelection++;
        owner = (*root);
    }
    selection = owner->standardSelection;
    if (selection == 0xFF) {
        owner->standardSelection = 0;
        owner = (*root);
        selection = owner->standardSelection;
    }
    if (selection >= 5U) {
        owner->standardSelection = 4;
        selection = (*root)->standardSelection;
    }
    updateEventLightGroup(group, selection);
}
