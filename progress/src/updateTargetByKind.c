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

extern SceneOwner *gEventTimer;
extern ActiveEntry *gTimerTarget;
extern EntryKind gEventRecords[8];
void updateObjectSegment(void *, u16);
void updateObjectBox(void *, u16);
void updateObjectTopPoints(void *, u16);

void updateTargetByKind(void *context) {
    s32 index;

    gTimerTarget = gEventTimer->active;
    index = gTimerTarget->index;
    switch (gEventRecords[index - 1].kind) {
    case 0:
        updateObjectSegment(context, (u16)(index - 1));
        break;
    case 1:
        updateObjectBox(context, (u16)(index - 1));
        break;
    case 2:
        updateObjectTopPoints(context, (u16)(index - 1));
        break;
    case 3:
        updateObjectBox(context, (u16)(index - 1));
        break;
    case 4:
        updateObjectBox(context, (u16)(index - 1));
    }
}
