/* its saved C fitted to the target by autopilot */
extern s32 D_800935BC[];
extern s32 D_800935CC[];
extern void *D_800DB5D0;

void func_8003BF7C(u16 arg1, s32 arg0) {
    u16 kind;

    kind = arg1;
    switch (kind) {
    case 4:
        *(s32 *)((s8 *)D_800DB5D0 + 0x174) |= D_800935BC[arg0];
        *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 0x10000;
        return;
    case 2:
        *(s32 *)((s8 *)D_800DB5D0 + 0x174) |= D_800935CC[arg0];
        *(s32 *)((s8 *)D_800DB5D0 + 0x170) |= 0x10000;
        return;
    case 0:
    case 1:
    case 3:
    case 5:
    default:
        return;
    }
}
