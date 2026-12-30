/* its saved C fitted to the target by autopilot */
extern f32 D_80093580[];
extern f32 D_8009358C[];
extern f32 D_80093598[];
extern f32 D_800935A4[];
extern f32 D_800935B0[];

/* Looks up a per-surface wheel value (grip or drag multiplier) from the table for the given surface type. Unknown surface types use the default table. */ f32 getWheelSurfaceValue(u16 surfaceType, u16 index) {
    u16 temp_t6;
    s32 temp_t7;
    f32 value;

    temp_t6 = surfaceType;
    temp_t7 = index & 0xFFFF;

    switch (temp_t6) {
    case 4:
        value = D_80093580[index];
        break;
    case 2:
        value = D_8009358C[index];
        break;
    case 1:
        value = D_80093598[index];
        break;
    case 5:
        value = D_800935A4[index];
        break;
    case 0:
        value = D_800935B0[index];
        break;
    default:
        value = D_800935B0[index];
        break;
    }
    return value;
}
