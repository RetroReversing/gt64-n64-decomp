#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RenderChild {
    u8 pad00[0x22];
    u16 mode;
    u8 pad24[0xF5];
    u8 update_flags;
    u8 pad11a[0x3E];
    f32 vector_component;
    u8 pad15c[0x14];
    u32 display_flags;
} RenderChild;

typedef struct Transform {
    u8 pad00[0x14];
    f32 value;
} Transform;

typedef struct RenderParent {
    u8 pad00[0xC];
    RenderChild *child;
    u8 pad10[0x110];
    Transform transform;
} RenderParent;

extern RenderParent *D_800DB5D0;
extern RenderChild *D_800DB5D4;
void func_8000BB70();
void func_8000DEA8(u8);
f32 func_800363B0(f32, f32);
void func_80036404(void);
void func_8003654C(void);

void func_80036AEC(void) {
    Transform *transform;

    D_800DB5D4 = D_800DB5D0->child;
    transform = &D_800DB5D0->transform;
    if (!(D_800DB5D4->update_flags & 0x30)) {
        transform->value = func_800363B0(transform->value, D_800DB5D4->vector_component);
        func_80036404();
        func_8003654C();
        if (D_800DB5D4->display_flags & 0x40) {
            func_8000DEA8(0);
            func_8000BB70(((u16)(~D_800DB5D4->mode)) & 3);
        } else {
            func_8000DEA8(0);
            func_8000BB70(3);
        }
    }
}

