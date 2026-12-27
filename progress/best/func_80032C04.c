typedef struct SceneOwner {
    u8 pad00[0x22];
    s16 index;
    u8 pad24[0x24];
    f64 height;
    u8 pad50[0xE8];
    f64 baseHeight;
    u8 pad140[0x30];
    u32 flags;
} SceneOwner;

typedef struct SceneGroup {
    u8 pad00[0x3B8];
    f64 field3B8;
    f64 field3C0;
} SceneGroup;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D_801608E0_rec;

extern D_801608E0_rec D_801608E0[2];
extern f64 D_800AB740;
extern SceneOwner *D_800DB5D0;

void *func_80031B90(s16);
void func_8003B930(u8 *);
void func_8003AC24(void *);
void func_800326EC(void);
void func_8003CF70(void *);
void func_8003CCCC(SceneGroup *, u16);
void func_80032598(u8 *);
f64 func_8002FBE0(f64, f64);
f32 func_8004FD40(f32);
void func_80034A10(void **, f32, f32, s32);

void func_80032C04(void) {
    const f32 correction = 1.0f;
    const f32 range = 50.0f;
    const f32 halfTurn = 180.0f;
    const f64 scale = D_800AB740;
    SceneOwner *savedOwner = D_800DB5D0;
    const f64 heightOffset = 5.5;
    u8 *cursor = (u8 *)&D_801608E0;
    u8 *end = (u8 *)&D_801608E0 + sizeof(D_801608E0);

    do {
        SceneOwner *owner = (SceneOwner *)(u32)*(s32 *)cursor;
        SceneGroup *group;
        u32 flags;
        f32 weighted;

        if (owner != NULL) {
            D_800DB5D0 = owner;
            group = func_80031B90(owner->index);
            flags = D_800DB5D0->flags;
            if ((flags & 3) && (flags & 0x10000000)) {
                func_8003B930((u8 *)group);
            }
            func_8003AC24(group);
            func_800326EC();
            owner = D_800DB5D0;
            flags = owner->flags;
            if (flags & 0x20000000) {
                func_8003CF70(group);
                owner = D_800DB5D0;
                if (owner->flags & 4) {
                    func_8003CCCC(group, 1);
                    owner = D_800DB5D0;
                }
            } else if (flags & 4) {
                func_8003CCCC(group, 0);
                owner = D_800DB5D0;
            }
            owner->height = owner->baseHeight + heightOffset;
            if (D_800DB5D0->flags & 3) {
                func_80032598((u8 *)group);
                weighted = func_8004FD40((f32)((f64)((f32)func_8002FBE0(group->field3C0, group->field3B8) / halfTurn) * scale)) * range * correction;
                func_80034A10((void **)group, (f32)group->field3B8, (f32)(group->field3C0 + (f64)weighted), -1);
            }
        }
        cursor += sizeof(s32);
    } while (cursor != end);
    D_800DB5D0 = savedOwner;
}
